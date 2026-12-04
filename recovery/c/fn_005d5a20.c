#include "cmre.h"
#include "cmre_x87.h"

long double CM_CDECL cm_fn_005d5a20(double base, double exponent)
{
    long double base_operand = base;
    long double exponent_operand = exponent;
    /* At preferred-image VA 0x005d5a28 the helper receives the base in ST1
       and the exponent in ST0; the wrapper returns the helper's result.
       CM0102 3.9.68 SHA-256: 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
    return cm_x87_CIpow(base_operand, exponent_operand);
}
