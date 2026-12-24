#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987b60[];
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
    s32 fn_0040d4d0();
    s32 fn_0040d830();
    void fn_0040ddf0();
    void fn_0040e3b0();
    s32 fn_00518790();
    s32 fn_0051fc00(u8);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0040cbe0_0040ce70 : fn_00518640_00518690 { fn_0040cbe0_0040ce70(s16, s32); virtual ~fn_0040cbe0_0040ce70(); virtual void fn_0051a150(); virtual void fn_0040d5b0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0040dfa0(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0040cf90(); virtual void fn_00519690(); virtual void fn_0040e260(); virtual void fn_0040d460(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_0040e3b0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0040e6b0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_0040d800(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0040cbe0_0040ce70::fn_0040cbe0_0040ce70(s16 a1, s32 a2)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s16 *)(self + 64) = a1;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    *(s32 *)(self + 44) = 2;
    *(s32 *)(self + 4) = a2;
    *(s8 *)(self + 67) = 1;
    *(s8 *)(self + 66) = 2;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = -1;
    *(s32 *)(self + 178) = 0;
    *(s8 *)(self + 80) = 41;
    *(s8 *)(self + 73) = 5;
    *(s8 *)(self + 74) = 3;
    if (((T *)self)->fn_0051fc00(1) == 0) {
        v4 = *(s32 *)(self + 44);
        if (v4 > 0) {
            *(s32 *)(self + 12) = fn_00944e46(v4 * 4);
        } else {
            *(s32 *)(self + 12) = 0;
        }
        *(s8 *)(self + 81) = 15;
        *(s8 *)(self + 177) = 0;
        if (((T *)self)->fn_0040d830() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00987b60, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 78);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            if (((T *)self)->fn_0040d4d0() == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00987b60, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 85);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            } else {
                *(s32 *)(self + 40) = 0x3d0900;
                *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
                v2 = (u32)new fn_0049ee70(self);
                *(s32 *)(self + 8) = v2;
                if (v2 == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_00987b60, 0, 0, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 100);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    ((T *)self)->fn_0040ddf0();
                    v1 = *(s32 *)(self + 178);
                    if (v1 != 0) {
                        fn_009452ca(v1);
                        *(s32 *)(self + 178) = 0;
                    }
                    if (((T *)self)->fn_00518790() == 0) {
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            fn_00944cff((u32)g_00987b60, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 116);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return;
                    } else {
                        ((T *)self)->fn_0040e3b0();
                        goto L25_l;
                    }
                }
            }
        }
    }
L25_l:;
    ;
}
