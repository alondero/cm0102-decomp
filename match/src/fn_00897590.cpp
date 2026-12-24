#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
#pragma pack(push, 1)
struct R145 { s8 h[2]; s32 a[20]; s32 club; u8 t[59]; };
#pragma pack(pop)
struct T {
    s8 fn_00897590(s32, s32, s32);
    s32 fn_008982b0(s32, s32);
};

s8 T::fn_00897590(s32 a1, s32 a2, s32 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1269);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v2 = ((T *)((s32)this))->fn_008982b0(a1, a2);
    if (v2 == -1) {
        return 0;
    }
    for (v1 = 0; v1 < 20; v1 = v1 + 1) {
        if ((*(R145 **)(((s32)this) + 1537))[v2].a[v1] != -1 && *(s32 *)(*(s32 *)g_00ae23bc + (*(R145 **)(((s32)this) + 1537))[v2].a[v1] * 110) == (*(R145 **)(((s32)this) + 1537))[v2].club) {
            return v1;
        }
    }
    if (a3 != 0) {
        return -1;
    }
    return 0;
}
