#include "game.h"
#pragma optimize("s", on)
struct FP { s32 max_exp; s32 min_exp; s32 precision; s32 exp_width; s32 format_width; s32 bias; };

extern "C" s32 fn_0094f8db(u16 *pld12, u32 *d, FP *format)
{
    u32 man[3];
    u32 saved[3];
    s32 bexp;
    s32 retval;
    s32 exponent = (pld12[5] & 0x7fff) - 0x3fff;
    u32 sign = pld12[5] & 0x8000;
    man[0] = *(u32 *)(pld12 + 3);
    man[1] = *(u32 *)(pld12 + 1);
    man[2] = (u32)pld12[0] << 16;
    if (exponent == -0x3fff) {
        bexp = 0;
        if (fn_0094f833((s32)man)) {
            retval = 0;
        } else {
            fn_0094f827((s32)man);
            retval = 2;
        }
    } else {
        fn_0094f80c((s32)saved, (s32)man);
        if (fn_0094f780((s32)man, format->precision)) {
            exponent++;
        }
        if (exponent < format->min_exp - format->precision) {
            fn_0094f827((s32)man);
            bexp = 0;
            retval = 2;
        } else if (exponent <= format->min_exp) {
            s32 shift = format->min_exp - exponent;
            fn_0094f80c((s32)man, (s32)saved);
            fn_0094f84e((s32)man, shift);
            fn_0094f780((s32)man, format->precision);
            fn_0094f84e((s32)man, format->exp_width + 1);
            bexp = 0;
            retval = 2;
        } else if (exponent >= format->max_exp) {
            fn_0094f827((s32)man);
            man[0] |= 0x80000000;
            fn_0094f84e((s32)man, format->exp_width);
            bexp = format->max_exp + format->bias;
            retval = 1;
        } else {
            bexp = exponent + format->bias;
            man[0] &= 0x7fffffff;
            fn_0094f84e((s32)man, format->exp_width);
            retval = 0;
        }
    }
    bexp = (bexp << (31 - format->exp_width)) | (sign ? 0x80000000 : 0) | man[0];
    if (format->format_width == 64) {
        d[1] = bexp;
        d[0] = man[1];
    } else if (format->format_width == 32) {
        d[0] = bexp;
    }
    return retval;
}
