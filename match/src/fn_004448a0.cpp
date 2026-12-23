#include "match.h"

extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_004448a0();
    void fn_0058e330();
};

void T::fn_004448a0()
{
    void *self = (void *)this;
    u32 base;
    u32 value;
    base = (u32)self;
    value = *(u32 *)base;
    if (value != 0) {
        ((T *)(u32 *)value)->fn_0058e330();
        fn_00944c94((void *)value);
        *(u32 *)base = 0;
    }
    value = *(u32 *)(base + 4u);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(base + 4u) = 0;
        *(u32 *)(base + 8u) = 0;
        *(u32 *)(base + 0xcu) = 0;
    }
    value = *(u32 *)(base + 0x10u);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(base + 0x10u) = 0;
        *(u32 *)(base + 0x14u) = 0;
        *(u32 *)(base + 0x18u) = 0;
    }
    value = *(u32 *)(base + 0x1cu);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(base + 0x1cu) = 0;
        *(u32 *)(base + 0x20u) = 0;
    }
    value = *(u32 *)(base + 0x24u);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(base + 0x24u) = 0;
        *(u32 *)(base + 0x28u) = 0;
        *(u32 *)(base + 0x2cu) = 0;
    }
}
