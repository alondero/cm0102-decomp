#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad5888[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct T {
    s32 fn_00687b10(s32);
    s32 fn_0092d200();
    void fn_0092da40();
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0092bf50_0092c1d0 : fn_00682200_00682300 { fn_0092bf50_0092c1d0(s16, s32); virtual ~fn_0092bf50_0092c1d0(); virtual void fn_00685d30(); virtual void fn_0092d330(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0092f1a0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0092f000(); virtual void fn_0092f150(); virtual void fn_0092d4b0(); virtual void fn_0048ce70(); virtual void fn_0092d310(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0092c290(); virtual void fn_00686670(); virtual void fn_0092ccf0(); virtual void fn_0092cea0(); virtual void fn_0048dfa0(); virtual void fn_004110b0(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0092f680(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0092f9e0(); virtual void fn_00583470_27(); virtual void fn_0092fae0(); virtual void fn_0092fb40(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_00404480(); virtual void fn_0092d200(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0092bf50_0092c1d0::fn_0092bf50_0092c1d0(s16 a1, s32 a2)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    *(s32 *)(self + 4) = a2;
    v4 = a1 + 1;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = -1;
    *(s8 *)(self + 75) = 1;
    *(s8 *)(self + 80) = 0;
    *(s16 *)(self + 64) = v4;
    if ((v4 - 1994) % 4 != 0) {
        do {
            *(s16 *)(self + 64) += 1;
        } while ((*(s16 *)(self + 64) - 1994) % 4 != 0);
    }
    *(s8 *)(self + 81) = 15;
    *(s16 *)(self + 54) = 0;
    *(s16 *)(self + 56) = 32;
    v3 = fn_00945501(32, 6);
    *(s32 *)(self + 20) = v3;
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad5888, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 88);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (((T *)self)->fn_00687b10(1) == 0) {
            *(s16 *)(self + 217) = 40;
            *(s8 *)(self + 68) = -1;
            *(s32 *)(self + 48) = -1;
            *(s32 *)(self + 44) = 8;
            *(s32 *)(self + 12) = fn_00944e46(32);
            ((T *)self)->fn_0092da40();
            if (((T *)self)->fn_0092d200() == 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00ad5888, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 114);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v1 = (u32)new fn_0049ee70(self);
                *(s32 *)(self + 8) = v1;
                if (v1 == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_3[256];
                        fn_00944cff((u32)g_00ad5888, 0, 0, (s32)file_name_3, (s32)file_type_3);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_3, 122);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                }
                if (*(s16 *)(self + 64) == a1) {
                    *(s16 *)(self + 54) = 32;
                } else {
                    *(s32 *)(self + 69) = 0;
                }
                *(s32 *)(self + 177) = 0;
                *(s16 *)(self + 62) = 0;
            }
        }
    }
}
