#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf510[];
extern "C" u8 g_009cf94c[];
extern "C" u8 g_009cf960[];
extern "C" u8 g_00ad5684[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
#pragma pack(push, 1)
struct E6 { s32 a; s8 b; s8 c; };
#pragma pack(pop)
struct T {
    u32 fn_00924ab0();
};

u32 T::fn_00924ab0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v1 = 0;
    *(s16 *)(self + 62) = 32;
    v8 = fn_00944e46(192);
    *(s32 *)(self + 167) = v8;
    if (v8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad5684, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 283);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v7 = *(s32 *)g_00ae23b4;
    for (v5 = 0; v5 < *(s32 *)g_00ae235c; v5++, v7 += 581) {
        if (*(s32 *)(v7 + 87) != 0 && *(s32 *)(v7 + 83) != 0 && *(s32 *)*(s32 *)(v7 + 87) == *(s32 *)g_009cf960 && *(s32 *)*(s32 *)(v7 + 83) == *(s32 *)g_009cf510 && v1 < 14) {
            ((E6 *)*(s32 *)(self + 167))[v1].a = v7;
            { u8 *at = (u8 *)(self + 167); ((E6 *)*(s32 *)at)[v1].b = 0; }
            ((E6 *)*(s32 *)(self + 167))[v1].c = 0;
            v1++;
        }
    }
    v4 = *(s32 *)g_00ae23b4;
    for (v2 = 0; v2 < *(s32 *)g_00ae235c; v2++, v4 += 581) {
        if (*(s32 *)(v4 + 87) != 0 && *(s32 *)*(s32 *)(v4 + 87) == *(s32 *)g_009cf94c && v1 < *(s16 *)(self + 62)) {
            ((E6 *)*(s32 *)(self + 167))[v1].a = v4;
            ((E6 *)*(s32 *)(self + 167))[v1].b = 0;
            ((E6 *)*(s32 *)(self + 167))[v1].c = 0;
            v1++;
        }
    }
    return v1 == *(s16 *)(self + 62);
}
