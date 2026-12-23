#include "match.h"


struct K { s32 a, b, c; };
s32 fn_004dc970(K *a1, K *a2)
{
    if (a1 == 0) return -1;
    if (a2 == 0) return 1;
    if (a1->a == a2->a) {
        if (a1->b == a2->b) return a1->c - a2->c;
        return a1->b - a2->b;
    }
    return a1->a - a2->a;
}
