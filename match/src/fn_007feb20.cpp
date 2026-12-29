#include "game.h"

void Scrman::set_initial_page(u32 a, char *b, u32 c, char *d, u32 e, char *f, u32 g)
{
    Scrman *self = this;
    char *edx;
    u32 eax = a;
    edx = b;
    self->field_37d4 = eax;
    eax = c;
    self->field_37d8 = edx;
    edx = d;
    self->field_37dc = eax;
    eax = e;
    self->field_37e0 = edx;
    edx = f;
    self->field_37e4 = (char *)eax;
    eax = eax & 0xffff0000u | (u16)g;
    self->field_37e8 = edx;
    self->field_37ec = (u16)eax;
    eax;
}
