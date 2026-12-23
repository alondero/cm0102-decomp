#include "match.h"


struct Stk { u8 p0[8]; s32 *tbl; u8 p1[16]; s16 n; u8 p2[6]; s16 *st; };
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; u8 *p24; u8 *obj; };
void fn_00938b80(Ctx *c)
{
    Stk *k = (Stk *)(c->p24 + 44);
    s32 *t = k->tbl;
    s32 i = k->st[k->n - 1] + 1;
    *c->sp = t[i + 1] - t[i];
    c->sp++;
}
