/* Recovered from preferred-image VA 0x00438b10, image base 0x00400000, CM0102 3.9.68
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86). */
#include "cmre.h"
extern void CM_THISCALL cm_fn_00438b30(u32 self);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);

u32 CM_THISCALL cm_fn_00438b10(u32 param_1, u8 param_2)
{
  cm_fn_00438b30(param_1);
  if ((param_2 & 1) != 0) {
    cm_fn_00944c94((void *)(param_1));
  }
  return param_1;
}
