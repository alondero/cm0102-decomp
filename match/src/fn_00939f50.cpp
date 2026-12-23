#include "match.h"

struct Vm { s32 *a; s32 *b; s32 *x; s32 *y; };
struct Ctx { u8 *code; u8 op; u8 op1[3]; u8 *prog; u8 *h; Vm *vm; u8 p14[12]; s32 *sp; };
typedef s32 (*Fn)(Ctx *, s32, s32);

inline void push(Ctx *c, s32 v) { *c->sp = v; c->sp++; }
void fn_00939f50(Ctx *c)
{
    s32 n = *--c->sp;
    Vm *m = c->vm;
    if (c->op & 1) {
        push(c, ((Fn)*(s32 *)((u8 *)c + 0x4a))(c, m->x[n], m->y[n]));
    } else {
        push(c, ((Fn)*(s32 *)((u8 *)c + 0x46))(c, m->a[n], m->b[n]));
    }
}
