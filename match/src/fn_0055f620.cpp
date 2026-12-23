#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c36e8[];
extern "C" u8 g_009c36ec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a0c[];
extern "C" u8 g_00b67a1c[];
extern "C" u8 g_00b67a24[];
extern "C" u8 g_00b67a34[];
void fn_005e8170(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s16 fn_0055f620();
    s16 fn_00560490();
    s16 fn_00560c30();
    s16 fn_00561050();
    s16 fn_00561210();
    void fn_00569610();
};

s16 T::fn_0055f620()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    u32 v2;
    s16 v3;
    s16 v4;
    s8 v5;
    *(s32 *)g_009c36e8 = 0;
    if (*(s16 *)(self + 0x12f4ff) != -1) {
        v5 = *(s8 *)(self + 0x12f4fe);
        if (v5 != 0 && *(s8 *)g_00b67a24 == v5) {
            fn_005e8170(0);
            *(s8 *)g_00b67a24 = 0;
            return *(s16 *)(self + 0x12f4ff);
        }
    }
    if (*(s32 *)g_00b67a0c != 0) {
        if (*(s16 *)(self + 0x12f501) != -1) {
            fn_005e8170(0);
            *(s32 *)g_00b67a0c = 0;
            v4 = *(s16 *)(self + 0x12f501);
            *(s16 *)(self + 0x12f501) = -1;
            return v4;
        }
        *(s32 *)g_00b67a0c = 0;
    }
    if (*(s32 *)g_00b67a1c != 0) {
        if (*(s16 *)(self + 0x12f503) != -1) {
            fn_005e8170(0);
            *(s32 *)g_00b67a1c = 0;
            v3 = *(s16 *)(self + 0x12f503);
            *(s16 *)(self + 0x12f503) = -1;
            return v3;
        }
        *(s32 *)g_00b67a1c = 0;
    }
    ((T *)self)->fn_00569610();
    v2 = *(u32 *)self;
    switch ((s32)v2) {
    case 0:
        v1 = ((T *)self)->fn_00560490();
        break;
    case 1:
        v1 = ((T *)self)->fn_00560c30();
        break;
    case 2:
        v1 = ((T *)self)->fn_00561050();
        break;
    case 3:
        v1 = ((T *)self)->fn_00561210();
        break;
    default:
        fn_00944cff((u32)g_009c36ec, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 513);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    fn_005e8170(*(s32 *)g_009c36e8);
    return v1;
}
