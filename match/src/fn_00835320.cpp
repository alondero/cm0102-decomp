#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf570[];
extern "C" u8 g_009cf574[];
extern "C" u8 g_009cf578[];
extern "C" u8 g_009cf57c[];
extern "C" u8 g_009cf580[];
extern "C" u8 g_009cf584[];
extern "C" u8 g_009cf588[];
extern "C" u8 g_009cf71c[];
extern "C" u8 g_009cf720[];
extern "C" u8 g_009cf724[];
extern "C" u8 g_009cf938[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a8211c[];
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
struct fn_0063c5e0 { u8 body[0xb2]; fn_0063c5e0(u16, s32); };
struct fn_0065f670 { u8 body[0xb2]; fn_0065f670(u16, s32); };
struct fn_0064aa70 { u8 body[0xee]; fn_0064aa70(u16, s32); };
struct fn_0064ec20 { u8 body[0xee]; fn_0064ec20(s16, s32); };
struct fn_00652e90 { u8 body[0xee]; fn_00652e90(u16, s32); };
struct fn_00657350 { u8 body[0xee]; fn_00657350(u16, s32); };
struct fn_0065b4e0 { u8 body[0xee]; fn_0065b4e0(u16, s32); };
struct fn_006406d0 { u8 body[0xef]; fn_006406d0(u16, s32); };
struct fn_00645810 { u8 body[0xef]; fn_00645810(u16, s32); };
struct fn_0063cc40 { u8 body[0xf6]; fn_0063cc40(u16, s32); };
struct fn_0063e900 { u8 body[0xf6]; fn_0063e900(u16, s32); };

s32 fn_00835320(s32 a1)
{
    u8 local_10c__0[256];
    u8 local_30c__0[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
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
    s32 v26;
    s16 v27;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x34af);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)(a1 + 52) = 8;
    *(s16 *)(a1 + 55) = 6;
    *(s16 *)(a1 + 50) = 6;
    *(s16 *)(a1 + 53) = *(s16 *)g_00ae2c92;
    *(s16 *)(a1 + 70) = 6;
    *(s16 *)(a1 + 65) = 8;
    *(s8 *)(a1 + 67) = 5;
    *(s16 *)(a1 + 68) = *(s16 *)g_00ae2c92 + 1;
    v1 = *(s16 *)g_00ae2c92;
    if ((s8)(*(s8 *)(*(s32 *)a1 + 284) & 4) != 0) {
        *(s32 *)(a1 + 12) = 11;
    } else {
        *(s32 *)(a1 + 12) = 8;
    }
    v26 = fn_00945501(*(s32 *)(a1 + 12) * 4, 1);
    *(s32 *)(a1 + 16) = v26;
    if (v26 == 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x34ce, (u32)g_00a8211c);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
    ((s32 *)*(s32 *)(a1 + 16))[0] = (s32)new fn_006406d0(v1, *(s32 *)g_009cf570 * 107 + *(s32 *)g_00ae23d0);
    ((s32 *)*(s32 *)(a1 + 16))[1] = (s32)new fn_00645810(v1, *(s32 *)g_009cf574 * 107 + *(s32 *)g_00ae23d0);
    ((s32 *)*(s32 *)(a1 + 16))[2] = (s32)new fn_0064aa70(v1, *(s32 *)g_009cf578 * 107 + *(s32 *)g_00ae23d0);
    ((s32 *)*(s32 *)(a1 + 16))[3] = (s32)new fn_0064ec20(v1, *(s32 *)g_009cf57c * 107 + *(s32 *)g_00ae23d0);
    v4 = 4;
    if ((s8)(*(s8 *)(*(s32 *)a1 + 284) & 4) != 0) {
        ((s32 *)*(s32 *)(a1 + 16))[4] = (s32)new fn_00652e90(v1, *(s32 *)g_009cf580 * 107 + *(s32 *)g_00ae23d0);
        ((s32 *)*(s32 *)(a1 + 16))[5] = (s32)new fn_00657350(v1, *(s32 *)g_009cf584 * 107 + *(s32 *)g_00ae23d0);
        ((s32 *)*(s32 *)(a1 + 16))[6] = (s32)new fn_0065b4e0(v1, *(s32 *)g_009cf588 * 107 + *(s32 *)g_00ae23d0);
        v4 = 7;
    }
    ((s32 *)*(s32 *)(a1 + 16))[v4++] = (s32)new fn_0063e900(v1, *(s32 *)g_009cf71c * 107 + *(s32 *)g_00ae23d0);
    ((s32 *)*(s32 *)(a1 + 16))[v4++] = (s32)new fn_0063cc40(v1, *(s32 *)g_009cf720 * 107 + *(s32 *)g_00ae23d0);
    ((s32 *)*(s32 *)(a1 + 16))[v4++] = (s32)new fn_0065f670(v1, *(s32 *)g_009cf724 * 107 + *(s32 *)g_00ae23d0);
    ((s32 *)*(s32 *)(a1 + 16))[v4++] = (s32)new fn_0063c5e0(v1, *(s32 *)g_009cf938 * 107 + *(s32 *)g_00ae23d0);
    Date o_frame(20, 5, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = v1;
    *(s8 *)(a1 + 29) = 1;
    *(s32 *)(a1 + 38) = *(s32 *)g_009cf724 * 107 + *(s32 *)g_00ae23d0;
    return 1;
}
