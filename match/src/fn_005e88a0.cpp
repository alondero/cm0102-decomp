#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cdab0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct T {
    s32 fn_005e9260();
    s32 fn_005e9350();
    void fn_005e9650(s32);
    void fn_005e9a80();
    void fn_005ea060();
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s32 fn_00687b10(s32);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005e88a0_005e8b10 : fn_00682200_00682300 { fn_005e88a0_005e8b10(s16, s32); virtual ~fn_005e88a0_005e8b10(); virtual void fn_00685d30(); virtual void fn_005e93f0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005e9df0(); virtual void fn_005e9fb0(); virtual void fn_005e95c0(); virtual void fn_0048ce70(); virtual void fn_005e93e0(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005e8bf0(); virtual void fn_00686670(); virtual void fn_005e9ca0(); virtual void fn_005e9140(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_005ea060(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_005ea2d0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_005ea3d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005e9350(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005e88a0_005e8b10::fn_005e88a0_005e8b10(s16 a1, s32 a2)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    *(s16 *)(self + 64) = a1;
    *(s32 *)(self + 4) = a2;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 73) = 7;
    *(s8 *)(self + 80) = 32;
    *(s8 *)(self + 81) = 12;
    if (((T *)self)->fn_00687b10(1) == 0) {
        *(s16 *)(self + 217) = 40;
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 11;
        *(s32 *)(self + 12) = fn_00944e46(44);
        ((T *)self)->fn_005e9a80();
        v2 = (u32)new fn_0049ee70(self);
        *(s32 *)(self + 8) = v2;
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cdab0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 86);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)self)->fn_005ea060();
            if (((T *)self)->fn_005e9350() == 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009cdab0, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 96);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                if (((T *)self)->fn_005e9260() == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_3[256];
                        fn_00944cff((u32)g_009cdab0, 0, 0, (s32)file_name_3, (s32)file_type_3);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_3, 103);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else {
                    if (((T *)self)->fn_006835c0() == 0) {
                        {
                            u8 file_name_4[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_009cdab0, 0, 0, (s32)file_name_4, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_4, (s32)file_type_4, 109);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    } else {
                        if (((T *)self)->fn_006827d0(0) == 0) {
                            {
                                u8 file_name_5[256];
                                u8 file_type_5[256];
                                fn_00944cff((u32)g_009cdab0, 0, 0, (s32)file_name_5, (s32)file_type_5);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_5, 116);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                        } else {
                            v1 = 0;
                            do {
                                ((T *)self)->fn_005e9650(v1);
                                v1 = v1 + 1;
                            } while (v1 < 10);
                            goto L22_l;
                        }
                    }
                }
            }
        }
    }
L22_l:;
    ;
}
