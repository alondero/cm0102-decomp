/* fn_00777ca0 -- plain C translation of the CM 3.9.68 routine at preferred-image
   VA 0x00777ca0 (image base 0x00400000, pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Conventions taken from the original instructions only:
     - 00777ca0 `sub esp,0x620` + 4 saved registers: the frame base L is the
       address right after the subtraction; argument reads follow the listing
       L+0x624 (first), L+0x628 (second), L+0x62C (third); 00778e8a
       `ret 0xc` pops those three.
     - 0x00785830, 0x004ae660 and 0x004ae8a0 are __thiscall (ECX = receiver,
       callee pops the stack arguments); 0x0090c520 and 0x0066f4e0 are cdecl
       (caller pops, `add esp,N` after the call).
     - cm_fn_0066f4e0 receives a destination pointer, a format string and a
       varying number of further words (00777db4..00778d37 push up to 19
       arguments), so it is declared variadic.

   Frame map (offsets from L, the original stack slots):
     0x14  f(6)                      0x18  f(1) (team count N)
     0x1c  loop store index          0x20  loop counter byte / fetch index
     0x24  f(3), later reused        0x28  f(2)
     0x30  f(7) .. f(N+6)            0x1C0 120 byte team-name buffer
     0x238 1000 byte result buffer
   The original writes only the low byte of the fetch index at 0x20 and then
   reads the whole dword (00777cfd / 00777d1f); the upper bytes come from the original frame
   the caller's stack, which scratch is left uninitialised,
   matching the original. */

#include "cmre.h"

extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern char * CM_CDECL cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern u32 cm_fn_0090c520(u32 param_1, int param_2, short param_3, int param_4);

#define G_NATION CM_GLOBAL(u32, 0x00ae23a8)
#define G_TEAM  CM_GLOBAL(u32, 0x00ae23b4)
#define G_COMP  CM_GLOBAL(u32, 0x00ae23d0)
#define G_TEXT  CM_GLOBAL(u32, 0x00de1f64)

/* frame scratch: one allocation, explicit offsets, exactly as the original */
#define FRW(off) (fr[(off) >> 2])
#define FRB(off) (((volatile u8 *)fr)[(off)])
#define FRP(off) ((void *)((volatile u8 *)&fr[0] + (off)))

/* 00777d92..00777da2: the team record is base + 581*index: the listing adds
   the index to the base before adding 580*index, so the stride is 0x245. */
#define TEAM_REC(i)   (G_TEAM + 0x245u * (i))
#define NATION_REC(i) (G_NATION + 0x122u * (i))
#define COMP_REC(i)   (G_COMP + 0x6bu * (i))
#define Q(rec)        (*(volatile s8 *)(void *)((rec) + 0x52))

u32 CM_STDCALL cm_fn_00777ca0(u32 arg0, u32 arg1, u32 arg2)
{
    volatile u32 fr[0x800];      /* frame base L; the original frame is 0x620 */
    u32 self_a, flag, self_b;
    u32 f0, f1, f2, f3, f4, f5, f6;
    u32 n, i, idx, val, sidx;
    u32 t1, t2, t3, t4, t5, t6;
    u32 nat1, nat2, comp, obj;
    s32 b1, b2, b3, b4, b5, b6;
    s32 ctr;

    (void)i;  /* no frame initialisation in the original */

    self_a = arg0;               /* L+0x624, receiver of 0x00785830 */
    flag   = arg1;               /* L+0x628, read at 00777d65 */
    self_b = arg2;               /* L+0x62c, read at 00778d49 */

    /* 00777cb1 .. 00777d07: seven __thiscall queries on the command object */
    f0 = (u32)cm_fn_00785830((void *)self_a, 0);
    f1 = (u32)cm_fn_00785830((void *)self_a, 1);
    FRW(0x18) = f1;
    f2 = (u32)cm_fn_00785830((void *)self_a, 2);
    FRW(0x28) = f2;
    f3 = (u32)cm_fn_00785830((void *)self_a, 3);
    FRW(0x24) = f3;
    f4 = (u32)cm_fn_00785830((void *)self_a, 4);
    f5 = (u32)cm_fn_00785830((void *)self_a, 5);
    FRB(0x20) = 7;
    f6 = (u32)cm_fn_00785830((void *)self_a, 6);
    FRW(0x14) = f6;

    /* 00777d0b .. 00777d4d: fetch the remaining team indices */
    n = FRW(0x18);
    if ((s32)(FRW(0x18) + 7u) > 7) {
        FRW(0x1c) = 7;
        for (;;) {
            u32 fetch = FRW(0x20);
            val = (u32)cm_fn_00785830((void *)self_a, fetch);
            sidx = FRW(0x1c);
            s32 bound = (s32)(FRW(0x18) + 7u);
            FRW(0x14 + 4u * sidx) = val;
            FRB(0x20) = (u8)(FRB(0x20) + 1u);
            ctr = (s32)(s8)FRB(0x20);
            FRW(0x1c) = (u32)ctr;
            if (ctr >= bound)
                break;
        }
    }

    /* 00777d4f .. 00777d71: fill the team name buffer, then pick the branch */
    n = FRW(0x18);
    cm_fn_0090c520(FRW(0x18), (int)FRP(0x1c0), 0x78, 0);
    if (flag != 0) {
        /* ================= 00777f69: second argument is not zero ========== */
        if (FRW(0x18) == 1) {
            /* 00777f76 .. 00777fa8 */
            t1 = TEAM_REC(FRW(0x30));
            b1 = Q(t1);
            cm_fn_0066f4e0((int)FRP(0x238), (char *)0x00a641a8,
                           (u32)b1, (u32)b1, t1 + 0x38);
        } else if (FRW(0x18) == 2) {
            /* 00777fb6 .. 0077800b */
            t2 = TEAM_REC(FRW(0x34));
            t1 = TEAM_REC(FRW(0x30));
            b2 = Q(t2);
            b1 = Q(t1);
            cm_fn_0066f4e0((int)FRP(0x238), (char *)0x00a64164,
                           (u32)b1, (u32)b1, (u32)b2, (u32)b2,
                           t1 + 0x38, t2 + 0x38);
        } else if (n == 3) {
            /* 00778019 .. 007780a5 */
            t3 = TEAM_REC(FRW(0x38));
            t2 = TEAM_REC(FRW(0x34));
            t1 = TEAM_REC(FRW(0x30));
            b3 = Q(t3);
            b2 = Q(t2);
            b1 = Q(t1);
            cm_fn_0066f4e0((int)FRP(0x238), (char *)0x00a64100,
                           (u32)b1, (u32)b1, (u32)b2, (u32)b2, (u32)b3, (u32)b3,
                           t1 + 0x38, t2 + 0x38, t3 + 0x38);
        } else if (n == 4) {
            /* 007780b3 .. 00778147 */
            t4 = TEAM_REC(FRW(0x3c));
            t3 = TEAM_REC(FRW(0x38));
            t2 = TEAM_REC(FRW(0x34));
            t1 = TEAM_REC(FRW(0x30));
            b3 = Q(t3);
            b2 = Q(t2);
            b4 = Q(t4);
            cm_fn_0066f4e0((int)FRP(0x238), (char *)0x00a64100,
                           (u32)b2, (u32)b2, (u32)b3, (u32)b3, (u32)b4, (u32)b4,
                           t2 + 0x38, t3 + 0x38, t4 + 0x38);
        } else if (n == 5) {
            /* 00778155 .. 00778218 */
            t5 = TEAM_REC(FRW(0x40));
            t4 = TEAM_REC(FRW(0x3c));
            t3 = TEAM_REC(FRW(0x38));
            t2 = TEAM_REC(FRW(0x34));
            t1 = TEAM_REC(FRW(0x30));
            b4 = Q(t4);
            b5 = Q(t5);
            b3 = Q(t3);
            b2 = Q(t2);
            cm_fn_0066f4e0((int)FRP(0x238), (char *)0x00a6407c,
                           (u32)b2, (u32)b2, (u32)b3, (u32)b3, (u32)b4, (u32)b4,
                           (u32)b5, (u32)b5,
                           t2 + 0x38, t3 + 0x38, t4 + 0x38, t5 + 0x38);
        } else if ((s32)FRW(0x18) >= 6) {
            /* 00778226 .. 00778315: six or more teams
               (00778220 `jl` is signed: a count below six, including a
               negative one, skips this block and falls into 00778318) */
            t6 = TEAM_REC(FRW(0x44));
            t5 = TEAM_REC(FRW(0x40));
            t4 = TEAM_REC(FRW(0x3c));
            t3 = TEAM_REC(FRW(0x38));
            t2 = TEAM_REC(FRW(0x34));
            t1 = TEAM_REC(FRW(0x30));
            b5 = Q(t5);
            b6 = Q(t6);
            b4 = Q(t4);
            b3 = Q(t3);
            b2 = Q(t2);
            cm_fn_0066f4e0((int)FRP(0x238), (char *)0x00a63fdc,
                           (u32)b2, (u32)b2, (u32)b3, (u32)b3, (u32)b4, (u32)b4,
                           (u32)b5, (u32)b5, (u32)b6, (u32)b6,
                           t2 + 0x38, t3 + 0x38, t4 + 0x38, t5 + 0x38, t6 + 0x38);
        }

        /* 00778318: f(3) selects the second text */
        if (FRW(0x24) != 0) {
            if ((s32)FRW(0x18) > 6) {
                if ((s32)f5 > -1) {
                    /* 0077833a .. 007783f6 */
                    nat2 = NATION_REC(f5);
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b2 = Q(nat2);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a63e9c,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, (u32)b2, (u32)b2, 100,
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38, nat2 + 0x38, (int)FRP(0x238));
                } else {
                    /* 007783fb .. 0077848e */
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a63d88,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, 100,
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38, (int)FRP(0x238));
                }
            } else if ((s32)FRW(0x18) > 3) {
                if ((s32)f5 > -1) {
                    /* 007784a5 .. 00778561 */
                    nat2 = NATION_REC(f5);
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b2 = Q(nat2);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a63c50,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, (u32)b2, (u32)b2, 100,
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38, nat2 + 0x38, (int)FRP(0x238));
                } else {
                    /* 00778566 .. 007785f9 */
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a63b40,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, 100,
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38, (int)FRP(0x238));
                }
            } else if (FRW(0x18) == 1) {
                if ((s32)f5 > -1) {
                    /* 00778610 .. 007786ba */
                    nat2 = NATION_REC(f5);
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b2 = Q(nat2);           /* 00778663: before Q(nat1) */
                    b1 = Q(nat1);           /* 00778667 */
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a63a60,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, (u32)b2, (u32)b2,
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38, nat2 + 0x38);
                } else {
                    /* 007786bf .. 00778740 */
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a639a8,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1,
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38);
                }
            } else {
                if ((s32)f5 > -1) {
                    /* 0077874e .. 007787cd */
                    nat2 = NATION_REC(f5);
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b2 = Q(nat2);
                    b1 = Q(nat1);
                     b3 = *(volatile s8 *)(void *)(comp + 0x37);
                     cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a638a8, 100,
                                   (u32)b3, (u32)b3, (u32)b1, (u32)b1,
                                   (u32)b2, (u32)b2, (int)FRP(0x238),
                                   FRW(0x14), comp + 4,
                                   nat1 + 0x38, nat2 + 0x38);
                } else {
                    /* 007787d2 .. 0077881e (tail call into 00778d3c) */
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a637d4, 100,
                                   (u32)b3, (u32)b3, (u32)b1, (u32)b1,
                                   (int)FRP(0x238), FRW(0x14), comp + 4,
                                   nat1 + 0x38);
                }
            }
        } else {
            /* 00778823: f(3) == 0 */
            if ((s32)FRW(0x18) > 6) {
                if ((s32)f5 > -1) {
                    /* 00778835 .. 007788fb */
                    nat2 = NATION_REC(f5);
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b2 = Q(nat2);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a63694, 100,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, (u32)b2, (u32)b2, 100,
                                   (int)FRP(0x1c0), t1 + 0x38, FRW(0x14),
                                   comp + 4, nat1 + 0x38, nat2 + 0x38,
                                   (int)FRP(0x238));
                } else {
                    /* 00778900 .. 0077899c */
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a6357c, 100,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, 100, (int)FRP(0x1c0),
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38, (int)FRP(0x238));
                }
            } else if ((s32)FRW(0x18) > 3) {
                if ((s32)f5 > -1) {
                    /* 007789b3 .. 00778a79 */
                    nat2 = NATION_REC(f5);
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b2 = Q(nat2);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a63440, 100,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, (u32)b2, (u32)b2, 100,
                                   (int)FRP(0x1c0), t1 + 0x38, FRW(0x14),
                                   comp + 4, nat1 + 0x38, nat2 + 0x38,
                                   (int)FRP(0x238));
                } else {
                    /* 00778a7e .. 00778b1a */
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a6332c, 100,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, 100, (int)FRP(0x1c0),
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38, (int)FRP(0x238));
                }
            } else if (FRW(0x18) == 1) {
                if ((s32)f5 > -1) {
                    /* 00778b28 .. 00778bdb */
                    nat2 = NATION_REC(f5);
                     nat1 = NATION_REC(f4);
                     comp = COMP_REC(f0);
                     t1 = TEAM_REC(FRW(0x30));
                     b2 = Q(nat2);
                     b1 = Q(nat1);
                     b3 = *(s8 *)(void *)(comp + 0x37);
                     b4 = Q(t1);
                     cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a63268,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1, (u32)b2, (u32)b2,
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38, nat2 + 0x38);
                } else {
                    /* 00778be0 .. 00778c61 */
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    b4 = Q(t1);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a631cc,
                                   (u32)b4, (u32)b4, (u32)b3, (u32)b3,
                                   (u32)b1, (u32)b1,
                                   t1 + 0x38, FRW(0x14), comp + 4,
                                   nat1 + 0x38);
                }
            } else {
                if ((s32)f5 > -1) {
                    /* 00778c66 .. 00778cee */
                    nat2 = NATION_REC(f5);
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b2 = Q(nat2);
                    b1 = Q(nat1);
                     b3 = *(volatile s8 *)(void *)(comp + 0x37);
                     cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a630ec, 100,
                                   (u32)b3, (u32)b3, (u32)b1, (u32)b1,
                                   (u32)b2, (u32)b2, (int)FRP(0x238),
                                   FRW(0x14), comp + 4,
                                   nat1 + 0x38, nat2 + 0x38);
                } else {
                    /* 00778cf0 .. 00778d46 (tail call into 00778d3c) */
                    nat1 = NATION_REC(f4);
                    comp = COMP_REC(f0);
                    t1 = TEAM_REC(FRW(0x30));
                    b1 = Q(nat1);
                    b3 = *(s8 *)(void *)(comp + 0x37);
                    cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a63034, 100,
                                   (u32)b3, (u32)b3, (u32)b1, (u32)b1,
                                   (int)FRP(0x238), FRW(0x14), comp + 4,
                                   nat1 + 0x38);
                }
            }
        }
    } else {
        /* ================= 00777d77: second argument is zero ============== */
        if (FRW(0x28) == 0) {
            if (FRW(0x18) == 1) {
                /* 00777eb0 .. 00777ee8 */
                t1 = TEAM_REC(FRW(0x30));
                b1 = Q(t1);
                cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a6425c,
                               (u32)b1, (u32)b1, t1 + 0x38, FRW(0x14));
            } else if (FRW(0x18) == 2) {
                /* 00777ef2 .. 00777f40 */
                t2 = TEAM_REC(FRW(0x34));
                t1 = TEAM_REC(FRW(0x30));
                b2 = Q(t2);
                b1 = Q(t1);
                cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a64208,
                               (u32)b1, (u32)b1, (u32)b2, (u32)b2,
                               t1 + 0x38, t2 + 0x38);
            } else {
                /* 00777f45 .. 00777f64 */
                cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a641c8,
                               (int)FRP(0x1c0), FRW(0x14));
            }
        } else if (FRW(0x28) == 1) {
            /* 00777e6d .. 00777ea2 */
            comp = COMP_REC(f0);
            b1 = Q(comp);
            cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a642a0,
                           (u32)b1, (u32)b1, comp + 0x38, FRW(0x14));
        } else if (FRW(0x28) == 2) {
            if ((s32)f5 > -1) {
                /* 00777dcb .. 00777e08 */
                t1 = TEAM_REC(FRW(0x30));
                b1 = Q(t1);
                cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a64348,
                               (u32)b1, (u32)b1, t1 + 0x38, FRW(0x14));
            } else {
                /* 00777e0d .. 00777e68 */
                nat1 = NATION_REC(f4);
                t1 = TEAM_REC(FRW(0x30));
                b2 = Q(nat1);
                b1 = Q(t1);
                cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a642e8,
                               (u32)b1, (u32)b1, (u32)b2, (u32)b2,
                               t1 + 0x38, nat1 + 0x38, FRW(0x14));
            }
        } else {
            /* 00777d8e .. 00777dc6 */
            t1 = TEAM_REC(FRW(0x30));
            b1 = Q(t1);
            cm_fn_0066f4e0((int)(void *)&G_TEXT, (char *)0x00a64384,
                           (u32)b1, (u32)b1, t1 + 0x38, FRW(0x14));
        }
    }

    /* ================= 00778d49: publish the texts ======================= */
    cm_fn_004ae660((void *)self_b, 0x00de1f64);

    /* 00778d5c .. 00778dc7 */
    n = FRW(0x18);
    FRB(0x20) = 0;
    if ((s32)FRW(0x18) > 0) {
        idx = 0;
        for (;;) {
            u32 off;
            off = 0x245u * FRW(0x30 + 4u * idx);
            FRW(0x24) = off;
            obj = G_TEAM + off;
            cm_fn_004ae8a0(self_b, (const char *)(void *)(obj + 4), 0x7d5, obj);
            obj = CM_GLOBAL(volatile u32, 0x00ae23b4) + FRW(0x24);
            cm_fn_004ae8a0(self_b, (const char *)(void *)(obj + 0x38), 0x7d5, obj);
            FRB(0x20) = (u8)(FRB(0x20) + 1u);
            ctr = (s32)(s8)FRB(0x20);
            idx = (u32)ctr;
            if (ctr >= (s32)FRW(0x18))
                break;
        }
    }

    /* 00778dc9 .. 00778e09: nation of the first selected team */
    if ((s32)f4 > -1) {
        FRW(0x24) = 0x122u * f4;
        nat1 = G_NATION + 0x122u * f4;
        val = cm_fn_0053b3d0(nat1);
        nat1 = CM_GLOBAL(volatile u32, 0x00ae23a8) + FRW(0x24);
        cm_fn_004ae8a0(self_b, (const char *)(void *)(nat1 + 0x38), 0x7d5, val);
    }

    /* 00778e09 .. 00778e42: nation of the second selected team */
    if ((s32)f5 > -1) {
        nat2 = G_NATION + 0x122u * f5;
        val = cm_fn_0053b3d0(nat2);
        nat2 = CM_GLOBAL(volatile u32, 0x00ae23a8) + 0x122u * f5;
        cm_fn_004ae8a0(self_b, (const char *)(void *)(nat2 + 0x38), 0x7d5, val);
    }

    /* 00778e42 .. 00778e7b: the competition */
    comp = COMP_REC(f0);
    val = cm_fn_004ae8a0(self_b, (const char *)(void *)(comp + 4), 0x7d0, comp);
    comp = CM_GLOBAL(volatile u32, 0x00ae23d0) + 0x6bu * f0;
    val = cm_fn_004ae8a0(self_b, (const char *)(void *)(comp + 0x38), 0x7d0, comp);
    return val;
}
