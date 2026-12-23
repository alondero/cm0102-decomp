#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf6f0[];
extern "C" u8 g_009cfa08[];
extern "C" u8 g_009cfa0c[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_009cfa14[];
extern "C" u8 g_009cfa18[];
extern "C" u8 g_009cfa1c[];
extern "C" u8 g_00ad5764[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090cfc0(u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
extern "C" u32 fn_00944e46(u32);
struct T {
    u8 fn_005fa730(u32, u16, u32, u32, u32);
    u32 fn_0092a8b0();
    u32 fn_0092ae60(u32, u32, u32, u32, u32);
};

u32 T::fn_0092a8b0()
{
    u32 self = (u32)this;
    u8 scratch_0[4];
    u8 scratch_4[4];
    u8 scratch_8[256];
    u8 scratch_108[256];
    u32 l;
    u32 eax;
    u32 p;
    u32 id;
    u32 owner;
    u16 year;
    u32 array;
    u32 name;
    u32 extra;
    *(u32 *)(self + 0xf2) = 12;
    eax = fn_00944e46(0x30);
    *(u32 *)(self + 0xee) = eax;
    if (eax == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad5764, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3fb);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (((T *)*(u32 *)g_00b5e134)->fn_005fa730(*(u32 *)*(u32 *)(self + 4), *(u16 *)(self + 0x40), (u32)scratch_0, (u32)scratch_4, 1) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad5764, 0, 0, (u32)file_name_1, (u32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x402);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        *(u32 *)scratch_0 = fn_0090cfc0(*(u32 *)g_00ae2350);
    }
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 0 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa08, 0xffffffffu, *(u32 *)(self + 0xee), 0, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 1 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa08, 0xffffffffu, *(u32 *)(self + 0xee), 1, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 2 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa0c, 0xffffffffu, *(u32 *)(self + 0xee), 2, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 3 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa0c, 0xffffffffu, *(u32 *)(self + 0xee), 3, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 4 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa10, 0xffffffffu, *(u32 *)(self + 0xee), 4, 0xffffffffu);
    } while (0);
    *(u32 *)(*(u32 *)(self + 0xee) + 0x14) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa10, 0xffffffffu, *(u32 *)(self + 0xee), 5, *(u32 *)g_009cf6f0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 6 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa14, 0xffffffffu, *(u32 *)(self + 0xee), 6, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 7 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa14, 0xffffffffu, *(u32 *)(self + 0xee), 7, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 8 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa18, 0xffffffffu, *(u32 *)(self + 0xee), 8, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 9 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa1c, 0xffffffffu, *(u32 *)(self + 0xee), 9, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 10 * 4) = ((T *)self)->fn_0092ae60(*(u32 *)g_009cfa1c, 0xffffffffu, *(u32 *)(self + 0xee), 10, 0xffffffffu);
    } while (0);
    *(u32 *)(*(u32 *)(self + 0xee) + 0x2c) = ((T *)self)->fn_0092ae60(0xffffffffu, *(u32 *)scratch_0, *(u32 *)(self + 0xee), 11, 0xffffffffu);
    return 1;
}
