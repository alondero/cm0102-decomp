#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3b8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_005b2930(s32, s8);
    void fn_005b2ba0(s32, s32, s32);
    void fn_005b7160();
};

u32 T::fn_005b2930(s32 a1, s8 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v3 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 181);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return self;
    }
    if (a2 == 0) {
        v6 = *(s32 *)(a1 + 4);
    } else {
        v6 = *(s32 *)a1;
    }
    fn_0066f4e0(self, (u32)g_009cc3b8, *(s8 *)(*(s32 *)g_00ae23b4 + v6 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v6 * 581 + 82), *(s32 *)g_00ae23b4 + v6 * 581 + 56);
    v5 = self + 323;
    *(s8 *)(self + 51) = 0;
    *(s8 *)(self + 101) = 0;
    *(s32 *)v5 = 0;
    *(s32 *)(v5 + 4) = 0;
    *(s16 *)(v5 + 8) = 0;
    *(s8 *)(v5 + 10) = 0;
    v2 = a1 + a2 * 1573;
    v4 = v2 + 362;
    do {
        ((T *)self)->fn_005b2ba0(v3, *(s16 *)(v4 - 22), 0);
        ((T *)self)->fn_005b2ba0(v3, *(s16 *)v4, 1);
        v3 = v3 + 1;
        v4 = v4 + 2;
    } while (v3 < 11);
    v1 = self + 0x188b;
    *(s32 *)(self + 1412) = *(s32 *)(v2 + 384);
    *(s32 *)v1 = 0x15552221;
    *(s32 *)(v1 + 4) = 10;
    memcpy((s32 *)(v1 + 8), (s32 *)v1, 80);
    *(s32 *)(self + 1460) = 0x12121212;
    *(s32 *)(self + 1464) = 0x12121212;
    *(s16 *)(self + 1468) = 0x1212;
    *(s8 *)(self + 1470) = 18;
    memset((s32 *)(self + 1471), -1, 44);
    ((T *)self)->fn_005b7160();
    *(s32 *)(self + 0x1883) = 0;
    *(s32 *)(self + 0x1887) = 0;
    *(s32 *)(self + 0x187f) = 1;
    return self;
}
