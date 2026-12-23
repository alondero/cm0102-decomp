#include "match.h"

void fn_00937e50();

struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
#pragma pack(push, 1)
struct Vm { u8 p0[20]; s16 a, b, c2, d; u8 p1c[36]; s16 r; s32 f1, f2, f3; };
#pragma pack(pop)
void fn_009383f0(s32 a1)
{
    Ctx *k = (Ctx *)a1;
    Vm *m = (Vm *)a1;
    m->d = *--k->sp;
    m->c2 = *--k->sp;
    s16 v1 = (m->a * m->c2 + 0x2000 >> 14) + (m->b * m->d + 0x2000 >> 14);
    if (v1 > -1024 && v1 < 1024) {
        v1 = v1 < 0 ? -0x4000 : 0x4000;
    }
    m->r = v1;
    m->f1 = (u32)fn_00937e50;
}
