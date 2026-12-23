#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b80c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0048d410(s32, s32);
    inline T *item(s32 i);
};

inline T *T::item(s32 i)
{
    if (i >= -1 && i <= *(s32 *)((u8 *)this + 48)) {
        if (i == -1) {
            return this;
        }
        return (T *)*(s32 *)(*(s32 *)((u8 *)this + 12) + i * 4);
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 878);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}

u32 T::fn_0048d410(s32 a1, s32 a2)
{
    if (a1 <= *(s32 *)((u8 *)this + 48)) {
        u8 *self = (u8 *)item(a1);
        if (*(s8 *)(self + 67) == 2) {
            return 1;
        }
        s8 v2 = *(s8 *)(self + 171);
        s16 v1;
        if (a2 < v2 || (a2 == v2 && (v1 = *(s16 *)(self + 60), v2 == v1 - 1) && *(s16 *)(*(s32 *)(self + 163) + v1 * 104 - 97) == 140)) {
            return 1;
        }
    }
    return 0;
}
