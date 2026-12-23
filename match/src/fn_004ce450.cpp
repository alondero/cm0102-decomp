#include "match.h"
#include "classes.h"
void before() {}

struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00989680[];
struct T {
    s32 fn_004ce450(u32, u32);
    s32 fn_0085fc50(u32, u32, u32, u32, u32, u32, u32);
};

s32 T::fn_004ce450(u32 first, u32 second)
{
    u32 unused_this = (u32)this;
    s32 first_value;
    s32 minimum;
    s32 second_value;
    s32 result;
    Search o_scratch;
    minimum = (u32)g_00989680;
    first_value = ((T *)(u16 *)(u32 *)&o_scratch)->fn_0085fc50(first, second, 0xffffffffu, 1u, 0xbu, 0u, 0u);
    if (first_value < minimum) {
        minimum = first_value;
    }
    second_value = ((T *)(u16 *)(u32 *)&o_scratch)->fn_0085fc50(first, second, 0xffffffffu, 2u, 0xbu, 0u, 0u);
    result = second_value;
    if (result >= minimum) {
        result = minimum;
    }
    return result;
}
