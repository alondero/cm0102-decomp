#include "match.h"

extern "C" u8 g_009c4534[];
extern "C" u8 g_009ea168[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f54[];
void fn_0066f4e0(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    u32 fn_0063c3d0(s32, s32, s32, s32);
};

u32 T::fn_0063c3d0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (*(s8 *)(*(s32 *)a1 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) >= 5) {
        if (a3 != 0) {
            fn_0066f4e0(a3, (u32)g_009c4534, *(s8 *)(a1 + 82), *(s8 *)(a1 + 82), a1 + 56);
        }
        if (a4 != 0) {
            *(s16 *)a4 = 30;
        }
        return 0;
    }
    v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a2);
    *(s32 *)g_00ae1080 = v3;
    if (v3 != 0 && *(s32 *)g_00ae23b4 + *(s32 *)(v3 + 4) * 581 != 0) {
        v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a2);
        *(s32 *)g_00ae1080 = v2;
        if (v2 != 0) {
            v1 = *(s32 *)g_00ae23b4 + *(s32 *)(v2 + 4) * 581;
        } else {
            v1 = 0;
        }
        if (*(s32 *)(a1 + 87) == *(s32 *)(v1 + 87)) {
            if (a3 != 0) {
                fn_0066f4e0(a3, (u32)g_009ea168, *(s8 *)(*(s32 *)(self + 10) + 55), *(s8 *)(*(s32 *)(self + 10) + 55), *(s32 *)(self + 10) + 4);
            }
            if (a4 != 0) {
                *(s16 *)a4 = 29;
            }
            return 0;
        }
    }
    return 1;
}
