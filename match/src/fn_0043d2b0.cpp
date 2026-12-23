#include "match.h"
#include "classes.h"
void before() {}

struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009cf260[];
extern "C" u8 g_00ae23a8[];
struct T {
    void fn_0043d340(u32);
    u32 fn_0076a280(u32);
};

struct fn_00768290_007682b0 { virtual void fn_0043d340(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_0043d2b0 : fn_00768290_007682b0 { fn_0043d2b0(u32); virtual void fn_0043e990(); virtual void fn_005a96b0(); virtual void fn_005a53c0(); virtual void fn_0043f070(); };
#pragma pack(pop)

fn_0043d2b0::fn_0043d2b0(u32 arg)
    : fn_00768290_007682b0()
{
    u32 *self = (u32 *)this;
    u32 index;
    u32 base;
    u32 input;
    u32 scaled;
    u32 object_address;
    input = arg;
    *(u32 *)((u32)self + 0x0eu) = *(u32 *)g_00ae23a8 + *(u32 *)g_009cf260 * 0x122u;
    *(u32 *)((u32)self + 0x13u) = 5;
    *(u8 *)((u32)self + 0x12u) = 1;
    if (input != 0 && ((T *)self)->fn_0076a280(input) != 0) {
    } else {
        ((T *)self)->fn_0043d340(input);
    }
}
