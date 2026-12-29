#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[8]; s32 a; s32 b; u8 r[1]; s16 d; s32 c; };
#pragma pack(pop)

s32 compare_media_entries(s32 first, s32 second)
{
    if (first == 0) {
        return -1;
    }
    if (second == 0) {
        return 1;
    }
    R *x = (R *)first, *y = (R *)second;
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
