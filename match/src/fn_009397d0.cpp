#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

extern "C" void fn_009397d0(s32 self)
{
    *(s32 *)(self + 0x20) -= 4;
    s32 second = **(s32 **)(self + 0x20);
    *(s32 *)(self + 0x20) -= 4;
    s32 first = **(s32 **)(self + 0x20);
    s32 distance = PROJECT(self, AT(*(s32 *)(self + 8), 0, second) - AT(*(s32 *)(self + 0xc), 0, first), AT(*(s32 *)(self + 8), 4, second) - AT(*(s32 *)(self + 0xc), 4, first));
    s32 half = distance >> 1;
    MOVE(self, *(s32 *)(self + 8), first, half);
    MOVE(self, *(s32 *)(self + 0xc), second, half - distance);
}
