#include "match.h"

extern "C" u8 g_00ae1050[];
struct T {
    u32 fn_004cf5a0(u32);
};

u32 __stdcall fn_008442b0(u32 argument)
{
    u32 self;
    u32 result;
    u8 value;
    self = *(u32 *)g_00ae1050;
    result = ((T *)self)->fn_004cf5a0(argument);
    if (result != 0) {
        value = *(u8 *)(result + 0x4eu);
        *(u8 *)(result + 0x4eu) = value | 2u;
    }
    return result;
}
