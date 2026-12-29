#include "game.h"
struct Ctx { u8 *code; s32 op; u8 *prog; u8 p[20]; s32 *sp; u8 *p24; u8 *obj; u8 p2c[4]; s32 x30; s32 x34; s32 x38; s16 x3c; s16 x3e; };
struct E { s32 off; u16 len; u16 idx; };

void fn_0093abf0(Ctx *c)
{
    u8 *o = c->obj;
    s32 n = *--c->sp;
    E *e = *(E **)(s32)(o + 144) + n;
    u8 *s = *(u8 **)((s32)(o + 156) + e->idx * 4) + e->off;
    ((void (*)(Ctx *, u8 *, u8 *))*(s32 *)((u8 *)c + 78))(c, s, s + e->len);
}
