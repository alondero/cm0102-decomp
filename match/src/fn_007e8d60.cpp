#include "match.h"

struct T {
    u32 fn_007e82e0(u32, u32);
    u32 fn_007e8d60(u32, u32, u32, u32);
};
struct V14_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_007e8d60(u32 key, u32 second, u32 third, u32 fourth)
{
    u32 self = (u32)this;
    u32 found;
    u32 a;
    u32 b;
    u32 c;
    u32 table;
    u32 (__fastcall *method)(u32, u32, u32, u32, u32);
    found = ((T *)self)->fn_007e82e0(key, 0);
    if (found == 0) {
        return 0;
    }
    c = fourth;
    table = *(u32 *)self;
    b = third;
    a = second;
    method = (u32 (__fastcall *)(u32, u32, u32, u32, u32))*(u32 *)(table + 0x14u);
    return ((V14_0 *)self)->call(found, a, b, c);
}
