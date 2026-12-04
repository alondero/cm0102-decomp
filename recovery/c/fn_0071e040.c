#include "cmre.h"

/* Preferred-image VA 0x0071e040, image base 0x00400000.
   Pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The plain ret at 0x0071e749 leaves both arguments for the caller:
   0x00719f60 and 0x0071bd04 each add 8 to ESP. */

extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3,
                                      u32 a4, u32 a5, u32 a6, u32 a7, u32 a8,
                                      u32 a9, u32 a10);
extern char * cm_fn_0066f4e0(int param_1, char *param_2);
extern void cm_fn_0071e750(void);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 a0, u32 a1, u32 a2);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2,
                                                     u32 p3, u32 p4, u32 p5,
                                                     u32 p6, u32 p7, u32 p8,
                                                     u32 p9);

#define G3184 ((u32)CM_GLOBAL(u16, 0x00ae3184))
#define G31A8 ((u32)CM_GLOBAL(u16, 0x00ae31a8))
#define G_bdec ((u32)CM_GLOBAL(u16, 0x00aebdec))
#define GBDE8 ((u32)CM_GLOBAL(u16, 0x00aebde8))
#define GBE04 ((u32)CM_GLOBAL(u16, 0x00aebe04))

/* self = 0x00b74450 (ECX at each call), p1 = uVar2 (ESI). */
#define C804(p2_, p3_, p4_, p5_, p6_, p7_, p8_, p9_)                        \
    cm_fn_00804100(0x00b74450u, uVar2, (u32)(p2_), (u32)(p3_), (u32)(p4_),  \
                   (u32)(p5_), (u32)(p6_), (u32)(p7_), (u32)(p8_), (u32)(p9_))

void CM_CDECL cm_fn_0071e040(u32 *first, u32 *second)
{
    u32 uVar2;
    s16 sVar1;
    s16 sSelect;
    u32 idx;
    u32 self;
    u32 home;
    unsigned long long r;

    u32 pv2;
    u32 pv3;

    /* 0x0071e041/0x0071e04a dereference the second stack argument first;
       0x0071e054/0x0071e05d dereference the first stack argument next. */
    pv2 = *second;
    pv3 = *first;

    /* 0x0071e060 movsx word [0xb77c7a]; lea eax,[eax+eax*2]; shl eax,8;
       0x0071e07f mov ecx, dword [eax + 0xb74c4c] */
    sSelect = (s16)CM_GLOBAL(u16, 0x00b77c7a);
    idx = (u32)((s32)sSelect * 3) << 8;
    self = CM_GLOBAL(u32, 0x00b74c4c + idx);

    /* 0x0071e050 points to the word pushed at 0x0071e040. The stores at
       0x0071e075/0x0071e07a/0x0071e085 supply the three bytes copied by
       0x0055ff11 and 0x0055ff36–0x0055ff46 with count 3. The fourth byte
       and outgoing ECX from 0x0071e748 are residue, not C arguments. */
    ((u8 *)&home)[0] = 1;
    ((u8 *)&home)[1] = 5;
    ((u8 *)&home)[2] = 1;

    /* push order -1,0,2,0,0xd,&home,3,*second,0x30c,*first,0x6e */
    uVar2 = cm_fn_0055fba0(self, 0x6eu, pv3, 0x30cu, pv2, 3u,
                           (u32)&home, 0xdu, 0u, 2u, 0u, 0xffffffffu);

    /* 0x0071e0b3: first 804100 call (0,0,0x30,aebe04,0xc,3,aebde8,0) */
    r = C804(0, 0, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    /* 0x0071e0b8 movsx eax, ax */
    sVar1 = (s16)(u16)(u32)r;
    /* 0x0071e0c5: pushes 0,eax,9 -> args 9, (u32)sVar1, 0; self 0xb74450 */
    cm_fn_007ff270(0x00b74450u, 9u, (u32)sVar1, 0u);

    /* stat 0 - Shots on goal */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16870);
    C804(1, 0, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 0, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 1, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 1 - On target */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16864);
    C804(1, 1, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 1, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 2, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 2 - Off target */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16858);
    C804(1, 2, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 2, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 3, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 3 - Corners */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16850);
    C804(1, 3, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 3, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 4, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 4 - Free kicks */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16844);
    C804(1, 4, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 4, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 5, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 5 - Throw ins */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16838);
    C804(1, 5, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 5, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 6, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 6 - Fouls */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16830);
    C804(1, 6, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 6, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 7, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 7 - Offsides */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16824);
    C804(1, 7, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 7, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 8, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 8 - Passes completed */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16810);
    C804(1, 8, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 8, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 9, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 9 - Tackles won */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a16804);
    C804(1, 9, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 9, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 10, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 10 - Headers won */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x00a167f8);
    C804(1, 10, 1, 0, 0xc, 4, G3184, 0x00de1f64u);
    C804(2, 10, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 11, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 11 - Yellow cards (header global 0x00aebdec) */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x0099caf4);
    C804(1, 11, 1, 0, 0xc, 4, G_bdec, 0x00de1f64u);
    C804(2, 11, 0x30, GBE04, 0xc, 3, GBDE8, 0);
    C804(0, 12, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    /* stat 12 - Red cards (header global 0x00ae31a8); no trailing data call */
    cm_fn_0066f4e0((int)0x00de1f64u, (char *)0x0099cae8);
    C804(1, 12, 1, 0, 0xc, 4, G31A8, 0x00de1f64u);
    C804(2, 12, 0x30, GBE04, 0xc, 3, GBDE8, 0);

    cm_fn_0071e750();
    return;
}
