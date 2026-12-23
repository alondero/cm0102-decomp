#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    float fn_007c1a60(s32);
};

#pragma pack(push, 1)
struct Rc { u8 p[38]; Bits0_4 b; u8 q[39 - 38 - sizeof(Bits0_4)]; };
#pragma pack(pop)
float T::fn_007c1a60(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1213);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0.0f;
    }
    Rc *r = &((Rc *)*(s32 *)(self + 48))[*(s32 *)a1];
    if (r->b.field != 0) {
        return (float)r->b.field;
    }
    return 6.5f;
}
