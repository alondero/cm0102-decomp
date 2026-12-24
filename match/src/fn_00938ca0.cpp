#include "match.h"


struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
void fn_00938ca0(Ctx *c)
{
    s32 *sp = c->sp;
    s32 x = *--sp;
    s32 y = *--sp;
    *sp = x;
    s32 z = *--sp;
    *sp = y;
    sp[2] = z;
}
