#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

extern "C" void fn_0093a020(s32 self)
{
    s32 globals = *(s32 *)(self + 0x28);
    s32 *stack = *(s32 **)(self + 0x20) - 1;
    s32 second = *stack;
    s32 first = *--stack;
    if (*(s32 *)(self + 4) - 1 & 1) {
        s32 distance = OLD_PROJECT(self, FIRST(*(s32 *)(self + 8), 0x10, first) - FIRST(*(s32 *)(self + 0xc), 0x10, second), FIRST(*(s32 *)(self + 8), 0x14, first) - FIRST(*(s32 *)(self + 0xc), 0x14, second));
        *stack++ = ((Scale)*(s32 *)(globals + 0x98))(globals, distance);
    } else {
        *stack++ = PROJECT(self, AT(*(s32 *)(self + 8), 0, first) - AT(*(s32 *)(self + 0xc), 0, second), AT(*(s32 *)(self + 8), 4, first) - AT(*(s32 *)(self + 0xc), 4, second));
    }
    *(s32 **)(self + 0x20) = stack;
}
