#include "match.h"

extern "C" u8 g_00a83744[];
extern "C" u8 g_00a83750[];
extern "C" u8 g_00a83760[];
extern "C" u8 g_00a83774[];
u32 fn_0066f4e0(u32, u32, ...);

u32 fn_008679a0(s8 kind, u32 dst)
{
    switch (kind) {
    case 0:
        return fn_0066f4e0(dst, (u32)g_00a83744);
    case 1:
        return fn_0066f4e0(dst, (u32)g_00a83750);
    case 2:
        return fn_0066f4e0(dst, (u32)g_00a83760);
    }
    return fn_0066f4e0(dst, (u32)g_00a83774);
}
