#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0054cc30(s32, s32, s32);
    u8 fn_0062c400(s32);
    void fn_0062c680(s32);
};

u8 T::fn_0062c400(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v4;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e7f28, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1366);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        if (*(s32 *)a1 < *(s32 *)g_00ae2364) {
            ((T *)((s32)this))->fn_0062c680(a1);
            if ((*(s32 *)(*(s32 *)a1 * 31 + *(s32 *)((s32)this) + 14)) != -1) {
                u8 local_208[8];
                v2 = (*(s32 *)(*(s32 *)a1 * 31 + *(s32 *)((s32)this) + 14)) * 48 + *(s32 *)(((s32)this) + 4);
                ((T *)(u32)g_00ae2c90)->fn_0054cc30((u32)local_208, *(s32 *)(v2 + 32), *(s32 *)(v2 + 36));
                v4 = (u16)*(s32 *)(local_208 + 2) * 365 + *(s16 *)local_208;
                if (v4 < *(s16 *)(v2 + 42)) {
                    return 2;
                }
                v1 = v4 < *(s16 *)(v2 + 40);
                return v1;
            }
        }
    }
    return 0;
}
