#include "match.h"

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct T {
    s8 fn_008857d0();
};

s8 T::fn_008857d0()
{
    s32 self = (s32)this;
    return ((Bits4_4 *)(self + 79))->field;
}
