/* fn_004de1f0 - CM0102 3.9.68, preferred image base 0x00400000.
   Plain-C reconstruction from the original listing.  Every callee stays an
   explicit boundary, integer widths follow the original instructions and the
   evaluation order of the original is kept (memory accesses and calls in
   listing order). */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* original globals, preferred-image VAs */
#define G_b77c7a CM_GLOBAL(volatile s16, 0x00b77c7a)
#define G_b74c26 CM_GLOBAL(volatile u32, 0x00b74c26)
#define G_ae2a38 CM_GLOBAL(volatile u32, 0x00ae2a38)
#define G_ae1050 CM_GLOBAL(volatile u32, 0x00ae1050)
#define G_ae23b4 CM_GLOBAL(volatile s32, 0x00ae23b4)
#define G_ae1080 CM_GLOBAL(volatile u32, 0x00ae1080)
#define G_968e40 CM_GLOBAL(double, 0x00968e40)

/* callees: original code, explicit boundaries */
extern u32 CM_THISCALL cm_fn_007fe600(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
extern void CM_THISCALL cm_fn_007ff270(int param_1, int param_2, char *param_3, int param_4);
extern unsigned long long CM_THISCALL cm_fn_0043f580(u32 self, u32 flags);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004d0c20(u32 self, u32 arg);
extern u32 CM_THISCALL cm_fn_004d0c60(u32 self, u32 person, u32 club, u32 mode, u32 rating, u32 unused);
extern u32 CM_THISCALL cm_fn_005968d0(u32 self, u32 person, u32 flags);
extern u32 CM_THISCALL cm_fn_00597db0(u32 self, u32 kind);
extern long long CM_THISCALL cm_fn_00598800(u32 self, u32 person, u32 include, u32 output, u32 adjust, u32 extra);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);

/* the match object the field setter is called on */
#define MATCH_OBJ 0x00b74450u

/* the object the two lookups go through */
#define LOOKUP_OBJ G_ae1050

/* the field value is pushed as a whole 32 bit word */
#define FVAL(v) ((char *)(unsigned long)(u32)(v))

void cm_fn_004de1f0(u32 *param_1, u32 param_2, u32 param_3, u32 param_4)
{
    /* one SEH frame: previous link, handler, state */
    volatile struct {
        void *prev;
        void *handler;
        s32 state;
    } frame;
    u32 row;
    u32 table;
    u32 club;
    u32 kind;
    u32 raw;
    u32 r1;
    u32 r2;
    u32 r3;
    u32 r4;
    u32 r5;
    u32 idx;
    u32 step;
    u32 addr;
    u32 v;
    double slot;
    long double scaled;
    long long wide;

    frame.prev = CM_FS(void *, 0);
    frame.handler = (void *)(unsigned long)0x009570d8u;
    frame.state = -1;
    row = (u32)(s32)G_b77c7a;
    CM_FS(void *, 0) = (void *)&frame;

    row = row + row * 2u;
    row = row << 8;
    table = *(volatile u32 *)((u8 *)(unsigned long)0x00b74c26u + row);
    club = *(volatile u32 *)((u8 *)(unsigned long)table + 0x39u);

    if (cm_fn_007fe600(MATCH_OBJ, 0x004deac0u, 0x004e01e0u, 1u, 0x004e06a0u, 0u) != 0u) {
        /* the field values of the match object */
        cm_fn_007ff270((int)MATCH_OBJ, 0, FVAL(*(volatile u32 *)param_1), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 1, FVAL((s32)(s16)(u16)param_4), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 2, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 3, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 6, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 7, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 8, FVAL((s32)(s8)(u8)param_3), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 9, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 10, FVAL(0x76c), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 11, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 12, FVAL(0x76c), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 13, FVAL((s32)(s8)(u8)param_2), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 14, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 15, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 16, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 17, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 18, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 19, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 20, FVAL(0), 0);

        /* the first lookup takes one argument, the second one takes the five
           values that stay on the stack for it */
        r1 = cm_fn_005a0590(G_ae2a38, club);
        wide = cm_fn_00598800(r1, (u32)(unsigned long)param_1, 0u, 0u, 1u, 0u);
        raw = (u32)wide;
        if ((s32)raw < 0) {
            raw = 0u;
        } else if ((s32)raw > 5000000) {
            raw = 5000000u;
        }
        cm_fn_007ff270((int)MATCH_OBJ, 0x15, FVAL(raw), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 0x16, FVAL(0), 0);

        if (*(volatile u32 *)((u8 *)(unsigned long)param_1 + 0x61u) != 0u) {
            /* the value is computed, scaled and truncated back to an integer */
            r2 = cm_fn_004d0c60(LOOKUP_OBJ, (u32)(unsigned long)param_1, club, 1u, 0xffffffffu, 0u);
            param_2 = r2;
            scaled = (long double)(s32)param_2;
            scaled = scaled * (long double)G_968e40;
            /* the original converts with __ftol at 0x004de406 */
            wide = (long long)scaled;
            param_2 = (u32)wide;
            frame.state = 0;
            r3 = (u32)cm_fn_0043f580((u32)(unsigned long)&param_2, 4u);
            frame.state = -1;
            cm_fn_007ff270((int)MATCH_OBJ, 0x17, FVAL(r3), 0);
        } else {
            cm_fn_007ff270((int)MATCH_OBJ, 0x17, FVAL(0), 0);
        }

        kind = (u32)(u8)param_3;
        if (kind == 0x0bu || kind == 0x0cu || kind == 0x0fu || kind == 0x0du) {
            r1 = cm_fn_005a0590(G_ae2a38, club);
            r2 = cm_fn_005968d0(r1, (u32)(unsigned long)param_1, 0xffffffffu);
            /* the original keeps the integer in the fourth argument home */
            param_4 = r2;
            slot = (double)(s32)param_4;
        } else {
            r1 = cm_fn_005a0590(G_ae2a38, club);
            r2 = cm_fn_00597db0(r1, param_3);
            /* the original keeps the integer in the fourth argument home */
            param_4 = r2;
            slot = (double)(s32)param_4;
            r3 = cm_fn_004cf5a0(LOOKUP_OBJ, (u32)(unsigned long)param_1);
            G_ae1080 = r3;
            if (r3 != 0u) {
                v = *(volatile u32 *)((u8 *)(unsigned long)r3 + 4u);
                idx = G_ae23b4;
                idx = idx + v;
                step = v + v * 8u;
                step = step << 4;
                step = step + v;
                addr = idx + step * 4u;
                if (addr != 0u) {
                    r4 = cm_fn_004cf5a0(LOOKUP_OBJ, (u32)(unsigned long)param_1);
                    G_ae1080 = r4;
                    if (r4 != 0u) {
                        v = *(volatile u32 *)((u8 *)(unsigned long)r4 + 4u);
                        idx = G_ae23b4;
                        step = v + v * 8u;
                        step = step << 4;
                        step = step + v;
                        idx = idx + v;
                        addr = idx + step * 4u;
                    } else {
                        addr = 0u;
                    }
                    if (addr == club) {
                        r5 = cm_fn_004d0c20(LOOKUP_OBJ, (u32)(unsigned long)param_1);
                        param_4 = r5;
                        /* the original keeps the larger of the two values */
                        if ((s32)param_4 >= slot) {
                            slot = (double)(s32)param_4;
                        }
                    }
                }
            }
        }

        /* the original converts with __ftol at 0x004de538 */
        wide = (long long)(long double)slot;
        cm_fn_007ff270((int)MATCH_OBJ, 0x18, FVAL((u32)wide), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 0x19, FVAL(0), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 0x1a, FVAL(0), 0);
        r3 = cm_fn_004cf5a0(LOOKUP_OBJ, (u32)(unsigned long)param_1);
        if (r3 != 0u) {
            v = *(volatile u32 *)((u8 *)(unsigned long)r3 + 0x45u);
        } else {
            v = 0u;
        }
        cm_fn_007ff270((int)MATCH_OBJ, 0x1b, FVAL(v), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 0x1c, FVAL(3), 0);
        cm_fn_007ff270((int)MATCH_OBJ, 0x1d, FVAL(0), 0);
    }

    CM_FS(void *, 0) = frame.prev;
}
