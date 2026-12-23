#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae3138[];
void fn_00800000();
struct T {
    void fn_0043f4e0(u32);
    void fn_00867b70();
};

void T::fn_00867b70()
{
    u32 self = (u32)this;
    u32 global;
    u32 flags;
    u32 result;
    Money o_value(0);
    if (*(u32 *)(*(u32 *)g_00ae3138 + 4u) & (u32)fn_00800000) {
        *(u32 *)&o_value = *(u32 *)(self + 0xcu) * 52u;
        ((T *)(u32)&*(u32 *)&o_value)->fn_0043f4e0(4);
        result = *(u32 *)&o_value;
        *(u32 *)(self + 0xcu) = (u32)((s32)result / 52);
    } else {
        if (*(u32 *)(*(u32 *)g_00ae3138 + 4u) & 0x400000u) {
            *(u32 *)&o_value = *(u32 *)(self + 0xcu) * 4u;
            ((T *)(u32)&*(u32 *)&o_value)->fn_0043f4e0(8);
            result = *(u32 *)&o_value;
            *(u32 *)(self + 0xcu) = (u32)((s32)result / 4);
        } else {
            *(u32 *)&o_value = *(u32 *)(self + 0xcu);
            ((T *)(u32)&*(u32 *)&o_value)->fn_0043f4e0(8);
            result = *(u32 *)&o_value;
            *(u32 *)(self + 0xcu) = result;
        }
    }
}
