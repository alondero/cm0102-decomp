#include "match.h"

extern "C" u8 g_00ae2c92[];
extern "C" s32 fn_00945333(s32, s32, s32, s32);
void fn_005cc610();
struct T {
    void fn_0054a130(s16, s8, s16, s16);
    u32 fn_005cc510();
};

u32 T::fn_005cc510()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    u16 v3;
    u16 v4;
    v4 = *(s16 *)g_00ae2c92;
    if ((v4 - 2) % 4 != 0) {
        do {
            v4 = v4 + 1;
        } while ((v4 - 2) % 4 != 0);
    }
    for (v1 = 0; v1 < *(s32 *)(self + 0x34f0); v1 = v1 + 1) {
        v3 = *(s8 *)(*(s32 *)(self + 0x34ec) + v1 * 20 + 11) + v4;
        if (v3 - *(u16 *)g_00ae2c92 > 3) {
            v3 = v3 - 4;
        }
        ((T *)(*(s32 *)(self + 0x34ec) + v1 * 20 + 3))->fn_0054a130(*(s8 *)(*(s32 *)(self + 0x34ec) + v1 * 20 + 1), *(s8 *)(*(s32 *)(self + 0x34ec) + v1 * 20 + 2), v3, *(s8 *)(*(s32 *)(self + 0x34ec) + v1 * 20));
    }
    return fn_00945333(*(s32 *)(self + 0x34ec), *(s32 *)(self + 0x34f0), 20, (u32)fn_005cc610);
}
