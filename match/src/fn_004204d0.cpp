#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989b54[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, u16, s32, u8); };
#pragma pack(push, 1)
struct R59 { s32 id; u8 rest[55]; };
#pragma pack(pop)
struct T {
    u32 fn_004204d0(s8);
};

u32 T::fn_004204d0(s8 a1)
{
    s32 self = (s32)this;
    s32 local_214;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    *(s8 *)&local_214 = 0;
    *(s8 *)((u8 *)&local_214 + 1) = 1;
    *(s8 *)((u8 *)&local_214 + 2) = 0;
    *(s8 *)((u8 *)&local_214 + 3) = 0;
    v2 = fn_00944e46(*(s16 *)(self + 62) * 4);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00989b54, v2, v2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 838);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
    } else {
        for (v8 = 0; v8 < *(s16 *)(self + 62); v8++) {
            ((s32 *)v2)[v8] = (*(R59 **)(self + 177))[v8].id;
        }
        if (a1 == 0) {
            v6 = 1081;
            v5 = 10;
        } else if (a1 == 1) {
            v6 = 1082;
            v5 = 12;
        } else {
            v6 = 1083;
            v5 = 12;
        }
        *(s32 *)(*(s32 *)(self + 12) + a1 * 4) = (s32)(u32)new fn_0068b100(self, *(s16 *)(self + 62), v2, 1, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_214, *(s16 *)(self + 64), a1, v6, 0, 1, 0, 2, v5, 0, 2);
        *(s32 *)(self + 48) = a1;
        v1 = fn_009452ca(v2);
    }
    return v1;
}
