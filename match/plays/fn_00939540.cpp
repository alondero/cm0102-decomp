#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

s32 divide_fixed(s32, s32);  // fn_00944840
s32 multiply_fixed(s32, s32);  // fn_009446e0

extern "C" void fn_00939540(s32 self)
{
    s32 scale = 0x10000;
    s32 far_zone = *(s32 *)(self + 0xc);
    s32 zone = *(s32 *)(self + 8);
    s32 moved = *(s32 *)(self + 0x10);
    s32 end = *(s32 *)(self + 0x38);
    s32 start = *(s32 *)(self + 0x34);
    s32 now = PROJECT(self, AT(far_zone, 0, end) - AT(zone, 0, start), AT(far_zone, 4, end) - AT(zone, 4, start));
    s32 before = OLD_PROJECT(self, AT(far_zone, 8, end) - AT(zone, 8, start), AT(far_zone, 0xc, end) - AT(zone, 0xc, start));
    if (before != 0) {
        scale = divide_fixed(now, before);
    }
    for (s32 left = *(s16 *)(self + 0x3e); left >= 0; left--) {
        *(s32 *)(self + 0x20) -= 4;
        s32 point = **(s32 **)(self + 0x20);
        s32 distance = OLD_PROJECT(self, AT(moved, 8, point) - AT(zone, 8, start), AT(moved, 0xc, point) - AT(zone, 0xc, start));
        distance = multiply_fixed(distance, scale);
        distance -= PROJECT(self, AT(moved, 0, point) - AT(zone, 0, start), AT(moved, 4, point) - AT(zone, 4, start));
        MOVE(self, moved, point, distance);
    }
    *(s16 *)(self + 0x3e) = 0;
}
