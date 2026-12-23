#include "match.h"

extern "C" u32 fn_00944c94(u32);
struct T {
    void fn_0077a870();
    u32 fn_008ae2a0();
};

void T::fn_0077a870()
{
    u32 self = (u32)this;
    u64 result;
    u32 address;
    result = ((T *)self)->fn_008ae2a0();
    address = *(u32 *)self;
    if (address != 0u) {
        result = fn_00944c94(address);
    }
    result;
}
