#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7af70[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
void fn_007f3220();
struct T {
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s32 fn_00687b10(s32);
    void fn_0068a850();
    s32 fn_007f2820();
    s32 fn_007f2970();
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_007f0b80_007f0df0 : fn_00682200_00682300 { fn_007f0b80_007f0df0(s16, s32); virtual ~fn_007f0b80_007f0df0(); virtual void fn_00685d30(); virtual void fn_007f2a70(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_007f2d20(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007f0e80(); virtual void fn_00686670(); virtual void fn_007f3010(); virtual void fn_007f3080(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_007f31c0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_007f2970(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_007f0b80_007f0df0::fn_007f0b80_007f0df0(s16 a1, s32 a2)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    *(s16 *)(self + 64) = a1;
    *(s32 *)(self + 4) = a2;
    *(s16 *)(self + 226) = 0x2710;
    *(s16 *)(self + 228) = 0x2710;
    *(s8 *)(self + 80) = 24;
    if (((T *)self)->fn_00687b10(1) != 0) {
        if (*(s16 *)(self + 60) == 4 && *(s16 *)(self + 64) != 1999) {
            *(s32 *)(self + 163) = (u32)fn_007f3220;
        }
    } else {
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 44) = 0;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 12) = 0;
        if (((T *)self)->fn_007f2970() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a7af70, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 83);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            if (((T *)self)->fn_007f2820() == 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a7af70, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 90);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            } else {
                if (((T *)self)->fn_006835c0() == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_3[256];
                        fn_00944cff((u32)g_00a7af70, 0, 0, (s32)file_name_3, (s32)file_type_3);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_3, 97);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    if (((T *)self)->fn_006827d0(0) == 0) {
                        {
                            u8 file_name_4[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a7af70, 0, 0, (s32)file_name_4, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_4, (s32)file_type_4, 104);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return;
                    } else {
                        v1 = (u32)new fn_0049ee70(self);
                        *(s32 *)(self + 8) = v1;
                        if (v1 == 0) {
                            {
                                u8 file_name_5[256];
                                u8 file_type_5[256];
                                fn_00944cff((u32)g_00a7af70, 0, 0, (s32)file_name_5, (s32)file_type_5);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_5, 111);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return;
                        } else {
                            ((T *)self)->fn_0068a850();
                            goto L26_l;
                        }
                    }
                }
            }
        }
    }
L26_l:;
    ;
}
