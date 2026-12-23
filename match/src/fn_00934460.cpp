#include "match.h"


struct S28 { u8 p[28]; s32 *t; };
void fn_00934460(u32 a1, S28 *a2, s16 a3, s32 a4, u32 a5)
{
    if (a3 != 0) {
        s32 *t = a2->t;
        t[a4] = t[a4] + 32 & 0xffffffc0u;
    }
}
