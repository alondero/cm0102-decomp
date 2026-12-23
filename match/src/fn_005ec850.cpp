#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_009cf31c[];
extern "C" u8 g_00ae23a8[];
struct T {
    void fn_005ec8e0(u32);
    u32 fn_0076a280(u32);
};

struct fn_00768290_007682b0 { virtual void fn_005ec8e0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_005ec850 : fn_00768290_007682b0 { fn_005ec850(u32); virtual void fn_005ecd30(); virtual void fn_007683a0(); virtual void fn_005a53c0(); virtual void fn_005ece90(); };
#pragma pack(pop)

fn_005ec850::fn_005ec850(u32 param_2)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    u32 index;
    u32 base;
    u32 field_value;
    field_value = *(u32 *)g_00ae23a8 + *(u32 *)g_009cf31c * 0x122u;
    *(u32 *)(self + 0x13u) = 0x16u;
    *(u8 *)(self + 0x12u) = 1;
    *(u32 *)(self + 0x0eu) = field_value;
    if (param_2 != 0 && ((T *)self)->fn_0076a280(param_2) != 0) {
        return;
    }
    ((T *)self)->fn_005ec8e0(param_2);
}
