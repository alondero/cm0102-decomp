#include "match.h"


struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
struct F { u32 lo : 16; u32 hi : 16; };
void fn_00939950(Ctx *c)
{
    s32 v = *--c->sp;
    F *f = (F *)(c->obj + 100);
    if (v == 0) {
        f->hi = 0;
    } else if (v == 1) {
        f->hi = 1;
    } else if (v == 2) {
        f->hi = 2;
    }
}
