#include "match.h"

struct Ctx { u8 *code; s32 op; u8 *prog; u8 p[20]; s32 *sp; u8 *p24; u8 *obj; u8 p2c[4]; s32 x30; s32 x34; s32 x38; s16 x3c; s16 x3e; };

void fn_00938820(Ctx *c)
{
    s32 v = *--c->sp;
    switch (c->op - 16) {
    case 0: c->x30 = v; break;
    case 1: c->x34 = v; break;
    case 2: c->x38 = v; break;
    case 7: c->x3e = v - 1; break;
    }
}
