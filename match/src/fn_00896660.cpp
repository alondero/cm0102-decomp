#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005fbd00(s32);
    void fn_005fbe20(s32, s32, s32);
    s32 fn_005fd210(s32);
    s8 fn_005fea50(s8, s32);
    u32 fn_00896660(s32, s32);
};

u32 T::fn_00896660(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0) {
        fn_00944cff((u32)g_00a8b908, a1, a1, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 639);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
        *(s32 *)g_00b67a34 = a1;
        return 0;
    }
    if (fn_00600a50(a1, 1, 1, 0, 0) != 0 && (((T *)*(s32 *)g_00b63c98)->fn_005fd210(*(s32 *)(a1 + 207)) == 0 || ((T *)*(s32 *)g_00b63c98)->fn_005fea50(2, *(s32 *)(a1 + 207)) != 0)) {
        ((T *)*(s32 *)g_00b63c98)->fn_005fbe20(a2, a1, *(s32 *)(a1 + 207));
        return ((T *)*(s32 *)g_00b63c98)->fn_005fbd00(*(s32 *)(a1 + 207));
    }
    if (*(s16 *)(*(s32 *)a1 * 145 + *(s32 *)(self + 1537)) < *(s32 *)(self + 1533)) {
        return *(s16 *)(*(s32 *)a1 * 145 + *(s32 *)(self + 1537)) * 0x18e3 + *(s32 *)(self + 1529);
    }
    return *(s16 *)(*(s32 *)a1 * 145 + *(s32 *)(self + 1537)) * 0x18e3 + *(s32 *)(self + 1521) - *(s32 *)(self + 1533) * 0x18e3;
}
