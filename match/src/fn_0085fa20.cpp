#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s8 fn_0085fa20();
};

s8 T::fn_0085fa20()
{
    s32 self = (s32)this;
    s8 v1;
    v1 = ((Bits0_6 *)(self + 53))->field == 1;
    return v1;
}
