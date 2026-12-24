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
extern "C" u8 g_00a5ab3c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    Date fn_00417c10(u32);
    u32 fn_006827d0(u32);
    u32 fn_006835c0();
    u32 fn_0068a850();
    u32 fn_00766bf0(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00766500_007668f0 : fn_00682200_00682300 { u8 gap_4[0xea]; Date m_ee; fn_00766500_007668f0(u16, u32, u32, u32, u8, u8, u32, u32, u16, u8, u16); virtual ~fn_00766500_007668f0(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00766cf0(); virtual void fn_00766d90(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00766970(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00766db0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00766500_007668f0::fn_00766500_007668f0(u16 count_arg, u32 clubs_arg, u32 league_arg, u32 date_arg, u8 first_arg, u8 second_arg, u32 first_four_arg, u32 second_four_arg, u16 year_arg, u8 mode_arg, u16 last_arg)
    : fn_00682200_00682300()
{
    u32 self = (u32)this;
    u32 l;
    u32 count;
    u32 league;
    u32 first;
    u32 second;
    u32 source;
    s32 i;
    u32 year;
    u32 mode;
    u32 last;
    u32 date;
    u32 clubs;
    u32 pointer;
    u32 target;
    u32 vtable;
    u32 value;
    u32 name;
    u32 extension;
    u32 line;
    source = first_four_arg;
    *(u16 *)(self + 0x3e) = (u16)(u32)count_arg;
    *(u32 *)(self + 4) = league_arg;
    *(u8 *)(self + 0xc2) = (u8)(u32)first_arg;
    *(u8 *)(self + 0xc3) = (u8)(u32)second_arg;
    *(u8 *)(self + 0xc4) = 1;
    for (i = 0; i < 4; ++i) {
        *(u8 *)(self + i + 0xc5) = *(u8 *)(source + i);
    }
    source = second_four_arg;
    for (i = 0; i < 4; ++i) {
        *(u8 *)(self + i + 0xbe) = *(u8 *)(source + i);
    }
    *(u16 *)(self + 0x40) = (u16)(u32)year_arg;
    *(u8 *)(self + 0x42) = (u8)(u32)mode_arg;
    *(u32 *)(self + 0x30) = 0xffffffffu;
    *(u32 *)(self + 0x20) = 0xffffffffu;
    *(u32 *)(self + 0x1c) = 0xffffffffu;
    *(s8 *)(self + 0x44) = -1;
    *(u32 *)(self + 0x2c) = 0;
    *(u8 *)(self + 0x43) = 2;
    *(u16 *)(self + 0x3a) = 0;
    *(u16 *)(self + 0xab) = (u16)(u32)last_arg;
    ((T *)(self + 0xee))->fn_00417c10(date_arg);
    clubs = clubs_arg;
    *(u16 *)(self + 0xd9) = 0;
    pointer = *(u32 *)clubs;
    pointer = *(u32 *)(pointer + 0x69);
    if (pointer != 0) {
        *(u32 *)(self + 0x24) = *(u32 *)pointer;
    } else {
        *(u32 *)(self + 0x24) = 0xffffffffu;
    }
    *(u8 *)(self + 0x49) = 9;
    *(u8 *)(self + 0x4a) = 9;
    *(u16 *)(self + 0x3c) = 1;
    *(u16 *)(self + 0xdb) = 0;
    *(u8 *)(self + 0xbe) = 0;
    *(u8 *)(self + 0xbf) = 0;
    *(u8 *)(self + 0xc0) = 0;
    *(u8 *)(self + 0xc1) = 0;
    *(u32 *)(self + 0xba) = ((V3c_0 *)self)->call(0xffffffffu, self + 0xa9, self + 0x3a, 0);
    if (((T *)self)->fn_00766bf0(clubs) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5ab3c, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x56);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_006835c0() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a5ab3c, 0, 0, (u32)file_name_1, (u32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x5c);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_006827d0(0) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a5ab3c, 0, 0, (u32)file_name_3, (u32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x63);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    value = (u32)new fn_0049ee70(self);
    *(u32 *)(self + 8) = value;
    if (value == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a5ab3c, 0, 0, (u32)file_name_5, (u32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x6a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)self)->fn_0068a850();
    goto done_l;
done_l:;
    ;
}
