#include "match.h"

extern "C" u8 g_009cf684[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b63d60[];
s8 fn_00669470(s32);
struct T {
    s32 fn_005c6710(s32);
    void fn_008d2fa0(s32, s32, s32, s32);
};

void T::fn_008d2fa0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    v2 = *(s32 *)(a1 + 20);
    if (*(s32 *)v2 == *(s32 *)g_009cf684) {
        v3 = *(s32 *)(*(s32 *)(a1 + 28) + 83);
        *(s32 *)a3 = v3;
        *(s32 *)a4 = v3 != 0 ? *(s32 *)(v3 + 113) : 0;
        *(s8 *)a2 = 1;
        return;
    }
    if (((T *)*(s32 *)g_00ae2c74)->fn_005c6710(v2) != 0) {
        *(s32 *)a3 = 0;
        *(s32 *)a4 = 0;
        *(s8 *)a2 = -1;
        return;
    }
    v1 = fn_00669470(*(s32 *)(a1 + 20));
    *(s32 *)a3 = *(s32 *)((u32)g_00b63d60 + v1 * 72);
    *(s32 *)a4 = *(s32 *)(*(s32 *)(a1 + 20) + 89);
    if (v1 != 1 && v1 != 0) {
        if (v1 != 3 && v1 != 4 && v1 != 5 && v1 != 6 && v1 != 7) {
            *(s8 *)a2 = 1;
            return;
        }
        *(s8 *)a2 = 2;
        return;
    }
    *(s8 *)a2 = 4;
}
