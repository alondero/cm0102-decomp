#include "match.h"


struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
void fn_00938bf0(Ctx *c)
{
    s32 *sp = c->sp;
    s32 a = *--sp;
    s32 b = *--sp;
    *sp++ = a;
    *sp++ = b;
}
