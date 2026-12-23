#include "match.h"

struct T {
    u32 fn_00858e70();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_00858e70()
{
    u32 self = (u32)this;
    u32 table;
    u32 (__fastcall *method)(u32, u32, u32, u32, u32);
    u32 result;
    table = *(u32 *)self;
    method = (u32 (__fastcall *)(u32, u32, u32, u32, u32))*(u32 *)(table + 0x3cu);
    result = ((V3c_0 *)self)->call(0xffffffffu, self + 0x3cu, self + 0x3au, 0);
    *(u32 *)(self + 0xa3u) = result;
    return 1;
}
