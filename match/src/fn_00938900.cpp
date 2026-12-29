#include "game.h"
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };

void fn_00938900(Ctx *c)
{
    s32 v = *--c->sp;
    u8 *o = (u8 *)(c->obj + 88);
    parse_super_rounding((s32)c, v, 0);
    *(s32 *)(o + 24) = (u32)super_round_diagonal;
}
