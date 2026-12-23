#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf778[];
extern "C" u8 g_009cf780[];
extern "C" u8 g_00ad443c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct T {
    s32 fn_00518790();
    s32 fn_0051fc00(u8);
    s32 fn_00910120();
    s32 fn_009106a0();
    void fn_009111d0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0090f210_0090f4f0 : fn_00518640_00518690 { fn_0090f210_0090f4f0(s16, s32); virtual ~fn_0090f210_0090f4f0(); virtual void fn_0051a150(); virtual void fn_00910410(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00910f00(); virtual void fn_00911110(); virtual void fn_00910920(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00910260(); virtual void fn_0090f600(); virtual void fn_00519690(); virtual void fn_0090fbf0(); virtual void fn_0090fe00(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_009111d0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_009115a0(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00911ba0(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0090f210_0090f4f0::fn_0090f210_0090f4f0(s16 a1, s32 a2)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    *(s16 *)(self + 64) = a1;
    *(s32 *)(self + 4) = a2;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = *(s32 *)g_009cf778;
    *(s32 *)(self + 32) = *(s32 *)g_009cf780;
    *(s8 *)(self + 73) = 7;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 80) = 0;
    *(s8 *)(self + 81) = 10;
    if ((a1 - 2000) % 4 == 1) {
        *(s16 *)(self + 64) = a1 - 1;
    }
    if ((*(s16 *)(self + 64) - 2000) % 4 != 0) {
        do {
            *(s16 *)(self + 64) += 1;
        } while ((*(s16 *)(self + 64) - 2000) % 4 != 0);
    }
    if (((T *)self)->fn_0051fc00(1) == 0) {
        if (((T *)self)->fn_009106a0() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 85);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (*(s8 *)(self + 186) != 0 && *(s8 *)(self + 186) != 3) {
            if (*(s8 *)(self + 186) == 1) {
                *(s32 *)(self + 44) = 4;
            } else {
                *(s32 *)(self + 44) = 7;
            }
        } else {
            *(s32 *)(self + 44) = 5;
        }
        v1 = (u32)new fn_0049ee70(self);
        *(s32 *)(self + 8) = v1;
        if (v1 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 101);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (*(s32 *)(self + 44) > 0) {
            *(s32 *)(self + 12) = fn_00944e46(*(s32 *)(self + 44) * 4);
        } else {
            *(s32 *)(self + 12) = 0;
        }
        *(s8 *)(self + 177) = 0;
        *(s16 *)(self + 58) = 0;
        ((T *)self)->fn_009111d0();
        if (((T *)self)->fn_00910120() == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 123);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
        if (*(s16 *)(self + 64) < a1) {
            *(s32 *)(self + 69) = 0;
        }
        if (((T *)self)->fn_00518790() == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 144);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        goto L35_l;
    }
L35_l:;
    ;
}
