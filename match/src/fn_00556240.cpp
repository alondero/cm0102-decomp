#include "game.h"
SLOT(1, V4_0, void, (u32));

void Discipline::update_ruling_bodies(Date *arg)
{
    u32 self = (u32)this;
    char *table;
    for (s16 offset = 0; offset < 0xacu; offset += 4u) {
        table = (char *)*(u32 *)self;
        u32 object = *(u32 *)((u32)table + offset);
        if (object != 0) {
            u32 vtable = *(u32 *)object;
            ((V4_0 *)object)->call((u32)arg);
        }
    }
}
