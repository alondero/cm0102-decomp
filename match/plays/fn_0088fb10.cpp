#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf5ec;
extern "C" s32 g_009cf5f0;
extern "C" s32 g_009cf5f4;
extern "C" s32 g_009cf5f8;
extern "C" s32 g_009cf5fc;
extern "C" s32 g_009cf600;
extern "C" s32 g_009cf604;
extern "C" s32 g_009cf608;
extern "C" s32 g_009cf6ac;
extern "C" s32 g_009cf7c8;
extern "C" u8 g_00a8b578[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct T {
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s32 fn_00687b10(s32);
    void fn_0068a850();
    s32 fn_00890430();
    s32 fn_00890550();
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0088fb10_0088fe20 : fn_00682200_00682300 { fn_0088fb10_0088fe20(s16, s32); virtual ~fn_0088fb10_0088fe20(); virtual void fn_00685d30(); virtual void fn_008905f0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0088feb0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_008916b0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00890550(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_008907f0(); };
#pragma pack(pop)

fn_0088fb10_0088fe20::fn_0088fb10_0088fe20(s16 a1, s32 a2)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 local_214__0[264];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    *(s16 *)(self + 64) = a1;
    *(s32 *)(self + 4) = a2;
    *(s8 *)(self + 80) = 28;
    if (((T *)self)->fn_00687b10(1) == 0) {
        v6 = *(s32 *)g_00ae23b4;
        v5 = v6;
        for (v3 = 0; v3 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v3 = v3 + 1, v5 = v5 + 581) {
            v8 = *(s32 *)(v5 + 87);
            if (v8 != 0) {
                v7 = *(s32 *)v8;
                if (v7 != g_009cf5f8 && v7 != g_009cf5fc && v7 != g_009cf604 && v7 != g_009cf600 && v7 != g_009cf608 && v7 != g_009cf5f4) {
                    v9 = *(s32 *)(v5 + 87 - 4);
                    if (v9 != 0 && *(s32 *)v9 == g_009cf4a8 && v7 != g_009cf5ec && v7 != g_009cf5f0 && v7 != g_009cf7c8) {
                        v4 = g_009cf6ac;
                    } else {
                        goto L18_l;
                    }
                } else {
                    *(s32 *)(v5 + 87 + 9) = *(s32 *)(v5 + 87);
                    v4 = g_009cf7c8;
                }
                *(s32 *)(v5 + 87) = v4 * 107 + g_00ae23d0;
            }
        L18_l:;
            ;
        }
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 0;
        *(s32 *)(self + 12) = 0;
        if (((T *)self)->fn_00890550() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a8b578, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 130);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)self)->fn_00890430() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a8b578, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 137);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)self)->fn_006835c0() == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a8b578, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 144);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)self)->fn_006827d0(0) == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a8b578, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 152);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v1 = (u32)new fn_0049ee70(self);
        *(s32 *)(self + 8) = v1;
        if (v1 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a8b578, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 159);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        ((T *)self)->fn_0068a850();
        goto L42_l;
    }
L42_l:;
    ;
}
