#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

extern "C" void fn_00938cc0(s32 self)
{
    s32 rounding = *(s32 *)(self + 0x28) + 0x58;
    s32 zone = *(s32 *)(self + 8);
    *(s32 *)(self + 0x20) -= 4;
    s32 point = **(s32 **)(self + 0x20);
    *(s32 *)(self + 0x34) = point;
    *(s32 *)(self + 0x30) = point;
    s32 by;
    if (*(u8 *)(self + 4) & 1) {
        s32 distance = PROJECT(self, AT(zone, 0, point), AT(zone, 4, point));
        by = ((Project)*(s32 *)(rounding + 0x18))(self, distance, 0) - distance;
    } else {
        by = 0;
    }
    MOVE(self, zone, point, by);
}
