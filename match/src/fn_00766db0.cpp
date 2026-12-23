#include "match.h"

struct T {
    u32 fn_00766db0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_00766db0()
{
    u32 self = (u32)this;
    u32 table;
    u32 target;
    u32 value;
    table = *(u32 *)self;
    *(u16 *)(self + 0xdb) = 0;
    *(u8 *)(self + 0xbe) = 0;
    *(u8 *)(self + 0xbf) = 0;
    *(u8 *)(self + 0xc0) = 0;
    *(u8 *)(self + 0xc1) = 0;
    *(u8 *)(self + 0x49) = 9;
    *(u8 *)(self + 0x4a) = 9;
    *(u16 *)(self + 0x3c) = 1;
    target = *(u32 *)(table + 0x3c);
    value = ((V3c_0 *)self)->call(0xffffffffu, self + 0xa9, self + 0x3a, 0);
    *(u32 *)(self + 0xba) = value;
    return 1;
}
