#include "match.h"

extern "C" u8 g_009c4590[];
extern "C" u8 g_009cf5dc[];
extern "C" u8 g_00ae23d0[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_007f6650(s32, s32, s32, s32);
};

s32 T::fn_007f6650(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (club_of(a2) != 0) {
        v3 = club_of(a2);
        v2 = *(s32 *)(a1 + 87);
        if (v2 == *(s32 *)(v3 + 87) && v2 != 0) {
            v1 = *(s32 *)g_009cf5dc;
            if (*(s32 *)v2 == v1) {
                if (a3 != 0) {
                    fn_0066f4e0(a3, (u32)g_009c4590, *(s8 *)(*(s32 *)g_00ae23d0 + v1 * 107 + 55), *(s8 *)(*(s32 *)g_00ae23d0 + v1 * 107 + 55), *(s32 *)g_00ae23d0 + v1 * 107 + 4);
                }
                if (a4 != 0) {
                    *(s16 *)a4 = 29;
                }
                return 0;
            }
        }
    }
    return 1;
}
