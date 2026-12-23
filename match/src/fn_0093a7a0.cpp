#include "match.h"


struct Ctx { s32 ip; u8 pad[28]; s32 *sp; };
void fn_0093a7a0(Ctx *c)
{
    s32 obj = *(s32 *)((u8 *)c + 40) + 88;
    s32 v = *--c->sp;
    *c->sp = ((s32 (*)(Ctx *, s32, s32))*(s32 *)(obj + 24))(c, v, 0);
    c->sp++;
}
