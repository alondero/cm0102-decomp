#include "match.h"

struct T {
    s32 fn_0071dd70(s32);  // copy_record
    void copy_match_header(s32);  // fn_0071df00
};

#pragma pack(push, 1)
struct E { u8 x[73]; E &operator=(const E &o) { ((T *)this)->copy_match_header((s32)&o); return *this; } };
struct R {
    s8 b0;
    s8 b1;
    s8 b2;
    s8 b3;
    s8 b4;
    s8 b5;
    s8 b6;
    s8 b7;
    s8 b8;
    s8 b9;
    s8 b10;
    s8 b11;
    s8 b12;
    s8 b13;
    s8 b14;
    s8 b15;
    s8 b16;
    s16 w0, w1, w2, w3, w4, w5, w6;
    s8 c[5], d[5], e[5], f[5];
    s8 g, h;
    s16 i[11], j[11];
    s32 k, l;
    s16 m, n, o, q;
    E els[20];
};
#pragma pack(pop)
s32 T::fn_0071dd70(s32 source)
{
    *(R *)this = *(R *)source;
    return (s32)this;
}
