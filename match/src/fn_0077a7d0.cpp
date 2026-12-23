#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct T {
    u32 fn_008ae260();
    u32 fn_008aea80(u16);
};

struct fn_008ae180_0077a870 { u8 body[4]; fn_008ae180_0077a870(u16); ~fn_008ae180_0077a870(); };
#pragma pack(push, 1)
struct fn_0077a7d0 : fn_008ae180_0077a870 { fn_0077a7d0(u32, u32, u32); };
#pragma pack(pop)

fn_0077a7d0::fn_0077a7d0(u32 param_2, u32 param_3, u32 param_4)
    : fn_008ae180_0077a870(0x10)
{
    u32 self = (u32)this;
    u32 i;
    u32 status;
    *(u16 *)(self + 0xc3a6au) = 0;
    *(u32 *)(self + 0xc3a5eu) = 0;
    *(u32 *)(self + 0xc3a5au) = 0;
    for (i = 0; i < 8; i++) {
        *(u32 *)(self + 0x4bau + i * 4u) = 0xffffffffu;
    }
    *(u32 *)(self + 0xc3a62u) = param_3;
    *(u32 *)(self + 0xc3a66u) = param_4;
    *(u32 *)param_2 = 1;
    if (((T *)self)->fn_008ae260() != 0) {
        ((T *)self)->fn_008aea80(0x1a0bu);
    } else {
        *(u32 *)param_2 = 0;
    }
}
