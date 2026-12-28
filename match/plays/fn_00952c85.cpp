#include "match.h"
/* Gives a result the value that belongs to an exception of floating point which the program does not want to hear of.
   Returns whether that settled every one that `which` names. */
extern "C" double g_00ad9800;                   /* infinite */
extern "C" double g_00ad9810;                   /* the largest double */
extern "C" void fn_00952f05(s32);               /* raises the exceptions in the processor */
extern "C" double fn_0095101e(double, s32 *);   /* frexp */

extern "C" s32 fn_00952c85(u32 which, double *result, u32 control)
{
    u32 left = which & 31;
    if ((which & 8) != 0 && (control & 1) != 0) {
        fn_00952f05(1);
        left &= ~8;
    } else if ((which & 4) != 0 && (control & 4) != 0) {
        fn_00952f05(4);
        left &= ~4;
    } else if ((which & 1) != 0 && (control & 8) != 0) {        /* too large: infinite or the largest, as it is to round */
        fn_00952f05(8);
        switch (control & 0xc00) {
        case 0:
            *result = *result > 0.0 ? g_00ad9800 : -g_00ad9800;
            break;
        case 0x400:
            *result = *result > 0.0 ? g_00ad9810 : -g_00ad9800;
            break;
        case 0x800:
            *result = *result > 0.0 ? g_00ad9800 : -g_00ad9810;
            break;
        case 0xc00:
            *result = *result > 0.0 ? g_00ad9810 : -g_00ad9810;
            break;
        }
        left &= ~1;
    } else if ((which & 2) != 0 && (control & 16) != 0) {       /* too small: the bits move down until the exponent fits */
        s32 lost = (which & 16) != 0;
        double x = *result;
        if (x != 0.0) {
            s32 exponent;
            x = fn_0095101e(x, &exponent);
            exponent -= 1536;
            if (exponent < -1074) {
                x = 0.0;
                lost = 1;
            } else {
                u32 *bits = (u32 *)&x;
                s32 negative = x < 0.0;
                bits[1] = bits[1] & 0xfffff | 0x100000;
                for (; exponent < -1021; exponent++) {
                    if ((bits[0] & 1) != 0) {
                        lost = 1;
                    }
                    bits[0] = bits[0] >> 1 | bits[1] << 31;
                    bits[1] >>= 1;
                }
                if (negative) {
                    x = -x;
                }
            }
            *result = x;
        } else {
            lost = 1;
        }
        if (lost != 0) {
            fn_00952f05(16);
        }
        left &= ~2;
    }
    if ((which & 16) != 0 && (control & 32) != 0) {
        fn_00952f05(32);
        left &= ~16;
    }
    return left == 0;
}
