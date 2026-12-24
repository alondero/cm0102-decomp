#include "match.h"

extern "C" u8 g_009ccfbc[];
extern "C" u8 g_009cd030[];
extern "C" u8 g_009cf2dc[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae2c90[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_0063c530(s32, s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_0063c530(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
u8 local_64[100];
 if (a4 == 0) a4 = (u32)g_00ae2c90;
 if (!((T *)this)->fn_008e8e50(a4, 0)) {
 if (a3) {
 fn_006181d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2dc * 290, (u32)local_64, 100, 10);
 if (a1 == *(s32 *)(a2 + 57)) fn_0066f4e0(a3, (u32)g_009cd030, 100, 100, (u32)local_64);
 else fn_0066f4e0(a3, (u32)g_009ccfbc, 100, 100, (u32)local_64);
 }
 return 0;
 }
 return 1;
}
