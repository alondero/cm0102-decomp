#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098aba4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct T {
    s32 fn_0042dc90();
    s32 fn_0042de50();
    void fn_0042ee80(s8);
    void fn_0042f0a0();
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s32 fn_00687b10(s32);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0042d2c0_0042d540 : fn_00682200_00682300 { fn_0042d2c0_0042d540(s16, s32); virtual ~fn_0042d2c0_0042d540(); virtual void fn_00685d30(); virtual void fn_0042def0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0042e380(); virtual void fn_0048ce70(); virtual void fn_005e93e0(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0042d620(); virtual void fn_00686670(); virtual void fn_0042eb00(); virtual void fn_0042ec60(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0042f0a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0042e100(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0042de50(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0042d2c0_0042d540::fn_0042d2c0_0042d540(s16 a1, s32 a2)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    *(s32 *)(self + 238) = 0;
    *(s16 *)(self + 64) = a1;
    *(s8 *)(self + 80) = 7;
    *(s32 *)(self + 4) = a2;
    if (((T *)self)->fn_00687b10(1) == 0) {
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 44) = 11;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 12) = fn_00944e46(44);
        if (((T *)self)->fn_0042de50() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 74);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            if (((T *)self)->fn_0042dc90() == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 81);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            } else {
                if (((T *)self)->fn_006835c0() == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 88);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    if (((T *)self)->fn_006827d0(0) == 0) {
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 97);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return;
                    } else {
                        v3 = (u32)new fn_0049ee70(self);
                        *(s32 *)(self + 8) = v3;
                        if (v3 == 0) {
                            {
                                u8 file_name_7[256];
                                u8 file_type_8[256];
                                fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 104);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return;
                        } else {
                            v2 = 0;
                            do {
                                ((T *)self)->fn_0042ee80(v2);
                                v2 = v2 + 1;
                            } while (v2 < 7);
                            ((T *)self)->fn_0042f0a0();
                            v1 = *(s32 *)(self + 238);
                            if (v1 != 0) {
                                fn_009452ca(v1);
                            }
                            *(s32 *)(self + 238) = 0;
                            goto L27_l;
                        }
                    }
                }
            }
        }
    }
L27_l:;
    ;
}
