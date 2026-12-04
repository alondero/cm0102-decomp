/* fn_0043ad20 -- CM 01/02 3.9.68 (cm0102.exe, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   preferred-image VA 0x0043ad20, image base 0x00400000.

   Plain C translation of the recovered function. Callee boundaries stay
   explicit, and every memory access follows the original instruction order,
   including the repeated reloads of the field at offset 0xb1 and of the
   pointers it holds. The receiver is passed in ECX, as in the original.

   The vtable-slot call on the constant-2 branch is not exercised by the
   canonical fixtures: those inputs fault while chasing the intermediate
   pointers, before the indirect call. Its receiver convention therefore
   rests on the original instructions -- the object loaded into ECX is left
   unchanged up to the indirect call -- together with the documented
   indirect-slot idiom, rather than on gate evidence. */

#include "cmre.h"

extern void cm_fn_0042bba0(void);
extern u32 CM_THISCALL cm_fn_0048e3e0(u32 self, u32 club, u32 amount_low,
                                       u32 amount_high, u32 kind, u32 year,
                                       u32 fixture, u32 option);
extern u32 CM_THISCALL cm_fn_005999a0(u32 self, u32 value);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern void CM_FASTCALL cm_fn_00684640(int param_1);

/* The indirect slot at table offset 0x30 takes its receiver in ECX, which
   the original leaves holding the doubly-dereferenced object. */
typedef void (CM_THISCALL *cm_vtable_slot_fn)(u32 self);

void CM_FASTCALL cm_fn_0043ad20(int param_1)
{
  u32 self = (u32)param_1;
  u32 field;
  u32 obj;
  u32 res;

  /* Compare the mode field against the constant 2. */
  if (*(volatile u32 *)(self + 0x30) == 2) {
    /* Chase two pointers from the receiver, read the table pointer, then
       fetch the slot at offset 0x30 and call it with the object in ECX. */
    obj = *(volatile u32 *)(self + 0xc);
    obj = *(volatile u32 *)(obj + 8);
    res = *(volatile u32 *)obj;
    res = *(volatile u32 *)(res + 0x30);
    ((cm_vtable_slot_fn)res)(obj);
    cm_fn_0042bba0();
    return;
  }

  /* Hand the receiver to the setup routine. */
  cm_fn_00684640((int)self);

  /* First pair of calls: look up the object held by the 0xb1 field, use it
     as the argument of the global-object lookup, then pass the lookup
     result on together with the pre-pushed constant 0xa4cb8. */
  field = *(volatile u32 *)(self + 0xb1);
  obj = *(volatile u32 *)field;
  res = cm_fn_005a0590(CM_GLOBAL(volatile u32, 0xae2a38), obj);
  cm_fn_005999a0(res, 0xa4cb8);

  /* First eight-argument call: the object from the 0xb1 field is the club
     argument; the remaining constants follow the original push order. */
  field = *(volatile u32 *)(self + 0xb1);
  obj = *(volatile u32 *)field;
  cm_fn_0048e3e0(self, obj, 0xa4cb8, 0, 1, 0, 0, 0xfffffffe);

  /* Second pair of calls: this time read the field at offset 0x3b of the
     object referenced by the 0xb1 field, with constant 0x3d090 carried
     through to the second call. */
  field = *(volatile u32 *)(self + 0xb1);
  obj = *(volatile u32 *)(field + 0x3b);
  res = cm_fn_005a0590(CM_GLOBAL(volatile u32, 0xae2a38), obj);
  cm_fn_005999a0(res, 0x3d090);

  /* Second eight-argument call, using that same 0x3b field as the club. */
  field = *(volatile u32 *)(self + 0xb1);
  obj = *(volatile u32 *)(field + 0x3b);
  cm_fn_0048e3e0(self, obj, 0x3d090, 0, 2, 0, 0, 0xfffffffe);

  cm_fn_0042bba0();
}