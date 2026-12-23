#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
struct T {
    s32 fn_00897250(u32, u32);
};

s32 T::fn_00897250(u32 a2, u32 a3)
{
    u32 self = (u32)this;
    u32 base;
    u32 n;
    u32 index;
    u32 record;
    s32 w;
    if (*(u8 *)(self + 0x5f0u) != 0u) {
        w = (s32)(s16)*(u16 *)g_00b77c7a;
        base = *(u32 *)((u32)g_00b74c26 + (u32)w * 0x300u);
        if (base != 0u) {
            n = *(u32 *)g_00ae2364;
            index = n - *(u32 *)base - 1u;
            if ((s32)index >= 0) {
                if ((s32)index < 0x10) {
                    record = self + index * 0x5cu;
                    if (*(u32 *)(record + 0x38u) != 0u) {
                        if (*(u32 *)(record + 0x30u) == a2) {
                            if (*(u32 *)(record + 0x34u) != a3) {
                                goto done_l;
                            }
                            return 1u;
                        }
                        return 0u;
                    }
                    return 0u;
                }
                return 0u;
            }
            return 0u;
        }
        return 0u;
    }
done_l:;
    return 0u;
}
