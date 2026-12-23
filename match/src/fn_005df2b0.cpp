#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd4c4[];
extern "C" u8 g_009cf550[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
extern "C" u32 fn_00944e46(u32);
struct T {
    u32 fn_005df2b0();
    u32 fn_00682f70(u32);
    void fn_00683010(u32, u32);
    u32 fn_00687430(u8, u32, u8, u32);
};

u32 T::fn_005df2b0()
{
    u32 self = (u32)this;
    u8 scratch[512];
    u32 local;
    u32 allocated;
    u32 count;
    u32 club;
    u32 profile;
    u32 country;
    u32 wanted;
    u32 scan;
    u32 text;
    u8 selected;
    u8 argument;
    local = (u32)scratch;
    selected = 0;
    *(u16 *)(self + 0x3e) = 18;
    allocated = fn_00944e46(0x426);
    scan = 0;
    *(u32 *)(self + 0xb1) = allocated;
    if (allocated == 0) {
        fn_00944cff((u32)g_009cd4c4, 0, 0, local + 0x100, local);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), local + 0x100, local, 0x19f);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return 0;
    }
    count = *(u32 *)g_00ae235c;
    club = *(u32 *)g_00ae23b4;
    if ((s32)count > 0) {
        do {
            profile = *(u32 *)(club + 0x57);
            if (profile != 0) {
                country = *(u32 *)profile;
                wanted = *(u32 *)g_009cf550;
                if (country == wanted) {
                    ((T *)self)->fn_00687430(selected++, club, 0, 0);
                    if ((u16)(s16)(s8)selected == *(u16 *)(self + 0x3e)) {
                        break;
                    }
                }
            }
            count = *(u32 *)g_00ae235c;
            ++scan;
            club += 0x245;
        } while ((s32)(s16)(u16)scan < (s32)count);
    }
    if ((u16)(s16)(s8)selected != *(u16 *)(self + 0x3e)) {
        return 0;
    }
    allocated = ((T *)self)->fn_00682f70(0xc350);
    *(u32 *)(self + 0x28) = allocated;
    *(u8 *)(self + 0xe1) = 1;
    ((T *)self)->fn_00683010(0x13d620, 0);
    return 1;
}
