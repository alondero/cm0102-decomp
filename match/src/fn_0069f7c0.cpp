#include "game.h"

u32 ManagerManager::set_club_confidence(u32 *index, s16 value)
{
    u32 *self = (u32 *)this;
    char *base;
    base = (char *)*self;
    u32 n = *index;
    *(u16 *)((u32)base + n * 73 + 6) = (u16)value;
    n = *index;
    base = (char *)*self;
    *(u16 *)((u32)base + n * 73 + 8) = (u16)value;
    n = *index;
    base = (char *)*self;
    *(u16 *)((u32)base + n * 73 + 12) = (u16)value;
    n = *index;
    base = (char *)*self;
    *(u16 *)((u32)base + n * 73 + 10) = (u16)value;
    return n * 73;
}
