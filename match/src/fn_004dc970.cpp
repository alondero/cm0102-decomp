#include "game.h"
struct K { s32 a, b, c; };

s32 fn_004dc970(K *left, K *right)
{
    if (left == 0) return -1;
    if (right == 0) return 1;
    if (left->a == right->a) {
        if (left->b == right->b) return left->c - right->c;
        return left->b - right->b;
    }
    return left->a - right->a;
}
