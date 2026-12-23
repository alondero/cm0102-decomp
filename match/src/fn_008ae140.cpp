#include "match.h"

extern "C" u8 g_00a695e4[];
extern "C" u32 fn_00944c9f(u32, u32, ...);

void __stdcall fn_008ae140(u32 source, u32 destination)
{
    u32 fourth;
    u32 third;
    u32 second;
    u32 first;
    u32 dest;
    fourth = *(u8 *)(source + 7u);
    third = *(u8 *)(source + 6u);
    second = *(u8 *)(source + 5u);
    first = *(u8 *)(source + 4u);
    dest = destination;
    fn_00944c9f(dest, (u32)g_00a695e4, first, second, third, fourth);
}
