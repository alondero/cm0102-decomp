#include "match.h"

struct Ctx { u8 *code; s16 op; s16 op2; u8 *prog; u8 p[20]; s32 *sp; u8 *p24; u8 *obj; u8 p2c[4]; s32 x30; s32 x34; s32 x38; s16 x3c; s16 x3e; };

void fn_00939d10(Ctx *c)
{
    s32 *sp = c->sp;
    u8 *p = c->code;
    for (s16 n = c->op - 176; n >= 0; n--) *sp++ = *p++;
    c->sp = sp;
    c->code = p;
}
