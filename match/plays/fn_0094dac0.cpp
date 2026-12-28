#include "match.h"
/* The quotient of two whole numbers of 64 bits without a sign. */
struct Halves {
    u32 low;
    u32 high;
};

/* top:bottom / by, where the quotient fits in 32 bits; `*rest` gets what is left. */
static u32 divide(u32 top, u32 bottom, u32 by, u32 *rest)
{
    u32 quotient;
    u32 left;
    __asm {
        mov edx, top
        mov eax, bottom
        div by
        mov quotient, eax
        mov left, edx
    }
    *rest = left;
    return quotient;
}

extern "C" u64 __stdcall fn_0094dac0(Halves a, Halves b)
{
    union {
        Halves half;
        u64 whole;
    } result;
    u32 rest;
    if (b.high == 0) {
        result.half.high = divide(0, a.high, b.low, &rest);
        result.half.low = divide(rest, a.low, b.low, &rest);
        return result.whole;
    }
    /* Both lose low bits until the divisor has 32: the quotient is then right, or one too large. */
    Halves n = a;
    Halves d = b;
    do {
        d.low = d.low >> 1 | d.high << 31;
        d.high >>= 1;
        n.low = n.low >> 1 | n.high << 31;
        n.high >>= 1;
    } while (d.high != 0);
    u32 quotient = divide(n.high, n.low, d.low, &rest);
    union {
        Halves half;
        u64 whole;
    } product;
    product.whole = (u64)b.low * quotient;
    u32 more = b.high * quotient;
    product.half.high += more;
    if (product.half.high < more || product.half.high > a.high || product.half.high == a.high && product.half.low > a.low) {
        quotient--;
    }
    result.half.high = 0;
    result.half.low = quotient;
    return result.whole;
}
