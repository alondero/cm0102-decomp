#include "cmre.h"

/* Globals read by the original at preferred-image VAs. */
#define DAT_00987ff0      CM_GLOBAL(u8,  0x00987ff0)
#define DAT_00988004      CM_GLOBAL(u8,  0x00988004)
#define DAT_0098806c      CM_GLOBAL(u8,  0x0098806c)
#define DAT_00990ae8      CM_GLOBAL(u8,  0x00990ae8)
#define DAT_00990aec      CM_GLOBAL(u8,  0x00990aec)
#define PTR_00990af0      CM_GLOBAL(u32, 0x00990af0)
#define DAT_00990b14      CM_GLOBAL(u8,  0x00990b14)
#define DAT_00990b3c      CM_GLOBAL(u8,  0x00990b3c)
#define DAT_00ad9c64      CM_GLOBAL(u8,  0x00ad9c64)
#define DAT_00adadfc      CM_GLOBAL(u32, 0x00adadfc)
#define DAT_00ae2a58      CM_GLOBAL(u32, 0x00ae2a58)
#define DAT_00ae2c74      CM_GLOBAL(u32, 0x00ae2c74)
#define DAT_00ae2c90      CM_GLOBAL(u32, 0x00ae2c90)
#define DAT_00ae2c94      CM_GLOBAL(u32, 0x00ae2c94)
#define DAT_00ae317e      CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184      CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae3192      CM_GLOBAL(u16, 0x00ae3192)
#define DAT_00ae31aa      CM_GLOBAL(u16, 0x00ae31aa)
#define DAT_00aebdd4      CM_GLOBAL(u16, 0x00aebdd4)
#define DAT_00aebde8      CM_GLOBAL(u16, 0x00aebde8)
#define DAT_00aebdea      CM_GLOBAL(u16, 0x00aebdea)
#define DAT_00aebdec      CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00aebe04      CM_GLOBAL(u16, 0x00aebe04)
#define DAT_00dd6ec8      CM_GLOBAL(u8,  0x00dd6ec8)
#define DAT_00dd6eca      CM_GLOBAL(u8,  0x00dd6eca)
#define DAT_00de1f64      CM_GLOBAL(u32, 0x00de1f64)
#define DAT_00955d0a      CM_GLOBAL(u8,  0x00955d0a)
#define DAT_0b74434       CM_GLOBAL(u32, 0x00b74434)
#define DAT_0b6b7c0       CM_GLOBAL(volatile u32, 0x00b6b7c0)
#define DAT_0b77c7a       CM_GLOBAL(u16, 0x00b77c7a)

/* String pointers passed to originals; the draft's symbolic names resolve to VAs. */
#define S00990c84  ((char *)0x00990c84)
#define S00990c78  ((char *)0x00990c78)
#define S00990c68  ((char *)0x00990c68)
#define S00990c58  ((char *)0x00990c58)
#define S00990c48  ((char *)0x00990c48)
#define S00990c38  ((char *)0x00990c38)
#define S0098ebf8  ((char *)0x0098ebf8)
#define S00990c2c  ((char *)0x00990c2c)
#define S00990c00  ((char *)0x00990c00)
#define S00990c14  ((char *)0x00990c14)
#define S00990bec  ((char *)0x00990bec)
#define S00990bd8  ((char *)0x00990bd8)
#define S00990b3c  ((char *)0x00990b3c)
#define S00990b1c  ((char *)0x00990b1c)
#define S00990b14  ((char *)0x00990b14)
#define S00990af4  ((char *)0x00990af4)
#define S00990af0  ((char *)0x00990af0)
#define S00990aec  ((char *)0x00990aec)
#define S00990ae8  ((char *)0x00990ae8)
#define S00990bb4  ((char *)0x00990bb4)
#define S0098f880  ((char *)0x0098f880)
#define S0098f868  ((char *)0x0098f868)
#define S00990b98  ((char *)0x00990b98)

/* Original callees. */
extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_00417c10(u32 *p1, u32 *p2, u16 *p3);
extern u32 CM_CDECL cm_fn_0041c250(u32 q, u32 lane, u32 only);
extern u32 CM_CDECL cm_fn_004afa80(u32 p, u32 s);
extern u32 CM_CDECL cm_fn_004bf930(volatile u8 *a1, u32 a2, volatile u32 *a3, s32 a4);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_00542100(u32 object, u32 suffix, u32 output, s32 size, s8 mode, u32 brackets);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0054a650(short *p1, int p2, short p3, char p4);
extern u32 CM_THISCALL cm_fn_0055f990(u32 self,
    volatile u32 a0, volatile u32 a1, volatile u32 a2, volatile u32 a3,
    volatile u32 a4, volatile u32 a5, volatile u32 a6, volatile u32 a7,
    volatile u32 a8, volatile u32 a9, volatile u32 a10, volatile u32 a11,
    volatile u32 a12, volatile u32 a13, volatile u32 a14, volatile u32 a15,
    volatile u32 a16, volatile u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3,
    u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_THISCALL cm_fn_005acbe0(u32 self, volatile u32 fd, volatile u32 fy,
    volatile u16 ld, volatile u16 ly, volatile u32 club, volatile u32 out,
    volatile u32 key, volatile u8 filter, volatile u8 side);
extern u32 CM_THISCALL cm_fn_005c2990(u32 self, u32 arg);
extern int CM_THISCALL cm_fn_005c29b0(volatile u8 *self, u32 a1, volatile u32 *a2);
extern unsigned long long CM_THISCALL cm_fn_005c6710(void *self, u32 arg);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 cm_fn_005edcc0(int p1, int p2);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern char *cm_fn_0066f4e0(int p1, ...);
extern u32 CM_THISCALL cm_fn_006826d0(void *self, u32 arg);
extern u32 CM_THISCALL cm_fn_006827d0(int p1, int p2);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d080(u32 self);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_00729500(u32 self, u32 index, u32 first, u32 second, u16 df, u16 ds);
extern void cm_fn_0075db00(char p1, int p2);
extern u32 CM_STDCALL cm_fn_007e6f20(u32 input);
extern u32 CM_FASTCALL cm_fn_007febb0(int p1);
extern u32 CM_THISCALL cm_fn_007fec60(u32 self, u32 optional);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_007ff270(int p1, int p2, char *p3, int p4);
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 a1, u32 a2, u32 a3);
extern void CM_THISCALL cm_fn_00803f80(u32 self, u32 a1, u32 a2);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 a1, u32 a2, u32 a3, u32 a4,
    u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 a1, u32 a2, u32 a3, u32 a4,
    u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2,
    u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_THISCALL cm_fn_0088c6d0(u32 self, volatile u16 count_arg,
    volatile u32 ids_arg, volatile u32 first_arg, volatile u32 second_arg,
    volatile u32 start_arg, volatile u32 cutoff_arg, volatile u32 filter_arg,
    volatile u8 flag_a_arg, volatile u8 flag_b_arg, volatile u32 bytes_arg,
    volatile u32 selector_arg, volatile u32 list_arg);
extern u32 *cm_fn_0090c310(u32 p1, char p2);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);

/* Scratch frame. frame[k] is the byte at Ghidra frame offset -(0x160 - k). */
#define FX(off)  (0x160u - (u32)(off))
#define B8(off)  (*(volatile u8  *)(frame + FX(off)))
#define W16(off) (*(volatile u16 *)(frame + FX(off)))
#define D32(off) (*(volatile u32 *)(frame + FX(off)))
#define ADDR(off)((volatile u8  *)(frame + FX(off)))

static u32 team_self(void)
{
    u32 t = (u32)(s16)DAT_0b77c7a;                 /* movsx eax, word [0xb77c7a] */
    u32 idx = (t * 3u) * 256u;                     /* lea ecx,[eax+eax*2]; shl ecx,8 */
    return *(volatile u32 *)(idx + 0xb74c4cu);      /* mov ecx,[ecx+0xb74c4c] */
}

u32 cm_fn_0046e820(void)
{
    volatile u8 frame[0x160] __attribute__((aligned(16)));
    u32 *puVar6, *puVar7, *puVar13, *puVar14;
    u8 *psVar4;
    int *piVar17;
    u32 uVar8, uVar10, uVar11, uVar12, uVar22;
    int iVar9, iVar15, iVar18, iVar2;
    char cVar1, cVar5;
    s16 sVar23;
    char *pcVar24;
    void *pvVar16;
    u32 self, tteam, tedx;
    unsigned long long ull;
    int cond, heading;

    /* Prologue SEH frame: { prev, handler, state } linked at fs:[0]. */
    D32(0x4) = 0xffffffffu;                   /* push -1: state */
    D32(0x8) = (u32)&DAT_00955d0a;            /* push 0x955d0a: handler */
    D32(0xc) = CM_FS(u32, 0);                 /* push eax: prev = ExceptionList */
    CM_FS(u32 *, 0) = (u32 *)ADDR(0xc);       /* mov fs:[0],esp: link frame */

    /* Byte maps written in listing order. */
    B8(0x134) = 4;  B8(0x133) = 2;  B8(0x132) = 0x10; B8(0x131) = 0;
    B8(0x130) = 4;  B8(0x12f) = 4;  B8(0x12e) = 4;  B8(0x12d) = 4;
    B8(0x12c) = 4;  B8(0x12b) = 4;  B8(0x12a) = 4;
    B8(0x13c) = 3;  B8(0x13b) = 7;  B8(0x13a) = 2;  B8(0x139) = 7;
    B8(0x138) = 1;  B8(0x137) = 10; B8(0x136) = 3;

    /* Six calls to 0x007ff010 with self 0xb74450. */
    puVar6 = (u32 *)cm_fn_007ff010(0xb74450u, 0);
    D32(0xfc) = (u32)puVar6;
    puVar7 = (u32 *)cm_fn_007ff010(0xb74450u, 1);
    uVar8 = cm_fn_007ff010(0xb74450u, 2);
    D32(0x128) = cm_fn_007ff010(0xb74450u, 3);
    iVar9 = (int)cm_fn_007ff010(0xb74450u, 6);

    cm_fn_0041c250((u32)puVar6, 0, 0);
    cm_fn_00542100((u32)puVar6, (u32)iVar9, (u32)&DAT_00de1f64, 2000, 3, 1);
    cm_fn_0053b640((u32)puVar6, 1, (u32)ADDR(0x104), (u32)ADDR(0xf8));
    cm_fn_00803f30(0xb74450u, D32(0xf8), D32(0x104), (u32)&DAT_00de1f64);

    puVar14 = puVar7 + 0xe;
    cVar5 = *(char *)((u32)puVar7 + 0x52);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990c84, (int)cVar5, (int)cVar5, (u32)puVar14);
    cm_fn_00803f80(0xb74450u, (u32)&DAT_00de1f64, 1);
    cm_fn_0075db00(4, 0);
    cm_fn_0066f4e0((int)&DAT_00de1f64, (char *)&DAT_00988004);

    /* First 0x00804030 / 0x0055fba0 pair. */
    {
        u32 a = (u32)cm_fn_00804030(0xb74450u, 0x6e, 0x91, 0xeb, 0xa5, 0x30,
                                    DAT_00ae317e, 0xc, 1, DAT_00ae3184,
                                    (u32)&DAT_00de1f64, 0, 0);
        self = team_self();
        tteam = (u32)(s16)DAT_0b77c7a;
        tedx = (tteam * 3u) * 256u;
        uVar10 = cm_fn_0055fba0(self, 0, 0, 0, 0, 0, 0, 0, 0, 0x130,
                                (a & 0xffff0000u) | DAT_00ae31aa, a);
        (void)tedx;
    }
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990c78);

    /* uVar8 & 1 table row. */
    {
        int b = (int)(uVar8 & 1u);
        u32 v0 = (b == 0) ? 2u : 0x2002u;
        self = team_self();
        tteam = (u32)(s16)DAT_0b77c7a;
        tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self, v0, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, (u32)(b == 0), (u32)(b == 0), uVar10);
    }
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990c68);

    /* uVar8 & 2 */
    D32(0x108) = uVar8 & 2u;
    {
        int b = (int)(D32(0x108) != 0);
        u32 va, vbit;
        if (b == 0) { va = 2; vbit = 2; }
        else        { va = 0x2002; vbit = 0; }
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,va, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, (u32)(b == 0), vbit, uVar10);
    }
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990c58);

    /* uVar8 & 4 */
    D32(0x100) = uVar8 & 4u;
    {
        int b = (int)(D32(0x100) != 0);
        u32 va, vbit;
        if (b == 0) { va = 2; vbit = 4; }
        else        { va = 0x2002; vbit = 0; }
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,va, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, (u32)(b == 0), vbit, uVar10);
    }
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990c48);

    /* uVar8 & 8 */
    D32(0xf0) = uVar8 & 8u;
    {
        int b = (int)(D32(0xf0) != 0);
        u32 va, vbit;
        if (b == 0) { va = 2; vbit = 8; }
        else        { va = 0x2002; vbit = 0; }
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,va, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, (u32)(b == 0), vbit, uVar10);
    }
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990c38);

    /* uVar8 & 0x10 */
    D32(0xf4) = uVar8 & 0x10u;
    {
        int b = (int)(D32(0xf4) != 0);
        u32 va, vbit;
        if (b == 0) { va = 2; vbit = 0x10; }
        else        { va = 0x2002; vbit = 0; }
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,va, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, (u32)(b == 0), vbit, uVar10);
    }
    cm_fn_0066f4e0((int)&DAT_00de1f64, S0098ebf8);

    /* Second 0x00804030 / 0x0055fba0 pair. */
    {
        u32 a = (u32)cm_fn_00804030(0xb74450u, 0x28f, 0x91, 0x30c, 0xa5, 0x30,
                                    DAT_00ae317e, 0xc, 1, DAT_00ae3184,
                                    (u32)&DAT_00de1f64, 0, 0);
        self = team_self();
        uVar10 = cm_fn_0055fba0(self, 0, 0, 0, 0, 0, 0, 0, 0, 0x130,
                                (a & 0xffff0000u) | DAT_00ae31aa, a);
    }
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990c2c);

    /* uVar8 & 0x20 */
    {
        int b = (int)((uVar8 & 0x20u) == 0);
        u32 v0, vbit;
        if (b) { v0 = 2; vbit = 0x20; } else { v0 = 0x2002; vbit = 0; }
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,v0, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, (u32)b, vbit, uVar10);
    }

    /* At club / At stadium selection for puVar6. */
    {
        iVar15 = (int)*(u32 *)((u32)puVar6 + 0x69);
        if (iVar15 == 0) {
            cVar5 = *(char *)((u32)puVar6 + 0x52);
            puVar13 = puVar6 + 0xe;
            pcVar24 = S00990c00;
        } else {
            cVar5 = *(char *)((u32)iVar15 + 0x37);
            puVar13 = (u32 *)((u32)iVar15 + 4);
            pcVar24 = S00990c14;
        }
        cm_fn_0066f4e0((int)&DAT_00de1f64, pcVar24, (int)cVar5, (int)cVar5, (u32)puVar13);
    }

    /* uVar8 & 0x40 */
    D32(0x10c) = uVar8 & 0x40u;
    {
        int b = (int)(D32(0x10c) != 0);
        u32 va, vbit;
        if (b == 0) { va = 2; vbit = 0x40; } else { va = 0x2002; vbit = 0; }
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,va, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, (u32)(b == 0), vbit, uVar10);
    }

    /* At club / At stadium selection for puVar7. */
    {
        iVar15 = (int)*(u32 *)((u32)puVar7 + 0x69);
        if (iVar15 == 0) {
            cVar5 = *(char *)((u32)puVar7 + 0x52);
            pcVar24 = S00990c00;
        } else {
            cVar5 = *(char *)((u32)iVar15 + 0x37);
            puVar14 = (u32 *)((u32)iVar15 + 4);
            pcVar24 = S00990c14;
        }
        cm_fn_0066f4e0((int)&DAT_00de1f64, pcVar24, (int)cVar5, (int)cVar5, (u32)puVar14);
    }

    /* uVar8 & 0x80 */
    D32(0xdc) = uVar8 & 0x80u;
    {
        int b = (int)(D32(0xdc) != 0);
        u32 va, vbit;
        if (b == 0) { va = 2; vbit = 0x80; } else { va = 0x2002; vbit = 0; }
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,va, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, (u32)(b == 0), vbit, uVar10);
    }
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990bec);

    /* uVar8 & 0x100 */
    D32(0xec) = uVar8 & 0x100u;
    {
        int b = (int)(D32(0xec) != 0);
        u32 va, vbit;
        if (b == 0) { va = 2; vbit = 0x100; } else { va = 0x2002; vbit = 0; }
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,va, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, (u32)(b == 0), vbit, uVar10);
    }
    /* fixed "ignore friendlies" row */
    {
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,1, 0, 0, 0, 0, 0, 0, 0x1000010u,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       0, 0, 0, 0, uVar10);
    }
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990bd8);

    /* uVar8 & 0x400 */
    {
        int b = (int)((uVar8 & 0x400u) != 0);
        u32 va, vbit;
        if (b == 0) { va = 2; vbit = 0x400; } else { va = 0x2002; vbit = 0x200; }
        self = team_self(); tteam = (u32)(s16)DAT_0b77c7a; tedx = (tteam * 3u) * 256u;
        cm_fn_0055f990(self,va, 0, 0, 0, 0, 0, 0, 0x10,
                       DAT_00ae31aa, DAT_00aebdec, 1, 1, DAT_00aebdea,
                       (u32)&DAT_00de1f64, 0, 1, vbit, uVar10);
    }

    /* Cache compare / copy block. */
    psVar4 = (u8 *)D32(0x128);
    D32(0x114) = DAT_00ae2c90;
    uVar11 = D32(0x114);
    W16(0x112) = (u16)(DAT_00ae2c90 >> 16);
    D32(0x110) = DAT_00ae2c94;
    D32(0x114) = uVar11;
    cond = (W16(0x112) != *(u16 *)((u32)psVar4 + 2)) ||
           ((u16)DAT_00ae2c90 != *(u16 *)((u32)psVar4 + 0)) ||
           (*(u32 *)((u32)psVar4 + 8) != (u32)puVar6) ||
           (*(u32 *)((u32)psVar4 + 0xc) != (u32)puVar7) ||
           (*(u32 *)((u32)psVar4 + 0x10) != (u32)iVar9) ||
           (*(u32 *)((u32)psVar4 + 0x14) != uVar8);
    if (cond) {
        cm_fn_0068d020((u32)ADDR(0x124));
        D32(0x4) = 0;
        cm_fn_00417c10((u32 *)psVar4, (u32 *)ADDR(0x114), (u16 *)&DAT_00ae2c90);
        *(u32 *)((u32)psVar4 + 8) = (u32)puVar6;
        *(u32 *)((u32)psVar4 + 0xc) = (u32)puVar7;
        *(u32 *)((u32)psVar4 + 0x10) = (u32)iVar9;
        *(u32 *)((u32)psVar4 + 0x14) = uVar8;
        cm_fn_0068d080((u32)((u32)psVar4 + 0x18));

        uVar11 = DAT_00ae2c90;
        if (D32(0x108) == 0) {
            if (D32(0x100) == 0) {
                if (D32(0xf0) == 0) {
                    if (D32(0xf4) == 0) {
                        uVar10 = *puVar6;
                        uVar12 = (u32)(u16)(DAT_00ae2c90 >> 16);
                        uVar22 = (u32)DAT_00ae2c90;
                        uVar11 = CM_GLOBAL(u16, 0x00dd6ec8);
                        sVar23 = (s16)CM_GLOBAL(u16, 0x00dd6eca);
                    } else {
                        uVar10 = *puVar6;
                        uVar12 = (u32)(u16)(DAT_00ae2c90 >> 16);
                        uVar22 = (u32)DAT_00ae2c90;
                        sVar23 = (s16)((u16)(DAT_00ae2c90 >> 16) - 0x19);
                    }
                } else {
                    uVar10 = *puVar6;
                    uVar12 = (u32)(u16)(DAT_00ae2c90 >> 16);
                    uVar22 = (u32)DAT_00ae2c90;
                    sVar23 = (s16)((u16)(DAT_00ae2c90 >> 16) - 10);
                }
            } else {
                uVar10 = *puVar6;
                uVar12 = (u32)(u16)(DAT_00ae2c90 >> 16);
                uVar22 = (u32)DAT_00ae2c90;
                sVar23 = (s16)((u16)(DAT_00ae2c90 >> 16) - 5);
            }
        } else {
            uVar10 = *puVar6;
            uVar12 = (u32)(u16)(DAT_00ae2c90 >> 16);
            uVar22 = (u32)DAT_00ae2c90;
            sVar23 = (s16)((u16)(DAT_00ae2c90 >> 16) - 3);
        }
        cm_fn_005acbe0(DAT_00ae2a58, uVar11, (u32)sVar23, uVar22, uVar12,
                       uVar10, (u32)ADDR(0x124), 0xffffffffu, (u8)0xfe,
                       (u8)(iVar9 == 0));

        if (W16(0x124) != 0) {
            D32(0x11a) = D32(0x122);
            iVar9 = (int)cm_fn_0068d1b0((u32)ADDR(0x124));
            while (iVar9 != 0) {
                int ok = 1;
                if (*(volatile s8 *)((u32)iVar9 + 0x43) <= -1) ok = 0;
                else if ((*(volatile u32 *)((u32)iVar9 + 0x1c) != (u32)puVar7) &&
                         (*(volatile u32 *)((u32)iVar9 + 0x20) != (u32)puVar7)) ok = 0;
                if (ok) {
                    cVar5 = (char)cm_fn_004afa80((u32)puVar6, (u32)iVar9);
                    if ((D32(0x10c) != 0) && (cVar5 != 1)) ok = 0;
                    if ((D32(0xdc) != 0) && (cVar5 != 2)) ok = 0;
                    if ((D32(0xec) != 0) && (cVar5 != 3)) ok = 0;
                    if (ok && (uVar8 & 0x400u) != 0) {
                        if ((cm_fn_005c6710((void *)DAT_00ae2c74,
                                            *(u32 *)((u32)iVar9 + 0x14)) & 0xffffffffu) != 0)
                            ok = 0;
                    }
                    if (ok)
                        cm_fn_0068d0d0((volatile u8 *)((u32)psVar4 + 0x18), 0,
                                       (const u8 *)iVar9, 0x4f);
                }
                iVar9 = (int)cm_fn_0068d1b0((u32)ADDR(0x124));
            }
        } else {
            iVar9 = (int)D32(0x122);
        }

        D32(0xe4) = *puVar6;
        D32(0xe0) = *puVar7;
        B8(0x140) = 1; B8(0x13f) = 2; B8(0x13e) = 3;
        {
            u32 obj = *(volatile u32 *)((u32)psVar4 + 0x26);
            if (obj != 0) {
                u32 vt = *(volatile u32 *)obj;
                u32 fn = *(volatile u32 *)vt;
                ((void (CM_THISCALL *)(u32, u32))fn)(obj, 1);
            }
        }
        ull = cm_fn_00944cf1(0xee);
        pvVar16 = (void *)(u32)ull;
        D32(0x4) = (D32(0x4) & 0xffffff00u) | 1u;
        if (pvVar16 == (void *)0) {
            uVar10 = 0;
        } else {
            uVar10 = cm_fn_0088c6d0((u32)pvVar16, 2, (u32)ADDR(0xe4), 0xffffffffu,
                        0xffffffffu, 0, 0, 0xffffffffu, 3, 1,
                        (u32)ADDR(0x140), 0xffffffffu, (u32)((u32)psVar4 + 0x18));
        }
        *(u32 *)((u32)psVar4 + 0x26) = uVar10;
        D32(0x4) = 0xffffffffu;
        cm_fn_0068d040((u32)ADDR(0x124));
    }

    /* Post block: heading rows. */
    {
        int idx = (int)cm_fn_005e5cd0(3);
        heading = (int)((u32)idx * 3u + 0xbau);
        self = team_self();
        uVar10 = cm_fn_0055fba0(self, 0x6e, 0xaa, 0x30c,
                                (u32)heading, 0xb, (u32)ADDR(0x134),
                                3, 0, 2, 0, 0xffffffffu);
    }
    iVar15 = 0;
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990b3c);
    cm_fn_00804100(0xb74450u, uVar10, 4, 0, 0x30, DAT_00ae317e, 0xc, 1,
                   DAT_00ae3184, (u32)&DAT_00de1f64);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990b1c, (int)&DAT_00ad9c64);
    cm_fn_00804100(0xb74450u, uVar10, 5, 0, 0x30, DAT_00ae317e, 0xc, 1,
                   DAT_00ae3184, (u32)&DAT_00de1f64);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990b14);
    cm_fn_00804100(0xb74450u, uVar10, 6, 0, 0x30, DAT_00ae317e, 0xc, 1,
                   DAT_00ae3184, (u32)&DAT_00de1f64);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990af4, (int)&DAT_00ad9c64);
    cm_fn_00804100(0xb74450u, uVar10, 7, 0, 0x30, DAT_00ae317e, 0xc, 1,
                   DAT_00ae3184, (u32)&DAT_00de1f64);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990af0);
    cm_fn_00804100(0xb74450u, uVar10, 8, 0, 0x30, DAT_00ae317e, 0xc, 1,
                   DAT_00ae3184, (u32)&DAT_00de1f64);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990aec);
    cm_fn_00804100(0xb74450u, uVar10, 9, 0, 0x30, DAT_00ae317e, 0xc, 1,
                   DAT_00ae3184, (u32)&DAT_00de1f64);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S00990ae8);
    cm_fn_00804100(0xb74450u, uVar10, 10, 0, 0x30, DAT_00ae317e, 0xc, 1,
                   DAT_00ae3184, (u32)&DAT_00de1f64);

    /* Per-team rows. */
    {
        u32 obj = *(u32 *)((u32)psVar4 + 0x26);
        if (obj != 0) {
            *(u32 *)(obj + 0xad) = 0;
            cm_fn_006827d0((int)obj, 0);
            obj = *(volatile u32 *)((u32)psVar4 + 0x26);
            cVar5 = 0;
            if ((s16)*(u16 *)(obj + 0x3e) > 0) {
                do {
                    piVar17 = (int *)cm_fn_006826d0((void *)obj, (u32)(int)(s8)cVar5);
                    iVar15++;
                    uVar22 = (u32)cm_fn_0090c310((u32)(s8)(cVar5 + 1), -1);
                    cm_fn_00804100(0xb74450u, uVar10, 0, (u32)iVar15, 0x30,
                                   DAT_00aebe04, 0xc, 1, DAT_00ae3184, uVar22);
                    iVar18 = (int)cm_fn_00600a50((u32)*piVar17, 0, 1, 0, 0);
                    iVar2 = *piVar17;
                    if (iVar18 == 0)
                        uVar22 = (u32)DAT_00ae3184;
                    else
                        uVar22 = (u32)DAT_00aebdec;
                    cm_fn_008040a0(0xb74450u, uVar10, 2, (u32)iVar15, 1, 0, 1, 3,
                                   uVar22, (u32)iVar2 + 0x38, 0x7d5, (u32)iVar2);
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                   (u32)(int)(s8)*(char *)((u32)piVar17 + 0x11));
                    cm_fn_00804100(0xb74450u, uVar10, 4, (u32)iVar15, 1, 0, 0xc, 2,
                                   DAT_00ae3184, (u32)&DAT_00de1f64);
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                   (u32)(int)(s8)*(char *)((u32)piVar17 + 0x12));
                    cm_fn_00804100(0xb74450u, uVar10, 5, (u32)iVar15, 1, 0, 0xc, 2,
                                   DAT_00ae3184, (u32)&DAT_00de1f64);
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                   (u32)(int)(s8)*(char *)((u32)piVar17 + 0x13));
                    cm_fn_00804100(0xb74450u, uVar10, 6, (u32)iVar15, 1, 0, 0xc, 2,
                                   DAT_00ae3184, (u32)&DAT_00de1f64);
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                   (u32)(int)(s8)*(char *)((u32)piVar17 + 0x14));
                    cm_fn_00804100(0xb74450u, uVar10, 7, (u32)iVar15, 1, 0, 0xc, 2,
                                   DAT_00ae3184, (u32)&DAT_00de1f64);
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                   (u32)(int)*(s16 *)((u32)piVar17 + 0x15));
                    cm_fn_00804100(0xb74450u, uVar10, 8, (u32)iVar15, 1, 0, 0xc, 2,
                                   DAT_00ae3184, (u32)&DAT_00de1f64);
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                   (u32)(int)*(s16 *)((u32)piVar17 + 0x17));
                    cm_fn_00804100(0xb74450u, uVar10, 9, (u32)iVar15, 1, 0, 0xc, 2,
                                   DAT_00ae3184, (u32)&DAT_00de1f64);
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                   (u32)(int)*(s16 *)((u32)piVar17 + 0x19));
                    cm_fn_00804100(0xb74450u, uVar10, 10, (u32)iVar15, 0x30,
                                   DAT_00ae3192, 0xc, 1, DAT_00ae3184,
                                   (u32)&DAT_00de1f64);
                    cVar5 = (char)((u8)cVar5 + 1);
                    obj = *(u32 *)((u32)psVar4 + 0x26);
                } while ((s8)cVar5 < *(s16 *)(obj + 0x3e));
            }
        }
    }

    /* Fixtures heading. */
    {
        iVar9 = heading + 5;
        {
            int idx = (int)cm_fn_005e5cd0(2);
            uVar8 = (u32)((0x217 - iVar9) / idx);
        }
        D32(0x14c) = uVar8 & 0xffu;
        self = team_self();
        uVar10 = cm_fn_0055fba0(self, 0x6e, (u32)iVar9, 0x30c, 0x217, 7,
                                (u32)ADDR(0x13c), D32(0x14c), 0, 1, 0, 0xffffffffu);
    }

    /* mov eax,[ebp+0x1a]; mov ecx,[ebp+0x18]; mov [ecx+0xa],eax */
    iVar9 = 0;
    *(u32 *)((u32)psVar4 + 0x22) = *(u32 *)((u32)psVar4 + 0x1a);
    piVar17 = (int *)cm_fn_0068d1b0((u32)psVar4 + 0x18);

    for (;;) {
        if (piVar17 == (int *)0) {
            int k;
            for (k = iVar9; k < (int)(uVar8 & 0xffu); k++) {
                cm_fn_00804100(0xb74450u, uVar10, 0, (u32)k, 2, 0, 1, 2,
                               DAT_00ae3184, 0);
                cm_fn_00804100(0xb74450u, uVar10, 1, (u32)k, 2, 0, 1, 2,
                               DAT_00ae3184, 0);
                cm_fn_00804100(0xb74450u, uVar10, 2, (u32)k, 2, 0, 1, 2,
                               DAT_00ae3184, 0);
                cm_fn_00804100(0xb74450u, uVar10, 3, (u32)k, 2, 0, 1, 2,
                               DAT_00ae3184, 0);
                cm_fn_00804100(0xb74450u, uVar10, 4, (u32)k, 2, 0, 1, 2,
                               DAT_00ae3184, 0);
                cm_fn_00804100(0xb74450u, uVar10, 5, (u32)k, 2, 0, 1, 2,
                               DAT_00ae3184, 0);
                cm_fn_00804100(0xb74450u, uVar10, 6, (u32)k, 2, 0, 1, 2,
                               DAT_00ae3184, 0);
            }
            {
                u32 h = cm_fn_007ff010(0xb74450u, 4);
                if ((s16)uVar10 != -1) cm_fn_00403320(team_self() + (u32)(s32)(s16)uVar10 * 3057u + 4u, h);
                cm_fn_007ff270(0xb74450u, 5, (char *)(int)(s16)uVar10, 0);
                cond = (cm_fn_007febb0(0xb74450u) == 0);
                iVar9 = (int)cm_fn_007fec60(0xb74450u, 0);
                uVar22 = cm_fn_005edcc0((int)(u32)(iVar9 == 0), (int)(u32)cond);
            }
            CM_FS(u32, 0) = D32(0xc);
            return uVar22;
        }

        /* Match loop: per-fixture rows. */
        {
            u32 fx = (u32)piVar17;
            u16 d0 = *(volatile u16 *)(fx + 0x28);
            u16 d1 = *(volatile u16 *)(fx + 0x2a);
            ull = cm_fn_00549ef0((void *)ADDR(0x114), d1, d0);
            D32(0x4) = 2;
            cm_fn_0054a650((short *)(u32)ull, (int)&DAT_00de1f64, 2000, (char)0xff);
            D32(0x4) = 0xffffffffu;
            if ((*(u32 *)((u32)piVar17 + 0x14) == 0) ||
                (*(u32 *)(DAT_00adadfc + *(u32 *)((u32)piVar17) * 4) == 0) ||
                ((cm_fn_007e6f20(*(u32 *)((u32)piVar17 + 0x14)) & 0xffffffffu) != 0) ||
                ((cm_fn_005c2990(DAT_00ae2c74, *(u32 *)((u32)piVar17 + 0x14)) & 0xffffffffu) != 0)) {
                cm_fn_00804100(0xb74450u, uVar10, 0, (u32)iVar9, 0x30,
                               DAT_00aebe04, 0xc, 1, DAT_00ae3184,
                               (u32)&DAT_00de1f64);
            } else {
                d0 = *(volatile u16 *)(fx + 0x28);
                d1 = *(volatile u16 *)(fx + 0x2a);
                ull = cm_fn_00549ef0((void *)ADDR(0xec), d1, d0);
                uVar22 = (u32)ull;
                D32(0x4) = 3;
                iVar15 = cm_fn_005c29b0((volatile u8 *)DAT_00ae2c74,
                                        *(u32 *)((u32)piVar17 + 0x14), (volatile u32 *)uVar22);
                D32(0x4) = 0xffffffffu;
                if (iVar15 == 0) {
                    cm_fn_00804100(0xb74450u, uVar10, 0, (u32)iVar9, 0x30,
                                   DAT_00aebe04, 0xc, 1, DAT_00ae3184,
                                   (u32)&DAT_00de1f64);
                } else {
                    cm_fn_008040a0(0xb74450u, uVar10, 0, (u32)iVar9, 0x30,
                                   DAT_00aebe04, 0xc, 1, DAT_00ae3184,
                                   (u32)&DAT_00de1f64, 2, (u32)piVar17);
                }
            }
            cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_00987ff0,
                           *(u32 *)((u32)piVar17 + 0x1c) + 0x38);
            iVar15 = (int)cm_fn_00600a50(*(u32 *)((u32)piVar17 + 0x1c), 0, 1, 0, 0);
            if (iVar15 == 0) {
                iVar2 = *(int *)((u32)piVar17 + 0x1c);
                uVar22 = (u32)DAT_00ae3184;
            } else {
                iVar2 = *(int *)((u32)piVar17 + 0x1c);
                uVar22 = (u32)DAT_00aebdec;
            }
            cm_fn_008040a0(0xb74450u, uVar10, 1, (u32)iVar9, 2, 0, 1, 2,
                           uVar22, (u32)&DAT_00de1f64, 0x7d5, (u32)iVar2);
            cVar5 = *(char *)((u32)piVar17 + 0x47);
            if (cVar5 < 0) {
                cVar1 = *(char *)((u32)piVar17 + 0x44);
                cVar5 = *(char *)((u32)piVar17 + 0x43);
            } else {
                cVar1 = *(char *)((u32)piVar17 + 0x48);
            }
            cm_fn_0066f4e0((int)&DAT_00de1f64, S00990bb4, (int)cVar5, (int)cVar1);
            {
                d0 = *(volatile u16 *)(fx + 0x28);
                d1 = *(volatile u16 *)(fx + 0x2a);
                u32 second = *(volatile u32 *)(fx + 0x10);
                u32 first = *(volatile u32 *)(fx + 0xc);
                u32 index = *(volatile u32 *)(fx + 8);
                iVar15 = (int)cm_fn_00729500(DAT_0b6b7c0, index, first, second, d1, d0);
            }
            if (iVar15 == 0) {
                cm_fn_00804100(0xb74450u, uVar10, 2, (u32)iVar9, 2, 0, 0xc, 2,
                               DAT_00aebdec, (u32)&DAT_00de1f64);
            } else {
                cm_fn_008040a0(0xb74450u, uVar10, 2, (u32)iVar9, 2, 0, 0xc, 2,
                               DAT_00aebdec, (u32)&DAT_00de1f64, 0x7d3,
                               *(u32 *)((u32)piVar17 + 8));
            }
            cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_00987ff0,
                           *(u32 *)((u32)piVar17 + 0x20) + 0x38);
            iVar15 = (int)cm_fn_00600a50(*(u32 *)((u32)piVar17 + 0x20), 0, 1, 0, 0);
            if (iVar15 == 0) {
                iVar2 = *(int *)((u32)piVar17 + 0x20);
                uVar22 = (u32)DAT_00ae3184;
            } else {
                iVar2 = *(int *)((u32)piVar17 + 0x20);
                uVar22 = (u32)DAT_00aebdec;
            }
            cm_fn_008040a0(0xb74450u, uVar10, 3, (u32)iVar9, 2, 0, 1, 2,
                           uVar22, (u32)&DAT_00de1f64, 0x7d5, (u32)iVar2);
            cVar5 = (char)cm_fn_004afa80((u32)D32(0xfc), fx);
            if (cVar5 == 1) pcVar24 = S0098f880;
            else if (cVar5 == 2) pcVar24 = S0098f868;
            else pcVar24 = S00990b98;
            cm_fn_0066f4e0((int)&DAT_00de1f64, pcVar24, (int)&DAT_00ad9c64);
            cm_fn_00804100(0xb74450u, uVar10, 4, (u32)iVar9, 2, 0, 0xc, 2,
                           DAT_00aebde8, (u32)&DAT_00de1f64);
            cm_fn_004bf930((volatile u8 *)piVar17, 3, (volatile u32 *)ADDR(0xd4), 200);
            cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_00987ff0, (u32)ADDR(0xd4));
            if ((*(u32 *)((u32)piVar17 + 0x14) == 0) ||
                (*(u32 *)(DAT_00adadfc + *(u32 *)((u32)piVar17) * 4) == 0) ||
                ((cm_fn_007e6f20(*(u32 *)((u32)piVar17 + 0x14)) & 0xffffffffu) != 0) ||
                ((cm_fn_005c2990(DAT_00ae2c74, *(u32 *)((u32)piVar17 + 0x14)) & 0xffffffffu) != 0)) {
                cm_fn_00804100(0xb74450u, uVar10, 5, (u32)iVar9, 2, 0, 0xc, 2,
                               DAT_00aebdd4, (u32)&DAT_00de1f64);
            } else {
                d0 = *(volatile u16 *)(fx + 0x28);
                d1 = *(volatile u16 *)(fx + 0x2a);
                ull = cm_fn_00549ef0((void *)ADDR(0xdc), d1, d0);
                uVar22 = (u32)ull;
                D32(0x4) = 4;
                iVar15 = cm_fn_005c29b0((volatile u8 *)DAT_00ae2c74,
                                        *(u32 *)((u32)piVar17 + 0x14), (volatile u32 *)uVar22);
                D32(0x4) = 0xffffffffu;
                if (iVar15 == 0) {
                    cm_fn_00804100(0xb74450u, uVar10, 5, (u32)iVar9, 2, 0, 0xc, 2,
                                   DAT_00aebdd4, (u32)&DAT_00de1f64);
                } else {
                    cm_fn_008040a0(0xb74450u, uVar10, 5, (u32)iVar9, 2, 0, 0xc, 2,
                                   DAT_00aebdd4, (u32)&DAT_00de1f64, 2000,
                                   *(u32 *)((u32)piVar17 + 0x14));
                }
            }
            CM_GLOBAL(u8, 0x00de1f64) = 0;
            cm_fn_00804100(0xb74450u, uVar10, 6, (u32)iVar9, 0x30, DAT_00ae3192,
                           0xc, 1, DAT_00ae3184, (u32)&DAT_00de1f64);
            iVar9++;
            piVar17 = (int *)cm_fn_0068d1b0((u32)psVar4 + 0x18);
        }
    }
}
