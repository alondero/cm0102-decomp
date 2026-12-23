#include "match.h"

extern "C" u8 g_00ae2918[];
extern "C" u32 fn_009452ca(u32);

u32 fn_0055f270()
{
    u32 value;
    value = *(u32 *)g_00ae2918;
    if (value != 0) {
        value = fn_009452ca(value);
        *(u32 *)g_00ae2918 = 0;
    }
    return value;
}
