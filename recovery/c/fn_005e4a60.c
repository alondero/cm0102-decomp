/* Translation of fn_005e4a60 (preferred-image VA 0x005e4a60).
   The routine is a guarded setup gate. A nonzero flag makes it return zero at
   once. Otherwise it forwards its incoming stack argument to a helper, checks
   four receivers in order, then resolves seven stored path strings through a
   helper and registers each one, returning whether the final registration
   succeeded. All calls and memory reads are kept in the original order. */
#include "cmre.h"

#define GATE_FLAG CM_GLOBAL(int, 0x00aebe0c)

extern u32 CM_THISCALL cm_fn_005b0b60(u32 *receiver, int selector);
extern void CM_CDECL cm_fn_005b1f30(u32 requested_index);
extern u32 CM_CDECL cm_fn_005e4ba0(s16 index, u32 path);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);

u32 cm_fn_005e4a60(u32 param_1)
{
    u32 path;
    u32 result;

    if (GATE_FLAG != 0)
        return 0;

    cm_fn_005b1f30(param_1);

    if (cm_fn_005b0b60((u32 *)0x00aebdf4, 3) == 0)
        return 0;
    if (cm_fn_005b0b60((u32 *)0x00aebdf8, 0) == 0)
        return 0;
    if (cm_fn_005b0b60((u32 *)0x00aebdfc, 1) == 0)
        return 0;
    if (cm_fn_005b0b60((u32 *)0x00aebe00, 2) == 0)
        return 0;

    path = cm_fn_0090bde0((u8 *)0x009c3718, (u8 *)0x009cda30);
    if (cm_fn_005e4ba0(1, path) == 0)
        return 0;

    path = cm_fn_0090bde0((u8 *)0x009c3718, (u8 *)0x009cda1c);
    if (cm_fn_005e4ba0(2, path) == 0)
        return 0;

    path = cm_fn_0090bde0((u8 *)0x009c3718, (u8 *)0x009cda0c);
    if (cm_fn_005e4ba0(3, path) == 0)
        return 0;

    path = cm_fn_0090bde0((u8 *)0x009c3718, (u8 *)0x009cd9fc);
    if (cm_fn_005e4ba0(4, path) == 0)
        return 0;

    path = cm_fn_0090bde0((u8 *)0x009c3718, (u8 *)0x009cd9ec);
    if (cm_fn_005e4ba0(5, path) == 0)
        return 0;

    path = cm_fn_0090bde0((u8 *)0x009c3718, (u8 *)0x009cd9d4);
    if (cm_fn_005e4ba0(6, path) == 0)
        return 0;

    path = cm_fn_0090bde0((u8 *)0x009c3718, (u8 *)0x009cd9bc);
    result = cm_fn_005e4ba0(7, path);
    return result != 0;
}
