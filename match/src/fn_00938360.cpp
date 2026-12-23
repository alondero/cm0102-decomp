#include "match.h"

void fn_00937e50();
void fn_009380c0();

struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
#pragma pack(push, 1)
struct Vm { u8 p0[20]; s16 a, b, c2, d; u8 p1c[36]; s16 r; s32 f1, f2, f3; };
#pragma pack(pop)
void fn_00938360(s32 a1)
{
    Ctx *k = (Ctx *)a1;
    Vm *m = (Vm *)a1;
    m->b = *--k->sp;
    m->a = *--k->sp;
    s16 v1 = (m->c2 * m->a + 0x2000 >> 14) + (m->d * m->b + 0x2000 >> 14);
    if (v1 > -1024 && v1 < 1024) {
        v1 = v1 < 0 ? -0x4000 : 0x4000;
    }
    m->r = v1;
    m->f1 = (u32)fn_00937e50;
    m->f2 = (u32)fn_009380c0;
    m->f3 = (u32)fn_009380c0;
}
