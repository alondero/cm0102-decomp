#include "match.h"


#pragma pack(push, 1)
struct R { u8 p[8]; s32 a; s32 b; u8 r[1]; s16 d; s32 c; };
#pragma pack(pop)
s32 fn_00757ee0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        return -1;
    }
    if (a2 == 0) {
        return 1;
    }
    R *x = (R *)a1, *y = (R *)a2;
    if (x->a == y->a) {
        if (x->b == y->b) {
            if (x->c == y->c) {
                return x->d - y->d;
            }
            return x->c - y->c;
        }
        return x->b - y->b;
    }
    return x->a - y->a;
}
