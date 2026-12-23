#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u8 g_00ad9c60[];
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_00414320(u32, u32);
    u32 fn_0068d0d0(u8 *, s16);
    u32 fn_008b00a0();
};

u32 T::fn_008b00a0()
{
    void *self = (void *)this;
    u8 *base;
    u32 arg_258;
    u32 arg_254;
    u32 obj;
    u32 esi_val;
    u32 alloc;
    s32 bound;
    s32 limit;
    base = (u8 *)self;
    esi_val = ((T *)*(u32 *)g_00ad9c60)->fn_00414320(*(u32 *)(base + 0x254), *(u32 *)(base + 0x258));
    if ((s32)*(s8 *)(base + 0x252) >= (s32)*(s8 *)(base + 0x253) + 0x0b) {
        if (esi_val == 0) {
            esi_val = (u32)new fn_0068d020();
        }
        ((T *)(u8 *)esi_val)->fn_0068d0d0(base + 0x4e, (s16)0x205);
    }
    return esi_val;
}
