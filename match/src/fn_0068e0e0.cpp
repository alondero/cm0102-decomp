#include "match.h"

extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0068d040();
    void fn_0068e0e0();
};

void T::fn_0068e0e0()
{
    void *self = (void *)this;
    u8 *base;
    u32 value;
    base = (u8 *)self;
    value = *(u32 *)(base + 0x00);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(base + 0x00) = 0;
    }
    value = *(u32 *)(base + 0x08);
    if (value != 0) {
        ((T *)(s32)value)->fn_0068d040();
        fn_00944c94((void *)value);
        *(u32 *)(base + 0x08) = 0;
    }
    value = *(u32 *)(base + 0x04);
    if (value != 0) {
        ((T *)(s32)value)->fn_0068d040();
        fn_00944c94((void *)value);
        *(u32 *)(base + 0x04) = 0;
    }
    value = *(u32 *)(base + 0x0c);
    if (value != 0) {
        ((T *)(s32)value)->fn_0068d040();
        fn_00944c94((void *)value);
        *(u32 *)(base + 0x0c) = 0;
    }
    value = *(u32 *)(base + 0x10);
    if (value != 0) {
        ((T *)(s32)value)->fn_0068d040();
        fn_00944c94((void *)value);
        *(u32 *)(base + 0x10) = 0;
    }
    value = *(u32 *)(base + 0x14);
    if (value != 0) {
        ((T *)(s32)value)->fn_0068d040();
        fn_00944c94((void *)value);
        *(u32 *)(base + 0x14) = 0;
    }
}
