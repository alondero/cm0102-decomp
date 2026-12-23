#include "match.h"

extern "C" u8 g_00ae1050[];
struct T {
    u32 fn_004cf5a0(u32);
    u8 fn_008442d0(u32);
};

u8 T::fn_008442d0(u32 argument)
{
    u32 unused_this = (u32)this;
    u32 self;
    u32 result;
    self = *(u32 *)g_00ae1050;
    result = ((T *)self)->fn_004cf5a0(argument);
    if (!result) {
        return 0;
    }
    *(u8 *)(result + 0x4e) &= 0xfd;
    return 1;
}
