#include "match.h"

struct Bits4_2 {
    u8 before : 4;
    u8 field : 2;
};
extern "C" u8 g_00ae2d0c[];
struct T {
    s8 fn_007a7eb0(s32);
};

s8 T::fn_007a7eb0(s32 a1)
{
    s32 self = (s32)this;
    return ((Bits4_2 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 11))->field;
}
