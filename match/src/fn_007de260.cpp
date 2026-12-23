#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits2_1 {
    u8 before : 2;
    u8 field : 1;
};
struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};
struct Bits4_1 {
    u8 before : 4;
    u8 field : 1;
};
struct Bits5_1 {
    u8 before : 5;
    u8 field : 1;
};
struct Bits6_1 {
    u8 before : 6;
    u8 field : 1;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct T {
    s32 fn_007de260(s32, s32, s32, s32);
};

s32 T::fn_007de260(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    if (a2 != 0) {
        *(s8 *)a2 = 1;
    }
    if (a3 != 0) {
        *(s8 *)a3 = -1;
    }
    return (s8)(((Bits6_1 *)(a1 + 10))->field + ((Bits5_1 *)(a1 + 10))->field + ((Bits4_1 *)(a1 + 10))->field + ((Bits3_1 *)(a1 + 10))->field + ((Bits2_1 *)(a1 + 10))->field + ((Bits1_1 *)(a1 + 10))->field + ((Bits7_1 *)(a1 + 10))->field + ((Bits0_1 *)(a1 + 12))->field + ((Bits0_1 *)(a1 + 11))->field) >= 2;
}
