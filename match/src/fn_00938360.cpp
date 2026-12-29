#include "game.h"
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
#pragma pack(push, 1)
struct Vm { u8 p0[20]; s16 a, b, c2, d; u8 p1c[36]; s16 r; s32 f1, f2, f3; };
#pragma pack(pop)

void set_projection_from_stack(s32 context)
{
    Ctx *k = (Ctx *)context;
    Vm *m = (Vm *)context;
    m->b = *--k->sp;
    m->a = *--k->sp;
    s16 dot = (m->c2 * m->a + 0x2000 >> 14) + (m->d * m->b + 0x2000 >> 14);
    if (dot > -1024 && dot < 1024) {
        dot = dot < 0 ? -0x4000 : 0x4000;
    }
    m->r = dot;
    m->f1 = (u32)move_point_along_freedom;
    m->f2 = (u32)project_vector;
    m->f3 = (u32)project_vector;
}
