#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0090d130();
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_00564080(s32, u16, s32);
    s32 fn_0077ac30(s32, s32, u16);
    void fn_00803710(s32);
};

void T::fn_00803710(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    if (a1 == 0) {
        a1 = (u32)g_00ad9c64;
    }
    v5 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)v5)->w133(25);
    v8 = strlen((s8 *)a1) + 1;
    ((Packet *)v5)->w134(v8);
    v7 = v8;
    ((Packet *)v5)->put((const void *)a1, v7);
    ;
    v3 = *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004);
    if (v3 == 0) {
        v6 = *(s32 *)(self + 0x3840);
        ((T *)(self + 0x3844))->fn_00564080(v6, 0, v5);
        return;
    }
    s32 n = *(s32 *)(self + 0x3802); v4 = *(s32 *)v5;
    s32 r = ((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(v4, n, v3);
    if (r == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3330);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        ;
    }
    ;
}
