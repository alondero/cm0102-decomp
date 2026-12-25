#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78598[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
void fn_004b07d0();
void fn_007ca450();
struct T {
    void fn_004a2540(s32, s32);
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s32 fn_00687b10(s32);
    s32 fn_007c9450();
    s32 fn_007c9690();
    void fn_007c9900();
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_007c8a80_007c8d50 : fn_00682200_00682300 { fn_007c8a80_007c8d50(s16, s32); virtual ~fn_007c8a80_007c8d50(); virtual void fn_00685d30(); virtual void fn_007c9740(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_007c9ad0(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007c8df0(); virtual void fn_00686670(); virtual void fn_007ca2a0(); virtual void fn_007ca320(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_007ca1e0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_007ca3f0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_007c9690(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_007ca490(); };
#pragma pack(pop)

fn_007c8a80_007c8d50::fn_007c8a80_007c8d50(s16 a1, s32 a2)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 local_214__0[264];
    u8 frame[4];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s16 *)(self + 64) = a1;
    *(s32 *)(self + 4) = a2;
    *(s32 *)(self + 238) = 0;
    *(s8 *)(self + 80) = 31;
    if (((T *)self)->fn_00687b10(1) != 0) {
        if (*(s32 *)(self + 48) >= 1) {
            *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 163) = (u32)fn_007ca450;
        }
    } else {
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 2;
        *(s32 *)(self + 12) = fn_00944e46(8);
        if (((T *)self)->fn_007c9690() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a78598, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 82);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)self)->fn_007c9450() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a78598, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 89);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)self)->fn_006835c0() == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a78598, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 96);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)self)->fn_006827d0(0) == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a78598, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 105);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v3 = (u32)new fn_0049ee70(self);
        *(s32 *)(self + 8) = v3;
        if (v3 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a78598, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 112);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        ((T *)self)->fn_007c9900();
        if (*(s32 *)(self + 8) == 0) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_00a78598, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 838);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        fn_00945333(*(s32 *)(self + 238), 16, 4, (u32)fn_004b07d0);
        v1 = 0;
        do {
            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 * 4 + *(s32 *)(self + 238)), v1);
            v1 = v1 + 1;
        } while (v1 < 16);
        goto L30_l;
    }
L30_l:;
    ;
}
