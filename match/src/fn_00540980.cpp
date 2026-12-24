#include "match.h"

#pragma pack(push, 1)
struct P { u8 p[94]; u8 flags; };
#pragma pack(pop)

P *fn_00540980(P *a1, s8 a2)
{
    if (a2 & 3) {
        a1->flags &= 12;
    } else {
        a1->flags &= 3;
    }
    a1->flags |= a2;
    return a1;
}
