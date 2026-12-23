#include "match.h"

extern "C" u8 g_00ad9ca8[];
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_0043f440();
};

s32 T::fn_0043f440()
{
    s32 self = (s32)this;
    return strlen((s8 *)g_00ad9ca8);
}
