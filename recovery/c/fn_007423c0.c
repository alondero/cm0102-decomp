/* Preferred-image VA 0x007423c0, image base 0x00400000.
   Binary: CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Translation checked against the original listing; receivers restored from listing ECX. */
#include "cmre.h"

#define DAT_00ad9c64 CM_GLOBAL(u8,   0x00ad9c64)
#define DAT_00ae23b4 CM_GLOBAL(int,  0x00ae23b4)
#define DAT_00ae317e CM_GLOBAL(volatile u16,  0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(u16,  0x00ae3184)
#define DAT_00aebdec CM_GLOBAL(volatile u16,  0x00aebdec)
#define DAT_00b6b7c8 CM_GLOBAL(u32,  0x00b6b7c8)
#define DAT_00b74c26 CM_GLOBAL(u32,  0x00b74c26)
#define DAT_00b74c4c CM_GLOBAL(u32,  0x00b74c4c)
#define DAT_00b77c7a CM_GLOBAL(short,0x00b77c7a)
#define DAT_00de1f64 CM_GLOBAL(u32,  0x00de1f64)

/* Callee C is navigation only.  The harness records the stack arguments at each
   CALL; the original sets ECX but pushes only the parameters listed here. */
extern u32 CM_CDECL cm_fn_0041c250(u32 query, u32 lane, u32 only);
extern u32 CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004ae630(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(u32 self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32 self, u32 p1, u32 p2, u32 p3, u32 p4,
                                      u32 p5, u32 p6, u32 p7, u32 p8);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output,
                                   u32 size, u32 kind, u32 person);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4,
                                      u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern char *cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern u32 CM_THISCALL cm_fn_00735160(u32 self, u32 choice, u32 output, u32 addr, u32 limit);
extern void cm_fn_0075db00(char param_1, int param_2);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 a1, u32 a2, u32 a3);
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 a1, u32 a2, u32 a3);
extern void CM_THISCALL cm_fn_00803f80(u32 self, u32 a1, u32 a2);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5,
                                      u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11);

static u32 ld32(u32 a) { return *(volatile u32 *)(u32)a; }
static s8  ld8s(u32 a) { return *(volatile s8 *)(u32)a; }

void cm_fn_007423c0(void)
{
    /* Scratch frame P+0x00 ... P+0xff; P is ESP just after `sub esp,0xf0`. */
    volatile u8 sc[0x100];
#define S8(o)  (*(volatile u8  *)&sc[o])
#define S16(o) (*(volatile u16 *)&sc[o])
#define S32(o) (*(volatile u32 *)&sc[o])

    struct SEH { volatile u32 prev; volatile u32 handler; volatile u32 state; } seh;
    u32 iVar4, iVar5, iVar6, iVar7, iVar8;
    u32 r55_1, r55_2, r55_3;
    u32 r64lo;
    u32 hi_eax;
    u32 tbl;
    u32 sw, swidx, mapv;
    u32 addr;
    u32 bl, fc, saved_f4;

    /* SEH frame: push -1; push 0x95d77b; push fs:[0]; fs:[0]=esp. */
    seh.state = 0xffffffffu;
    seh.handler = 0x0095d77bu;
    seh.prev = (u32)(u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)(u32)&seh;

    /* lea ecx,[esp+0x30]; push esi(=0); call 0x4ae590 */
    (void)cm_fn_004ae590((u32)(u32)&sc[0x1c], 0);

    /* local_d4 = byte [0xad9c64]; clear the following 199 bytes. */
    S8(0x28) = DAT_00ad9c64;
    {
        u32 k;
        for (k = 0; k < 0x31; ++k) S32(0x29 + k * 4) = 0;
        S16(0xed) = 0;
    }

    seh.state = 0;                  /* mov [esp+0x10c], esi (esi=0) */
    S8(0x0e) = 3;                   /* [esp+0x22] */
    S8(0x0f) = 1;                   /* [esp+0x23] */
    S8(0x06) = 2;                   /* [esp+0x1a] */
    S8(0x07) = 0x11;                /* [esp+0x1b] */
    S32(0x00) = 0;                  /* [esp+0x14] */
    S8(0xef) = 0;

    iVar4 = cm_fn_007ff010(0xb74450u, 1);
    S32(0x10) = cm_fn_007ff010(0xb74450u, 2);   /* local_ec : switch selector */
    S32(0x18) = cm_fn_007ff010(0xb74450u, 3);   /* local_e4 */
    iVar5 = cm_fn_007ff010(0xb74450u, 4);       /* ebx */
    iVar6 = cm_fn_007ff010(0xb74450u, 5);       /* ebp */
    S32(0x08) = cm_fn_007ff010(0xb74450u, 6);   /* local_f4 */
    iVar7 = cm_fn_007ff010(0xb74450u, 7);       /* eax */

    /* esi = iVar4*581 ; edi = esi + [0xae23b4] */
    iVar4 = iVar4 * 0x245u;
    iVar8 = iVar4 + (u32)DAT_00ae23b4;

    if ((s32)iVar5 > -1) {
        (void)cm_fn_0053e140(iVar6, S32(0x08), iVar7, (u32)(u32)&sc[0x28],
                             400, 1, iVar5);
    }
    (void)cm_fn_0041c250(iVar8, 0, 0);
    cm_fn_0075db00(4, 0);
    (void)cm_fn_0053b640(iVar8, 1, (u32)(u32)&sc[0x24],
                         (u32)(u32)&sc[0x14]);

    tbl = ld32(0x00b74c26u + (((u32)(s32)DAT_00b77c7a * 3u) << 8));
    (void)cm_fn_0053dba0(tbl, (u32)(u32)&DAT_00de1f64, 2000, 1);
    cm_fn_00803f30(0xb74450u, S32(0x14), S32(0x24), (u32)(u32)&DAT_00de1f64);
    (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a381e0);
    cm_fn_00803f80(0xb74450u, (u32)(u32)&DAT_00de1f64, 1);
    {
        s32 n = (s32)cm_fn_005e5cd0(3);
        S8(0x08) = (u8)((s32)0x195 / n);   /* mov byte [esp+0x28], al (quotient) */
    }

    /* 0x00742591: mov ecx,[eax+0xb74c4c], eax = (s16 DAT_00b77c7a * 3) << 8 */
    saved_f4 = S32(0x08);
    r55_1 = cm_fn_0055fba0(ld32(0x00b74c4cu + (((u32)(s32)DAT_00b77c7a * 3u) << 8)),
                           0x6e, 0x8c, 0x30c, 0x221, 7,
                           (u32)(u32)&sc[0x06], saved_f4, 0, 2, 0, 0xffffffffu);

    /* Original dispatch: idx=sw-1, guard idx<=0x81, byte-map at 0x742d58,
       DWORD target table at 0x742cc4.  Retain the reads with the same guard. */
    sw = S32(0x10);
    swidx = sw - 1u;
    mapv = 0x24u;
    if (swidx <= 0x81u) {
        mapv = *(volatile u8 *)(u32)(0x00742d58u + swidx);
        (void)*(volatile u32 *)(u32)(0x00742cc4u + mapv * 4u);
    }

    {
        u32 b = (u32)(u32)&sc[0x28];
        u32 staff, sval;

        switch (sw) {
        case 1:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37554, 100, b);
            break;
        case 3:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a36e70, 100, b);
            break;
        case 6:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a370d4, b);
            break;
        case 7:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a3704c, 100, b);
            break;
        case 8:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37160, 100, b);
            break;
        case 9:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a374e4, b);
            break;
        case 10:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a36d60, 100, b);
            break;
        case 0xc:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a375c8, b);
            break;
        case 0xd:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a36f5c, 100, b);
            break;
        case 0x11:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a36ee4, 100, b);
            break;
        case 0x13:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a36de4, 100, b);
            break;
        case 0x1e:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a373e4, b);
            break;
        case 0x1f:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a372e8, b);
            break;
        case 0x20:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37374, b);
            break;
        case 0x21:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37264, b);
            break;
        case 0x22:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a371e8, b);
            break;
        case 0x23:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a36fc4, 100, b);
            break;
        case 0x25:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a3745c, 100, b);
            break;
        case 0x28: case 0x29: case 0x2a: case 0x2b: case 0x2c: case 0x2d:
        case 0x2e: case 0x2f: case 0x30: case 0x31: case 0x32: case 0x33: case 0x34:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a3766c, 100, b);
            break;
        case 0x3c:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a380f4);
            break;
        case 0x3d:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37a3c);
            break;
        case 0x3f:
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a38044);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a38090, b);
            break;
        case 0x40:
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a377b4);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37810, b);
            break;
        case 0x42:
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37df4);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37e58, b);
            break;
        case 0x43:
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37d44);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37d90, b);
            break;
        case 0x44:
            sval = (u32)ld8s(iVar4 + (u32)DAT_00ae23b4 + 0x52u);
            addr = iVar4 + (u32)DAT_00ae23b4 + 0x38u;
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37c6c,
                                     sval, sval, addr);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37ccc,
                                     sval, sval, b, addr);
            break;
        case 0x52:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a379b0, b);
            break;
        case 0x5a:
            sval = (u32)ld8s(iVar4 + (u32)DAT_00ae23b4 + 0x52u);
            addr = iVar4 + (u32)DAT_00ae23b4 + 0x38u;
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37b9c,
                                     sval, sval, addr);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37bf8,
                                     sval, sval, b, addr);
            break;
        case 0x5b:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37954);
            break;
        case 0x5c:
            if ((s32)iVar5 < 0) {
                staff = ld32(iVar4 + (u32)DAT_00ae23b4 + 0x53u);
                addr = ld32(staff + 0x71u);
                sval = (u32)ld8s(addr + 0x1eu);
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37ab4,
                                     sval, sval, addr + 4u);
            } else {
                sval = (u32)ld8s(iVar4 + (u32)DAT_00ae23b4 + 0x52u);
                addr = iVar4 + (u32)DAT_00ae23b4 + 0x38u;
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37b1c,
                                     sval, sval, b, addr);
            }
            break;
        case 0x41: case 0x5d:
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a376dc);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37740, b);
            break;
        case 0x5f:
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37f90);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37fe0, b);
            break;
        case 0x60:
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37ed0);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a37f24, b);
            break;
        case 0x61: case 0x62: case 99:
            if ((s32)iVar5 < 0)
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a3787c);
            else
                (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a378dc, b);
            break;
        case 0x82:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a38164, b);
            break;
        default:
            (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00a36cf8, 100, b);
            break;
        }
    }

    /* push 0xde1f64 ; lea ecx,[esp+0x30] ; call 0x4ae660 */
    {
        unsigned long long r;
        r = cm_fn_004ae660((u32)(u32)&sc[0x1c], (u32)(u32)&DAT_00de1f64);
        r64lo = (u32)r;
    }
    hi_eax = r64lo & 0xffff0000u;

    /* lea ecx,[esp+0x4c] ; call 0x4aeaf0 */
    S32(0x00) = 0;                            /* mov [esp+0x30],0 */
    (void)cm_fn_004aeaf0((u32)(u32)&sc[0x1c], r55_1, 0x6e, 0x30c,
                         (u32)(u32)&sc[0x00], 3,
                         hi_eax | (u32)DAT_00ae3184, 0, 0);
    fc = S32(0x00) + 2u;
    S32(0x00) = fc;                           /* mov [esp+0x18],eax */

    /* second 0x55fba0 : arg7 = edi = local_f4 */
    r55_2 = cm_fn_0055fba0(ld32(0x00b74c4cu + (((u32)(s32)DAT_00b77c7a * 3u) << 8)),
                           0x6e, 0x8c, 0x30c, 0x221, 2,
                           (u32)(u32)&sc[0x06], saved_f4, 0, 1, 0, 0xffffffffu);
    S32(0x08) = (S32(0x08) & 0xffffff00u) | 1u;   /* mov byte [esp+0x18],bl ; bl=1 */
    bl = 1;
    {
        (void)cm_fn_00735160(CM_GLOBAL(u32, 0x00b6b7c8), S32(0x10), S32(0x08),
                             (u32)(u32)&DAT_00de1f64, 0x7d0u);
        {
            u32 arg8;
            if (S32(0x18) == bl)
                arg8 = (u32)DAT_00aebdec;
            else
                arg8 = (bl >> 7) | (u32)DAT_00ae317e;
            u32 result = cm_fn_008040a0(0xb74450u, r55_2, 1, fc, 1, 0, 1, 3, arg8,
                                 (u32)(u32)&DAT_00de1f64, 0x1485u, bl);
            if (bl == 1) {
                s16 v = (s16)result;
                cm_fn_007ff270(0xb74450u, 8, (u32)v, 0);
            }
        }
        /* loop: bl=1..3 */
        {
            u32 loopbl = bl;
            while (loopbl < 3u) {
                fc = S32(0x00) + 1u;
                S32(0x00) = fc;
                loopbl = loopbl + 1u;
                S32(0x08) = (S32(0x08) & 0xffffff00u) | loopbl;
                {
                    u32 arg8;
                    (void)cm_fn_00735160(CM_GLOBAL(u32, 0x00b6b7c8), S32(0x10), S32(0x08),
                                         (u32)(u32)&DAT_00de1f64, 0x7d0u);
                    if (S32(0x18) == loopbl)
                        arg8 = (u32)DAT_00aebdec;
                    else
                        arg8 = (loopbl >> 7) | (u32)DAT_00ae317e;
                    (void)cm_fn_008040a0(0xb74450u, r55_2, 1, fc, 1, 0, 1, 3, arg8,
                                         (u32)(u32)&DAT_00de1f64, 0x1485u, loopbl);
                    if (loopbl == 1) {
                        s16 v = (s16)arg8;
                        cm_fn_007ff270(0xb74450u, 8, (u32)v, 0);
                    }
                }
            }
            bl = loopbl;
        }
    }

    /* third 0x55fba0 : arg6 = &local_ee (sc[0x0e]) */
    r55_3 = cm_fn_0055fba0(ld32(0x00b74c4cu + (((u32)(s32)DAT_00b77c7a * 3u) << 8)),
                           0x64, 0x22b, 0x316, 0x24e, 2,
                           (u32)(u32)&sc[0x0e], 1, 0, 1, 0, 0xffffffffu);
    iVar6 = r55_3;
    (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x0098a1a0);

    /* first 0x8040a0 after the dialog */
    (void)cm_fn_008040a0(0xb74450u, iVar6, 0, 0, 0x30,
                         (u32)DAT_00ae317e, 0xc, 3, (u32)DAT_00ae3184,
                         (u32)(u32)&DAT_00de1f64, 0x109cu, 0);
    (void)cm_fn_0066f4e0((int)(u32)&DAT_00de1f64, (char *)0x00990f7c);

    /* second 0x8040a0 with the edi==0 selection */
    (void)cm_fn_008040a0(0xb74450u, iVar6, 1, 0, 0x30,
                         (u32)DAT_00ae317e, 0xc, 3, (u32)DAT_00ae3184,
                         (u32)(u32)&DAT_00de1f64, 0x109bu, 0);

    /* epilogue */
    seh.state = 0xffffffffu;
    cm_fn_004ae630((u32)(u32)&sc[0x1c]);
    CM_FS(void *, 0) = (void *)(u32)seh.prev;
#undef S8
#undef S16
#undef S32
}
