#include "match.h"

#pragma pack(push, 1)
struct Man { u8 p[66]; s8 kind; u8 q[10]; u16 w; };
struct T { u8 p[73]; u8 a : 4, ax : 4; u8 b : 4, bx : 4;
    void fn_004124e0(Man *);
};
#pragma pack(pop)

void T::fn_004124e0(Man *m)
{
    if (m->kind > -1) {
        m->w = m->w & 0xff35 | 0x35;
        return;
    }
    m->w = (s8)a | m->w & 0xfff0; m->w = (s8)b * 16 | m->w & 0xff0f;
}
