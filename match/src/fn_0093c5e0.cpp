#include "match.h"

void fn_009445d0(u32, u32);

void fn_0093c5e0(u32 *self)
{
    u32 object;
    u32 value;
    if ((u32)self == 0) {
        return;
    }
    object = *self;
    value = *(u32 *)((u8 *)self + 0x4cu);
    if (value == *(u32 *)(object + 0x54u)) {
        *(u32 *)(object + 0x84u) = 1u;
    } else {
        fn_009445d0(object, value);
    }
    value = *(u32 *)((u8 *)self + 0x38u);
    if (value != (u32)self + 0x12u) {
        object = *self;
        fn_009445d0(object, value);
    }
    object = *self;
    value = *(u32 *)((u8 *)self + 0x60u);
    if (value == *(u32 *)(object + 0x5cu)) {
        *(u32 *)(object + 0x8cu) = 1u;
    } else {
        fn_009445d0(object, value);
    }
    value = *(u32 *)((u8 *)self + 0x54u);
    object = *self;
    fn_009445d0(object, value);
    object = *self;
    if ((u32)self == *(u32 *)(object + 0x50u)) {
        *(u32 *)(object + 0x80u) = 1u;
    } else {
        fn_009445d0(object, (u32)self);
    }
}
