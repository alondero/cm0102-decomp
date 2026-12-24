#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ae28f8[];
extern "C" u8 g_00ae28fc[];
extern "C" u8 g_00ae2900[];
extern "C" u8 g_00ae2914[];
extern "C" u8 g_00ca72f5[];
struct T {
    s32 fn_0077ac30(s32, s32, s16);
    void fn_00800330(s16, s32);
};

void T::fn_00800330(s16 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    u32 v3;
    v3 = *(u32 *)g_00ae2900;
    *(s32 *)g_00ae28fc = 0;
    if (v3 < 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 133);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)*(s32 *)g_00ae28f8 = 15;
        *(s32 *)g_00ae28fc += 1;
    }
    v2 = *(s32 *)g_00ae28fc;
    ((Packet *)g_00ae28f8)->w134(a1);
    v1 = *(s32 *)g_00ae28fc;
    ((Packet *)g_00ae28f8)->w136(a2);
    if (*(s32 *)(self + 2044) == (u32)g_00ca72f5 && ((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(*(s32 *)g_00ae28f8, *(s32 *)g_00ae28fc, *(s16 *)g_00ae2914) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 2571);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
}
