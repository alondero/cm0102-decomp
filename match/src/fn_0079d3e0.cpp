#include "match.h"

extern "C" u8 g_00969084[];
struct T {
    float fn_0079d3e0(u32);
};

float T::fn_0079d3e0(u32 key)
{
    u32 self = (u32)this;
    u32 index;
    u32 base;
    if (key == 0) {
        return *(float *)g_00969084;
    }
    index = *(u32 *)key;
    base = *(u32 *)self;
    return *(float *)(base + index * 17u + 4u);
}
