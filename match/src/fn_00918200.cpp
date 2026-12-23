#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf77c[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    s32 fn_00687b10(s32);
    s32 fn_009191e0();
    void fn_00919e30();
    void fn_0091b760();
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00918200_009184c0 : fn_00682200_00682300 { fn_00918200_009184c0(s16, s32); virtual ~fn_00918200_009184c0(); virtual void fn_0057ffd0(); virtual void fn_00919430(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0091a500(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0091a9f0(); virtual void fn_0091ae80(); virtual void fn_00919620(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_009192c0(); virtual void fn_009185c0(); virtual void fn_00686670(); virtual void fn_00918980(); virtual void fn_00918b00(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0091b1b0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0091b510(); virtual void fn_00583470_27(); virtual void fn_0091b6e0(); virtual void fn_0091b710(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_009191e0(); virtual void fn_0068aad0(); virtual void fn_0091a7b0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00918200_009184c0::fn_00918200_009184c0(s16 a1, s32 a2)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    *(s16 *)(self + 64) = a1;
    *(s32 *)(self + 4) = a2;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = *(s32 *)g_009cf77c;
    *(s32 *)(self + 32) = -1;
    *(s32 *)(self + 247) = 0;
    *(s32 *)(self + 238) = 0;
    *(s32 *)(self + 242) = 0;
    *(s32 *)(self + 251) = 0;
    *(s8 *)(self + 246) = 1;
    *(s8 *)(self + 80) = 0;
    if ((a1 - 2000) % 4 == 1) {
        *(s16 *)(self + 64) = a1 - 1;
    }
    if ((*(s16 *)(self + 64) - 2000) % 4 != 0) {
        do {
            *(s16 *)(self + 64) += 1;
        } while ((*(s16 *)(self + 64) - 2000) % 4 != 0);
    }
    if (*(s16 *)(self + 64) < 2004) {
        *(s16 *)(self + 64) = 2004;
    }
    *(s32 *)(self + 16) = (s32)(u32)new fn_0068d020();
    *(s8 *)(self + 81) = 15;
    if (((T *)self)->fn_00687b10(1) == 0) {
        *(s16 *)(self + 217) = 36;
        ((T *)self)->fn_00919e30();
        v4 = *(s8 *)(self + 246);
        if (v4 == 0) {
            *(s32 *)(self + 44) = 11;
        } else {
            if (v4 == 1) {
                *(s32 *)(self + 44) = 10;
            } else {
                if (v4 == 2) {
                    *(s32 *)(self + 44) = 10;
                } else {
                    if (v4 == 3) {
                        *(s32 *)(self + 44) = 9;
                    }
                }
            }
        }
        v3 = *(s32 *)(self + 44);
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        if (v3 > 0) {
            *(s32 *)(self + 12) = fn_00944e46(v3 * 4);
        } else {
            *(s32 *)(self + 12) = 0;
        }
        *(s32 *)(self + 69) = 0;
        if (((T *)self)->fn_009191e0() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 127);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v1 = (u32)new fn_0049ee70(self);
            *(s32 *)(self + 8) = v1;
            if (v1 == 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 135);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                if (a1 >= *(s16 *)(self + 64)) {
                    ((T *)self)->fn_0091b760();
                }
            }
        }
    }
}
