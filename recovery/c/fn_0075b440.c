#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004cf5f0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00544520(u32, u32);
extern void CM_THISCALL cm_fn_0075a640(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00867560(u32, u32);
extern u32 CM_THISCALL cm_fn_008676d0(u32, u32);
extern u32 CM_THISCALL cm_fn_008676f0(volatile u8 *);
extern void CM_THISCALL cm_fn_00867700(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
#define B(a) (*(volatile u8 *)(a))
#define D(a) (*(volatile u32 *)(a))
#define W(a) (*(volatile s16 *)(a))

void CM_THISCALL cm_fn_0075b440(u32 self, u32 person, u32 club, u32 mode)
{
    u32 p, rel, x, first;
    s32 v, delta;
    if (!person) return;
    p = D(person + 0x39);
    if (!p) return;
    if (!D(person + 0x61)) return;
    if (!club) return;
    if (!D(club + 0xcf)) return;
    rel = cm_fn_004cf5f0(CM_GLOBAL(volatile u32, 0xae1050), person, p);
    if (!rel) return;
    if ((u8)mode == 2) {
        v = (s8)B(person + 0x5a);
        if (v > 1 && cm_fn_0090cfc0((u32)v)) {
            B(person + 0x5a) = B(person + 0x5a) - 1;
            delta = -25;
        } else {
            v = (s8)B(person + 0x5a);
            if (v >= 20) return;
            p = D(person + 0x61);
            B(person + 0x5a) = (u8)(v + 1);
            v = (s8)B(p + 0x44);
            if (v < 20 && !cm_fn_0090cfc0((u32)v)) {
                p = D(person + 0x61);
                B(p + 0x44)++;
            }
            delta = -5;
        }
    } else if ((u8)mode == 1) {
        if (cm_fn_00544520(person, 0)) {
            delta = -25;
        } else {
            int special = 0;
            if ((s8)B(rel + 0x3e) > 1) {
                if ((s32)D(self + 8) > 0) {
                    p = D(self);
                    if (D(p + 0x13) == 0xbe8 &&
                        (s32)W(p + 0x11) == (s32)D(club) &&
                        !D(p + 8)) special = 1;
                }
                if (!special) {
                    cm_fn_00867700(rel, 0x8000000, 0);
                    cm_fn_0075a640(CM_GLOBAL(volatile u32, 0xb6b7c8), person, 2);
                    delta = -15;
                    goto adjust;
                }
            }
            v = (s8)B(person + 0x59);
            if (v > 5 && cm_fn_0090cfc0((u32)v)) {
                cm_fn_0075a640(CM_GLOBAL(volatile u32, 0xb6b7c8), person, 1);
                if (cm_fn_008676f0((volatile u8 *)rel) & 0x200)
                    cm_fn_008676d0(rel, 0x200);
            }
            delta = 15;
        }
    } else if ((u8)mode == 3) {
        v = (s8)B(person + 0x5d);
        first = cm_fn_0090cfc0((u32)v);
        v = (s8)B(person + 0x5a);
        x = cm_fn_0090cfc0((u32)v);
        if ((s32)x < (s32)first) cm_fn_00867560(rel, 0x80);
        delta = -5;
    } else return;
adjust:
    v = (s8)B(rel + 0x44) + delta;
    if (v > 100) v = 100;
    else if (v < -100) v = -100;
    B(rel + 0x44) = (u8)v;
}
