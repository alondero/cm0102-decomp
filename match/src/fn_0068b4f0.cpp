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
extern "C" u8 g_009f1630[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
extern "C" u32 fn_00944e46(u32);
struct T {
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0068b4f0_0068b6a0 : fn_00682200_00682300 { fn_0068b4f0_0068b6a0(u32, s16); virtual ~fn_0068b4f0_0068b6a0(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00682650(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006826f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0068b4f0_0068b6a0::fn_0068b4f0_0068b6a0(u32 count, s16 rounds)
    : fn_00682200_00682300()
{
    u32 self = (u32)this;
    u32 allocated;
    u32 value;
    u32 other;
    u32 table;
    u32 name;
    u32 extension;
    u32 line;
    u32 text;
    count = (u32)(s32)(s16)count;
    allocated = fn_00944e46(count * 59u);
    *(u32 *)(self + 0xb1) = allocated;
    if (allocated == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f1630, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0xa6);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (rounds > 0) {
        allocated = fn_00944e46((u32)(s32)rounds * 65u);
        *(u32 *)(self + 0xba) = allocated;
        if (allocated == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009f1630, 0, 0, (u32)file_name_1, (u32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0xaf);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            goto done_l;
        }
    }
    allocated = fn_00944e46(65);
    *(u32 *)(self + 0xba) = allocated;
    if (allocated == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009f1630, 0, 0, (u32)file_name_3, (u32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0xba);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(u16 *)allocated = (u16)(u32)*(u16 *)g_00ae2c90;
    value = *(u16 *)g_00ae2c92;
    value = (u16)(value - (u32)*(u16 *)(self + 0x40));
    *(u16 *)(*(u32 *)(self + 0xba) + 2) = (u16)value;
    *(u8 *)(*(u32 *)(self + 0xba) + 4) = 0;
    goto done_l;
done_l:;
    ;
}
