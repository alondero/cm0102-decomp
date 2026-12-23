#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987a40[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
extern "C" u32 fn_00944e46(u32);
extern "C" u32 fn_009452ca(u32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_0040b620();
    u32 fn_0040b950();
    u32 fn_0040bec0();
    u32 fn_0040c720();
    u32 fn_00518790();
    u32 fn_0051fc00(u8);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0040aae0_0040ad70 : fn_00518640_00518690 { fn_0040aae0_0040ad70(u16, u32); virtual ~fn_0040aae0_0040ad70(); virtual void fn_0051a150(); virtual void fn_0040b700(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0040c070(); virtual void fn_0048ce70(); virtual void fn_00401b90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0040ae90(); virtual void fn_00519690(); virtual void fn_0040c5b0(); virtual void fn_0040b460(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_0040c720(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0040ca20(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_0040d800(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0040aae0_0040ad70::fn_0040aae0_0040ad70(u16 year_arg, u32 competition_arg)
    : fn_00518640_00518690()
{
    u32 self = (u32)this;
    u32 local;
    u32 value;
    u32 year;
    u32 name;
    u32 extension;
    u32 line;
    u32 version;
    u32 vtable;
    u32 target;
    *(u16 *)(self + 0x40) = (u16)(u32)year_arg;
    *(u32 *)(self + 4) = competition_arg;
    *(u8 *)(self + 0xab) = 0;
    *(s8 *)(self + 0x44) = -1;
    *(u32 *)(self + 0x30) = 0xffffffffu;
    *(u32 *)(self + 0x2c) = 4;
    *(u8 *)(self + 0x43) = 1;
    *(u8 *)(self + 0x42) = 2;
    *(u32 *)(self + 0x1c) = 0xffffffffu;
    *(u32 *)(self + 0x20) = 0xffffffffu;
    *(u32 *)(self + 0xb2) = 0;
    *(u8 *)(self + 0x50) = 0x29;
    *(u8 *)(self + 0x49) = 5;
    *(u8 *)(self + 0x4a) = 3;
    if (((T *)self)->fn_0051fc00(1) != 0) {
        goto done_l;
    }
    value = *(u32 *)(self + 0x2c);
    if ((s32)value > 0) {
        value = fn_00944e46(value * 4);
        *(u32 *)(self + 0xc) = value;
    } else {
        *(u32 *)(self + 0xc) = 0;
    }
    *(u8 *)(self + 0x51) = 0xf;
    *(u8 *)(self + 0xb1) = 0;
    if (((T *)self)->fn_0040b950() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987a40, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x4d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_0040b620() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00987a40, 0, 0, (u32)file_name_1, (u32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x54);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(u32 *)(self + 0x28) = 0x3d0900;
    *(u32 *)(self + 0xa3) = ((V3c_0 *)self)->call(0xffffffffu, self + 0x3c, self + 0x3a, 0);
    value = (u32)new fn_0049ee70(self);
    *(u32 *)(self + 8) = value;
    if (value == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00987a40, 0, 0, (u32)file_name_3, (u32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x63);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)self)->fn_0040bec0();
    value = *(u32 *)(self + 0xb2);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(self + 0xb2) = 0;
    }
    if (((T *)self)->fn_00518790() == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00987a40, 0, 0, (u32)file_name_5, (u32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x73);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)self)->fn_0040c720();
    goto done_l;
done_l:;
    ;
}
