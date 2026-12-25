#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00453c10();
void fn_00453c30();
void fn_006eada0();
void fn_006ebd60();
struct T {
    void fn_005b27c0();
    void fn_008a5010(s32);
    s32 fn_008a7e00(s32);
};

s32 T::fn_008a7e00(s32 a1)
{
    s32 self = (s32)this;
    u8 local_214__0[264];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v8 = self + 24;
    *(s32 *)((u8 *)&local_214__0 + 4) = self;
    fn_009463af(v8 + 287, 1573, 2, (u32)fn_00453c30, (u32)fn_00453c10);
    v11 = self + 3652;
    *(s32 *)&local_214__0 = v11;
    ((T *)v11)->fn_005b27c0();
    fn_009463af(v11 + 0x18f1, 446, 20, (u32)fn_006eada0, (u32)fn_006ebd60);
    v10 = self + 0x4a63;
    *(s32 *)&local_214__0 = v10;
    ((T *)v10)->fn_005b27c0();
    fn_009463af(v10 + 0x18f1, 446, 20, (u32)fn_006eada0, (u32)fn_006ebd60);
    v9 = self + 0x8682;
    *(s32 *)&local_214__0 = v9;
    ((T *)v9)->fn_005b27c0();
    fn_009463af(v9 + 0x18f1, 446, 20, (u32)fn_006eada0, (u32)fn_006ebd60);
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x13b9);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        *(s32 *)self = *(s32 *)a1;
        *(s32 *)(self + 4) = *(s32 *)(a1 + 4);
        *(s32 *)(self + 8) = *(s32 *)(a1 + 8);
        *(s32 *)(self + 12) = *(s32 *)(a1 + 12);
        *(s32 *)(self + 16) = *(s32 *)(a1 + 16);
        *(s32 *)(self + 20) = *(s32 *)(a1 + 20);
        ((T *)v8)->fn_008a5010(a1 + 24);
        memcpy((s32 *)(self + 3474), (s32 *)(a1 + 3474), 79);
        *(s32 *)(self + 3553) = *(s32 *)(a1 + 3553);
        *(s32 *)(self + 3557) = *(s32 *)(a1 + 3557);
        *(s8 *)(self + 3561) = *(s8 *)(a1 + 3561);
        *(s8 *)(self + 3562) = *(s8 *)(a1 + 3562);
        *(s8 *)(self + 3563) = *(s8 *)(a1 + 3563);
        *(s32 *)(self + 3564) = *(s32 *)(a1 + 3564);
        v7 = self + 3568;
        v2 = a1 - self;
        v6 = 20;
        do {
            *(s32 *)v7 = *(s32 *)(v2 + v7);
            v7 = v7 + 4;
            v6 = v6 - 1;
        } while (v6 != 0);
        *(s32 *)(self + 3648) = *(s32 *)(a1 + 3648);
        v4 = 11;
        memcpy((s32 *)(self + 3652), (s32 *)(a1 + 3652), 0x3c1f);
        memcpy((s32 *)(self + 0x4a63), (s32 *)(a1 + 0x4a63), 0x3c1f);
        memcpy((s32 *)(self + 0x8682), (s32 *)(a1 + 0x8682), 0x3c1f);
        v5 = self + 0xc2a1;
        do {
            *(s32 *)v5 = *(s32 *)(v5 + v2);
            v5 = v5 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
        v3 = self + 0xc2cd;
        v1 = 132;
        do {
            *(s32 *)v3 = *(s32 *)(v3 + v2);
            v3 = v3 + 4;
            v1 = v1 - 1;
        } while (v1 != 0);
        *(s8 *)(self + 0xc4dd) = *(s8 *)(a1 + 0xc4dd);
        *(s32 *)(self + 0xc4de) = *(s32 *)(a1 + 0xc4de);
    }
    return self;
}
