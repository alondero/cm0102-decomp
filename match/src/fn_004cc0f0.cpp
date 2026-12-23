#include "match.h"

struct T {
    u8 fn_004cbb60(u32, u32);
    u32 fn_004cbd20(u32, u32, u32);
    u32 fn_004cc0f0(u32, u32);
};

u32 T::fn_004cc0f0(u32 first, u32 second)
{
    u32 self = (u32)this;
    u8 result;
    result = ((T *)self)->fn_004cbb60(first, second);
    if (result != 2 && result != 4) {
        return 0;
    }
    return ((T *)self)->fn_004cbd20(first, second, 0);
}
