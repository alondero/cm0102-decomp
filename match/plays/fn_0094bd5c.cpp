#include "match.h"
/* x to the power of y where one of them is infinite. 1: there is no answer. Leaves `*result` alone when both are ordinary. */
/* The exponent's half of a double; the other one is 0 for an infinite number. */
#define HIGH(x) (((s32 *)&(x))[1])
#define LOW(x) (((s32 *)&(x))[0])

extern "C" double g_00ad9800;                   /* infinite */
extern "C" double g_00ad9808;                   /* not a number */
extern "C" double g_00ad9820;                   /* -0 */
extern "C" s32 fn_0094be8c(double);

extern "C" s32 fn_0094bd5c(double x, double y, double *result)
{
    volatile double size = x < 0.0 ? -x : x;
    if (HIGH(y) == 0x7ff00000 && LOW(y) == 0) {
        if (size > 1.0) {
            *result = g_00ad9800;
        } else if (size < 1.0) {
            *result = 0.0;
        } else {
            *result = g_00ad9808;
            return 1;
        }
    } else if (HIGH(y) == (s32)0xfff00000 && LOW(y) == 0) {
        if (size > 1.0) {
            *result = 0.0;
        } else if (size < 1.0) {
            *result = g_00ad9800;
        } else {
            *result = g_00ad9808;
            return 1;
        }
    } else if (HIGH(x) == 0x7ff00000 && LOW(x) == 0) {
        *result = y > 0.0 ? g_00ad9800 : y < 0.0 ? 0.0 : 1.0;
    } else if (HIGH(x) == (s32)0xfff00000 && LOW(x) == 0) {
        s32 whole = fn_0094be8c(y);
        if (y > 0.0) {
            *result = whole == 1 ? -g_00ad9800 : g_00ad9800;
        } else if (y < 0.0) {
            *result = whole == 1 ? g_00ad9820 : 0.0;
        } else {
            *result = 1.0;
        }
    }
    return 0;
}
