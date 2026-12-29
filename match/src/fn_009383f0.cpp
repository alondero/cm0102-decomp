#include "game.h"
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
#pragma pack(push, 1)
struct Vm { u8 p0[20]; s16 a, b, c2, d; u8 p1c[36]; s16 r; s32 f1, f2, f3; };
#pragma pack(pop)

void set_freedom_from_stack(s32 context)
{
    Ctx *k = (Ctx *)context;
    Vm *m = (Vm *)context;
    m->d = *--k->sp;
    m->c2 = *--k->sp;
    s16 dot = (m->a * m->c2 + 0x2000 >> 14) + (m->b * m->d + 0x2000 >> 14);
    if (dot > -1024 && dot < 1024) {
        dot = dot < 0 ? -0x4000 : 0x4000;
    }
    m->r = dot;
    m->f1 = (u32)move_point_along_freedom;
}
