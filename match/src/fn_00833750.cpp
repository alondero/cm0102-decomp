#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf5bc[];
extern "C" u8 g_009cf5c0[];
extern "C" u8 g_009cf5c4[];
extern "C" u8 g_009cf5c8[];
extern "C" u8 g_009cf69c[];
extern "C" u8 g_009cf6a0[];
extern "C" u8 g_009cf74c[];
extern "C" u8 g_009cf750[];
extern "C" u8 g_009cf754[];
extern "C" u8 g_009cf758[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a81fe4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_0056d380 { u8 body[0xb2]; fn_0056d380(u16, s32); };
struct fn_00570c00 { u8 body[0xb2]; fn_00570c00(u16, s32); };
struct fn_0056c2a0 { u8 body[0xb3]; fn_0056c2a0(u16, s32); };
struct fn_0056f040 { u8 body[0xb5]; fn_0056f040(u16, s32); };
struct fn_0056aa30 { u8 body[0xba]; fn_0056aa30(u16, s32); };
struct fn_0056db60 { u8 body[0xee]; fn_0056db60(u16, s32); };
struct fn_00571680 { u8 body[0xee]; fn_00571680(u16, s32); };
struct fn_00573380 { u8 body[0xee]; fn_00573380(u16, s32); };
struct fn_005754a0 { u8 body[0xee]; fn_005754a0(u16, s32); };
struct fn_00576dd0 { u8 body[0xee]; fn_00576dd0(u16, s32); };

s32 fn_00833750(s32 a1)
{
    u8 local_10c__0[256];
    u8 local_30c__0[256];
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x32c1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s16 *)(a1 + 55) = 5;
    *(s16 *)(a1 + 50) = 10;
    *(s8 *)(a1 + 52) = 7;
    *(s16 *)(a1 + 53) = *(s16 *)g_00ae2c92;
    *(s16 *)(a1 + 70) = 5;
    *(s16 *)(a1 + 65) = 24;
    *(s8 *)(a1 + 67) = 4;
    *(s16 *)(a1 + 68) = *(s16 *)g_00ae2c92 + 1;
    v1 = *(s16 *)g_00ae2c92;
    if ((s8)(*(s8 *)(*(s32 *)a1 + 284) & 4) != 0) {
        *(s32 *)(a1 + 12) = 10;
    } else {
        *(s32 *)(a1 + 12) = 8;
    }
    v25 = fn_00945501(*(s32 *)(a1 + 12) * 4, 1);
    *(s32 *)(a1 + 16) = v25;
    if (v25 == 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x32e0, (u32)g_00a81fe4);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
#define LIST(i) (*(s32 *)(*(s32 *)(a1 + 16) + (i) * 4))
#define COMP(cls, g) (s32)(u32)new cls(v1, *(s32 *)g * 107 + *(s32 *)g_00ae23d0)
    LIST(0) = COMP(fn_00573380, g_009cf5bc);
    LIST(1) = COMP(fn_00571680, g_009cf5c0);
    LIST(2) = COMP(fn_005754a0, g_009cf5c4);
    LIST(3) = COMP(fn_00576dd0, g_009cf5c8);
    v5 = 4;
    if (*(s32 *)(a1 + 12) == 10) {
        LIST(v5++) = COMP(fn_0056db60, g_009cf69c);
    }
    LIST(v5++) = COMP(fn_0056f040, g_009cf74c);
    LIST(v5++) = COMP(fn_0056c2a0, g_009cf750);
    LIST(v5++) = COMP(fn_0056aa30, g_009cf758);
    LIST(v5++) = COMP(fn_0056d380, g_009cf754);
    if (*(s32 *)(a1 + 12) == 10) {
        LIST(v5++) = COMP(fn_00570c00, g_009cf6a0);
    }
    Date o_frame(20, 5, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = v1;
    *(s8 *)(a1 + 29) = 1;
    *(s32 *)(a1 + 38) = *(s32 *)g_009cf754 * 107 + *(s32 *)g_00ae23d0;
    return 1;
}
