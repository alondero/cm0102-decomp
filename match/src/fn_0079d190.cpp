#include "match.h"

struct T {
    void fn_0079d190(u32);
};

void T::fn_0079d190(u32 arg1)
{
    u32 self = (u32)this;
    u32 index;
    u32 base;
    if (arg1 == 0) {
        return;
    }
    index = *(u32 *)arg1;
    base = *(u32 *)self;
    *(u8 *)(base + index * 17u + 0x0f) = 0;
    index = *(u32 *)arg1;
    base = *(u32 *)self;
    *(u16 *)(base + index * 17u + 0x08) = 0;
    index = *(u32 *)arg1;
    base = *(u32 *)self;
    *(u16 *)(base + index * 17u + 0x0a) = 0;
    index = *(u32 *)arg1;
    base = *(u32 *)self;
    *(u16 *)(base + index * 17u + 0x0c) = 0;
    index = *(u32 *)arg1;
    base = *(u32 *)self;
    *(u32 *)(base + index * 17u + 0x04) = 0;
}
