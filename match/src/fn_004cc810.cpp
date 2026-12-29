#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 copy_contract(s32);  // fn_004cc810
};

#pragma pack(push, 1)
struct H { u8 x[8]; H &operator=(const H &o) { u8 buf[8]; ((T *)this)->copy_date((u32)buf, (s32)&o); return *this; } };
struct R {
    s32 a, b, c, d; s32 e[3]; u8 f[5]; s32 g; H h; H i;
    s8 b0 : 6; s8 b6 : 1; u8 b7 : 1;
    s32 j; s8 k; s16 l; s8 m, n, o_; s32 p; s8 q; s32 r; s8 s_; s32 t; s8 u;
    u8 c0 : 4; u8 c4 : 4;
};
#pragma pack(pop)
s32 T::copy_contract(s32 source)
{
    *(R *)this = *(R *)source;
    return (s32)this;
}
