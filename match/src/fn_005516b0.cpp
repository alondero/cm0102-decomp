#include "match.h"

struct T {
    u32 fn_005516b0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, void *, void *, u32); };

u32 T::fn_005516b0()
{
    u8 *self = (u8 *)this;
    u32 table;
    u32 result;
    table = *(u32 *)self;
    *(u32 *)(self + 0x28) = 0xc3500;
    result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 0x3c), (void *)(self + 0x3a), 0);
    *(u32 *)(self + 0xa3) = result;
    *(self + 0x49) = 4;
    *(self + 0x4a) = 3;
    return 1;
}
