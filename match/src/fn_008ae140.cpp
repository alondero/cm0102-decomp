#include "game.h"

void __stdcall fn_008ae140(u32 source, u32 destination)
{
    char *dest;
    u32 fourth = *(u8 *)(source + 7u);
    u32 third = *(u8 *)(source + 6u);
    u32 second = *(u8 *)(source + 5u);
    u32 first = *(u8 *)(source + 4u);
    dest = (char *)destination;
    print_to_text(dest, ip_address_format, first, second, third, fourth);
}
