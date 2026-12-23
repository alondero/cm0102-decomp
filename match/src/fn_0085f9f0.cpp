#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s8 fn_0085f9f0();
};

s8 T::fn_0085f9f0()
{
    s32 self = (s32)this;
    s8 v1;
    v1 = ((Bits0_6 *)(self + 53))->field == 3;
    return v1;
}
