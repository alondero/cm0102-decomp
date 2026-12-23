#include "match.h"

void fn_00938a10(s32, s32, s32);
void fn_00936f90();

struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
void fn_009388d0(Ctx *c)
{
    s32 v = *--c->sp;
    u8 *o = c->obj + 88;
    fn_00938a10((s32)c, v, 1);
    *(s32 *)(o + 24) = (u32)fn_00936f90;
}
