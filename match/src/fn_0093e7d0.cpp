#include "match.h"

u32 fn_00936840(u32);
void fn_0093c5e0(u32 *);
void fn_00944180(s32, s32);
u32 fn_009445d0(u32, u32);

void fn_0093e7d0(u32 self, s32 count)
{
    u32 p;
    u32 value;
    u32 result;
    fn_0093c5e0((u32 *)*(u32 *)(self + 0xc8));
    *(u32 *)(self + 0xc8) = 0;
    if (count <= 0) {
        return;
    }
    p = *(u32 *)(self + 4);
    value = *(u32 *)(self + 0xda);
    if (value == *(u32 *)(p + 0x64)) {
        *(u32 *)(p + 0x94) = 1;
    } else {
        fn_009445d0(p, value);
    }
    *(u32 *)(self + 0xda) = 0;
    if (count > 0x63) {
        p = *(u32 *)(self + 4);
        if (*(u32 *)(p + 0x7c) > 0x100u) {
            fn_009445d0(p, *(u32 *)(p + 0x64));
            *(u32 *)(*(u32 *)(self + 4) + 0x64) = 0;
            *(u32 *)(*(u32 *)(self + 4) + 0x7c) = 0;
            *(u32 *)(*(u32 *)(self + 4) + 0x94) = 1;
        }
    }
    value = *(u32 *)(self + 0xde);
    if (value != 0) {
        fn_009445d0(*(u32 *)(self + 4), value);
        *(u32 *)(self + 0xde) = 0;
    }
    if (count > 1) {
        result = fn_00936840(*(u32 *)(self + 0x13d));
        *(u32 *)(self + 0x13d) = 0;
        *(u32 *)(self + 0x12a) = 0xffffffffu;
        *(u32 *)(self + 0x126) = 0xffffffffu;
        if (result != 0) {
            fn_00944180((s32)*(u32 *)(self + 4), (s32)result);
        }
    }
}
