#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

extern "C" void fn_0093a7e0(s32 self)
{
    s32 globals = *(s32 *)(self + 0x28);
    s32 twilight = *(s32 *)(self + 0x24);
    s32 start = *(s32 *)(self + 0x30);
    s32 moved = *(s32 *)(self + 0xc);
    *(s32 *)(self + 0x20) -= 4;
    s32 point = **(s32 **)(self + 0x20);
    s32 zone = *(s32 *)(self + 8);
    s32 distance;
    if (zone != twilight && moved != twilight) {
        distance = OLD_PROJECT(self, FIRST(moved, 0x10, point) - FIRST(zone, 0x10, start), FIRST(moved, 0x14, point) - FIRST(zone, 0x14, start));
        distance = ((Scale)*(s32 *)(globals + 0x98))(globals, distance);
    } else {
        distance = OLD_PROJECT(self, AT(moved, 8, point) - AT(zone, 8, start), AT(moved, 0xc, point) - AT(zone, 0xc, start));
    }
    if (*(s32 *)(globals + 0x5c) != 0) {
        s32 single = *(s32 *)(self + 0x28) + 0x58;
        s32 width = ((s32 (*)(s32))*(s32 *)(self + 0x56))(self);
        if (distance >= 0) {
            s32 off = distance - width;
            if (off < 0) {
                off = -off;
            }
            if (off < *(s32 *)(single + 4)) {
                distance = width;
            }
        } else {
            s32 off = -distance - width;
            if (off < 0) {
                off = -off;
            }
            distance = off < *(s32 *)(single + 4) ? -width : distance;
        }
    }
    s32 unrounded = distance;
    if (*(u8 *)(self + 4) & 4) {
        distance = ((Project)*(s32 *)(globals + 0x70))(self, distance, 0);
    }
    if (*(u8 *)(self + 4) & 8) {
        s32 least = *(s32 *)(globals + 0x6c);
        if (unrounded >= 0) {
            if (distance < least) {
                distance = least;
            }
        } else if (distance > -least) {
            distance = -least;
        }
    }
    zone = *(s32 *)(self + 8);
    distance -= PROJECT(self, AT(moved, 0, point) - AT(zone, 0, start), AT(moved, 4, point) - AT(zone, 4, start));
    MOVE(self, moved, point, distance);
    *(s32 *)(self + 0x34) = start;
    *(s32 *)(self + 0x38) = point;
    if (*(u8 *)(self + 4) & 0x10) {
        *(s32 *)(self + 0x30) = point;
    }
}
