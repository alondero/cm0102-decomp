#include "match.h"
/* A number as its digits, for printing: {sign, exponent, whether it is a number, the digits}. */
struct Long {
    u32 low;
    u32 high;
    u16 exponent;
};
struct Digits {
    s16 exponent;
    s8 sign;
    s8 length;
    s8 text[24];
};
extern "C" Digits g_00de3260;
extern "C" s32 g_00de3280[4];
extern "C" void fn_0094fba8(Long *, double *);
extern "C" s32 fn_009525f9(Long, s32, s32, Digits *);

extern "C" s32 *fn_0094fb44(double x)
{
    Long number;
    fn_0094fba8(&number, &x);
    g_00de3280[2] = fn_009525f9(number, 17, 0, &g_00de3260);
    g_00de3280[0] = g_00de3260.sign;
    g_00de3280[1] = g_00de3260.exponent;
    g_00de3280[3] = (s32)g_00de3260.text;
    return g_00de3280;
}
