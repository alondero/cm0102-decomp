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
extern "C" u8 g_009e9e14[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f58[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_00518790();
    u32 fn_0051fc00(u32);
    void fn_005223a0();
    u32 fn_006336c0();
    void fn_009035a0(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_00632fb0_006331c0 : fn_00518640_00518690 { fn_00632fb0_006331c0(u16, u32); virtual ~fn_00632fb0_006331c0(); virtual void fn_00633290(); virtual void fn_00633920(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00633d40(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00633eb0(); virtual void fn_00633f50(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00633300(); virtual void fn_00519690(); virtual void fn_00633c10(); virtual void fn_00633af0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_00633f70(); virtual void fn_005223a0(); virtual void fn_005839d0(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00632fb0_006331c0::fn_00632fb0_006331c0(u16 year, u32 competition)
    : fn_00518640_00518690()
{
    u32 self = (u32)this;
    u32 local;
    u32 value;
    u32 table;
    u32 target;
    u32 name;
    u32 extension;
    u32 line;
    u32 text;
    *(u16 *)(self + 0x40) = year;
    *(u32 *)(self + 4) = competition;
    *(u8 *)(self + 0xab) = 0;
    *(s8 *)(self + 0x44) = -1;
    *(u32 *)(self + 0x30) = 0xffffffffu;
    *(u32 *)(self + 0x2c) = 0;
    *(u8 *)(self + 0x42) = 2;
    *(u8 *)(self + 0x52) = 3;
    *(u8 *)(self + 0x49) = 7;
    *(u8 *)(self + 0x4a) = 3;
    *(u32 *)(self + 0xb2) = 0;
    *(u8 *)(self + 0x50) = 1;
    *(u8 *)(self + 0xb1) = 0;
    if (((T *)self)->fn_0051fc00(1) != 0) {
        goto done_l;
    }
    value = *(u32 *)g_00de1f58;
    if (value != 0) {
        ((T *)value)->fn_009035a0(0);
    }
    *(u32 *)(self + 0xa3) = ((V3c_0 *)self)->call(0xffffffffu, self + 0x3c, self + 0x3a, 0);
    if (((T *)self)->fn_006336c0() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9e14, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x60);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_00518790() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009e9e14, 0, 0, (u32)file_name_1, (u32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x67);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    value = (u32)new fn_0049ee70(self);
    *(u32 *)(self + 8) = value;
    if (value == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009e9e14, 0, 0, (u32)file_name_3, (u32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x6e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)self)->fn_005223a0();
        goto done_l;
    }
done_l:;
    ;
}
