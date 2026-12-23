#include "match.h"

struct T {
    u32 fn_00580010();
    u32 fn_00580040();
    u32 fn_00684cd0();
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual u32 call(u32, u32); };

u32 T::fn_00580010()
{
    u32 self = (u32)this;
    u32 value;
    u32 table;
    ((T *)self)->fn_00684cd0();
    value = *(u32 *)(self + 0xfb);
    if (value) {
        return value;
    }
    table = *(u32 *)self;
    value = ((V10_0 *)self)->call(1, 0);
    if ((u8)value) {
        value = ((T *)self)->fn_00580040();
    }
    return value;
}
