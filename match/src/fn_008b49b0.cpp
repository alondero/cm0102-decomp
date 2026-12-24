#include "match.h"
#include "classes.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005b7d20(s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void fn_008b4e00();
struct Pair { s32 a, b; };
struct T {
    s32 fn_008b49b0(s32);
};

s32 T::fn_008b49b0(s32 a1)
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
    s32 v8;
    s32 v9;
    s32 v10;
    v2 = fn_005b7d20(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110 + 97));
    if ((s16)(*(s16 *)(a1 + 4) & v2) == 0) {
        v9 = *(s32 *)(self + 0x6529);
        if (v9 == *(s32 *)(self + 0x6525)) {
            v10 = *(s32 *)(self + 0x6521);
            v8 = v9 + 10;
            *(s32 *)(self + 0x6529) = v8;
            if (v10 == 0) {
                v7 = fn_00944e46(v8 * 8);
            } else {
                v7 = fn_00945667(v10, v8 * 8);
            }
            *(s32 *)(self + 0x6521) = v7;
            if (v7 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2419);
                    v6 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return v6;
            }
        }
        *(Pair *)(*(s32 *)(self + 0x6521) + (*(s32 *)(self + 0x6525))++ * 8) = *(Pair *)a1;
        fn_00945333(*(s32 *)(self + 0x6521), *(s32 *)(self + 0x6525), 8, (u32)fn_008b4e00);
        v1 = *(s32 *)(self + 0x651d) + *(s32 *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110 + 97) * 6 + 5;
        *(s8 *)v1 = *(s8 *)v1 | 16;
        return v1;
    }
    return v2;
}
