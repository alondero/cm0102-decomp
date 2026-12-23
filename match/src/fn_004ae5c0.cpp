#include "match.h"

struct T {
    u32 fn_004ae5c0(u32);
    u32 fn_004ae660(u32);
    u32 fn_004ae8a0(u32, u32, u32);
    u32 fn_0068d1b0();
};

u32 T::fn_004ae5c0(u32 input)
{
    u32 self = (u32)this;
    u32 object;
    u32 node;
    u32 b;
    u32 a;
    *(u32 *)self = 0;
    *(u32 *)(self + 4) = 0;
    if (input == 0) {
        return self;
    }
    object = *(u32 *)input;
    if (object != 0) {
        ((T *)(void *)self)->fn_004ae660(object);
    }
    object = *(u32 *)(input + 4);
    if (object == 0) {
        return self;
    }
    node = *(u32 *)(object + 2);
    *(u32 *)(object + 0xa) = node;
    object = *(u32 *)(input + 4);
    node = ((T *)object)->fn_0068d1b0();
    while (node != 0) {
        b = *(u32 *)(node + 0xcc);
        a = *(u32 *)(node + 0xc8);
        ((T *)self)->fn_004ae8a0(node, a, b);
        object = *(u32 *)(input + 4);
        node = ((T *)object)->fn_0068d1b0();
    }
    return self;
}
