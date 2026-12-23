#include "match.h"

struct T {
    u32 fn_007c8a50();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, void *, void *, u32); };

u32 T::fn_007c8a50()
{
    u8 *self = (u8 *)this;
    u32 table;
    u32 result;
    table = *(u32 *)self;
    *(u32 *)(self + 0x28) = 0x927c0;
    result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 0x3c), (void *)(self + 0x3a), 0);
    *(u32 *)(self + 0xa3) = result;
    return 1;
}
