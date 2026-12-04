/* fn_00586330 - plain C translation of the CM0102 3.9.68 routine at
   preferred-image VA 0x00586330 (module comp\eurocomp\european_cup.cpp).
   Image base 0x00400000; pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Every statement below was checked against the original instruction listing
   at VAs 0x00586330..0x00586659.

   Frame note: the original reserves 0x410 bytes with "sub esp,0x410" and then
   pushes ebx/ebp/esi/edi (0x10 bytes).  L below is the address right after
   "sub esp,0x410" (VAs 0x00586345), so a local at original [esp+d] with the
   four saved registers live sits at L + d - 0x10.  The SEH frame pushed by the
   prologue occupies L+0x410 (prev), L+0x40c (handler), L+0x418 (state). */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* ---- original callees (bound to the original code by the cmre harness) ---- */
/* 0x0090cfc0: the original pushes exactly one word (4) before every call
   (0x00586396, 0x005863a8, 0x005863bc, 0x005863dc, 0x005863fa) and the callee
   reads that word at [esp+4].  The canonical declaration also names the EAX and
   EDX words the callee reads on entry; a plain C call cannot place words in
   registers, so the bound is passed as the single stack argument, which keeps
   the callee's stack layout identical to the original. */
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern void *CM_CDECL cm_fn_00945501(u32 arg1, u32 arg2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0051c800(u32 self, volatile u32 round_arg);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, s16 count, u32 clubs, s16 rounds,
                                      u32 competition, u32 schedule, u16 year, u8 flag_a,
                                      u8 flag_b, u16 round_flag, u8 flag_c, u32 builder,
                                      u32 numbered, u32 value_38, u32 club_flags);
extern u32 CM_THISCALL cm_fn_006826d0(void *self, u32 arg);
extern u32 CM_THISCALL cm_fn_007e9180(u32 self, u32 filter);

/* The receiver object: only the fields the original listing touches are named;
   unknown members keep their original width and offset. */
typedef struct cm_eurocup_obj_s {
    u32 vtable;      /* +0x00 */
    u32 f04;         /* +0x04 */
    u32 f08;         /* +0x08 */
    u32 f0c;         /* +0x0c : pointer to the competition object */
    u32 f10[8];      /* +0x10 .. +0x2c */
    u32 f30;         /* +0x30 */
    u32 f34[3];      /* +0x34 .. +0x3c */
    u16 f40;         /* +0x40 */
    u8  f42[14];     /* +0x42 .. +0x50 */
    s8  f50;         /* +0x50 */
} cm_eurocup_obj;

/* The virtual slot the original calls through "[edx+0x3c]" (VA 0x00586505). */
typedef u32 (CM_THISCALL *cm_vt3c_fn)(u32 self, u32 arg1, u32 *arg2, u32 *arg3, u32 arg4);

/* One scratch allocation holds every stack local the original keeps, at the
   original offsets.  L+0x1/L+0x2/L+0x3 are the byte locals, L+0xc the
   allocation pointer, L+0x10/L+0x210 and L+0x110/L+0x310 the error buffers. */
#define SCR_U8(off)  (((u8 *)(unsigned long)scratch)[(off)])
#define SCR_U32(off) (scratch[(off) / 4])
#define SCR_PTR(off) ((void *)(unsigned long)&scratch[(off) / 4])

/* Element i of the array at this->f0c + 0x20 (original "[edx+ecx*4+0x20]"). */
#define ARR_ELEM(idx) (*(volatile u32 *)(unsigned long)(self->f0c + 0x20u + 4u * (u32)(s32)(s8)(idx)))

void CM_THISCALL cm_fn_00586330(cm_eurocup_obj *self)
{
    volatile struct {
        void *prev;
        void *handler;
        s32 state;
    } seh;

    u32 scratch[0x150];
    u32 *buf32;
    void *buf;
    u32 alloc2;
    u32 result;
    u32 vres;
    u32 vp1;
    u32 vp2;
    u8 al;
    u8 bl;
    u8 cl;
    u8 dl;
    u8 drawn;
    u8 v1;
    u8 v2;
    u8 v3;
    u8 v4;
    char *msg;
    int i;

    /* 00586330..0058633e: SEH prologue (prev, handler, state). */
    seh.prev = CM_FS(void *, 0);
    seh.handler = (void *)(unsigned long)0x00958b1eu;
    seh.state = -1;
    CM_FS(void *, 0) = (void *)&seh;

    /* 0058634f..0058635c: cm_fn_00945501(8, 4). */
    buf = cm_fn_00945501(8, 4);
    buf32 = (u32 *)(unsigned long)buf;

    if (buf != NULL) {
        /* 00586396: first random byte. */
        al = (u8)cm_fn_0090cfc0(4);
        SCR_U8(0x01) = al;                 /* 005863a0 */
        SCR_U8(0x03) = al;                 /* 005863a4 */

        /* 005863a8..005863ba: draw until the byte differs from the first one. */
        for (;;) {
            bl = (u8)cm_fn_0090cfc0(4);   /* 005863af: mov bl, al */
            al = SCR_U8(0x01);             /* 005863b1: mov al, byte ptr [esp+0x15] */
            if (bl != al) {                /* 005863b8 */
                break;
            }
        }

        /* 005863bc: third draw, stored at L+0x2. */
        SCR_U8(0x02) = (u8)cm_fn_0090cfc0(4);   /* 005863c6 */

        /* 005863ca..005863e8: redraw until the byte differs from both earlier
           ones (comparison order: al then bl). */
        for (;;) {
            dl = SCR_U8(0x02);             /* 005863ca */
            al = SCR_U8(0x03);             /* 005863ce */
            if (dl != al && dl != bl) {    /* 005863d2 / 005863d6 */
                break;
            }
            SCR_U8(0x02) = (u8)cm_fn_0090cfc0(4);   /* 005863e4 */
        }

        /* 005863ea..00586410: draw a fourth byte into L+0x1 until it differs
           from the first, the second and the third one. */
        for (;;) {
            cl = SCR_U8(0x01);             /* 005863ea */
            if (cl != al && cl != bl && cl != dl) {
                break;                     /* 005863f8 */
            }
            drawn = (u8)cm_fn_0090cfc0(4); /* 005863fc */
            dl = SCR_U8(0x02);             /* 00586401 */
            SCR_U8(0x01) = drawn;          /* 00586405: mov byte ptr [esp+0x15], al */
            al = SCR_U8(0x03);             /* 00586409: mov al, byte ptr [esp+0x17] */
        }

        /* Register state at 00586412: al = first byte, bl = second byte,
           dl = third byte, L+0x1 = fourth byte. */
        v1 = al;
        v2 = bl;
        v3 = dl;
        v4 = SCR_U8(0x01);

        /* 00586412..005864cd: eight club lookups into the eight dwords of the
           allocation.  Index order: v1, v2, v1, v2, v3, v4, v3, v4;
           argument order: 0, 1, 1, 0, 1, 1, 0, 0. */
        buf32[0] = *(u32 *)(unsigned long)cm_fn_006826d0((void *)(unsigned long)ARR_ELEM(v1), 0);
        buf32[1] = *(u32 *)(unsigned long)cm_fn_006826d0((void *)(unsigned long)ARR_ELEM(v2), 1);
        buf32[2] = *(u32 *)(unsigned long)cm_fn_006826d0((void *)(unsigned long)ARR_ELEM(v1), 1);
        buf32[3] = *(u32 *)(unsigned long)cm_fn_006826d0((void *)(unsigned long)ARR_ELEM(v2), 0);
        buf32[4] = *(u32 *)(unsigned long)cm_fn_006826d0((void *)(unsigned long)ARR_ELEM(v3), 0);
        buf32[5] = *(u32 *)(unsigned long)cm_fn_006826d0((void *)(unsigned long)ARR_ELEM(v4), 1);
        buf32[6] = *(u32 *)(unsigned long)cm_fn_006826d0((void *)(unsigned long)ARR_ELEM(v3), 1);
        buf32[7] = *(u32 *)(unsigned long)cm_fn_006826d0((void *)(unsigned long)ARR_ELEM(v4), 0);

        /* 005864d0..005864f1: eight calls through the global table with the
           signed byte at this->f50 as the index. */
        for (i = 0; i < 8; i++) {
            u32 val = buf32[i];
            u32 tbl = CM_GLOBAL(volatile u32, 0x00ae28f0u);
            u32 tab = *(u32 *)(unsigned long)tbl;
            u32 recv = *(u32 *)(unsigned long)(tab + 4u * (u32)(s32)self->f50);
            cm_fn_007e9180(recv, val);
        }

        /* 005864f3..00586505: virtual call this->vtable[0x3c]
           (this, 0xc, &L+0x4, &L+0x8, 0). */
        {
            u32 *vtbl = *(u32 **)(unsigned long)self;
            cm_vt3c_fn vf = (cm_vt3c_fn)(unsigned long)vtbl[0x3c / 4];
            vres = vf((u32)(unsigned long)self, 0xc, &vp1, &vp2, 0);
        }

        /* 00586508..00586528: second allocation, SEH state cleared. */
        alloc2 = (u32)(unsigned long)cm_fn_00944cf1(0xb2);
        SCR_U32(0x0c) = alloc2;
        seh.state = 0;
        result = 0;
        if (alloc2 != 0) {
            /* 0058652a..00586556: cm_fn_00522e00 with fifteen stack arguments. */
            result = cm_fn_00522e00(alloc2,
                                    (u32)(unsigned long)self,
                                    8,
                                    (u32)(unsigned long)buf,
                                    (s16)vp1,
                                    self->f04,
                                    vres,
                                    (u16)self->f40,
                                    0xc,
                                    2,
                                    (u16)vp2,
                                    0x14,
                                    1,
                                    0,
                                    0,
                                    0);
        }

        /* 0058655f..00586586: publish the result, release both allocations. */
        seh.state = -1;
        *(u32 *)(unsigned long)(self->f0c + 0x30u) = result;
        cm_fn_009452ca((u32)(unsigned long)buf);
        cm_fn_009452ca(vres);

        if (*(u32 *)(unsigned long)(self->f0c + 0x30u) != 0) {
            /* 005865f3..0058662b: four rounds clearing two entries each. */
            for (i = 0; i < 4; i++) {
                u32 e1 = *(u32 *)(unsigned long)(self->f0c + 0x20u + 4u * (u32)i);
                u32 p1 = cm_fn_006826d0((void *)(unsigned long)e1, 2);
                *(u32 *)(unsigned long)(*(u32 *)(unsigned long)p1 + 0x1dbu) = 0xffffffffu;
                u32 e2 = *(u32 *)(unsigned long)(self->f0c + 0x20u + 4u * (u32)i);
                u32 p2 = cm_fn_006826d0((void *)(unsigned long)e2, 3);
                *(u32 *)(unsigned long)(*(u32 *)(unsigned long)p2 + 0x1dbu) = 0xffffffffu;
            }
            /* 0058662d..0058663a: notify the new competition object. */
            cm_fn_0051c800(*(u32 *)(unsigned long)(self->f0c + 0x30u), 0);
            self->f30 = 0xc;
        } else {
            /* 00586588..005865f1: failure report (error 0x78a). */
            cm_fn_00944cff(0x009c4900u, 0, 0,
                           SCR_PTR(0x310),
                           SCR_PTR(0x110));
            msg = cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, msg,
                           SCR_PTR(0x310),
                           SCR_PTR(0x110),
                           0x78a);
            cm_fn_005e8290((const char *)(unsigned long)0x009870e0u,
                           (const char *)(unsigned long)0x00ae24d0u, 0);
            CM_GLOBAL(u32, 0x00b67a34u) = 0;
        }
    } else {
        /* 00586363..00586391: allocation failed, report error 0x762. */
        cm_fn_00944cff(0x009c4900u, 0, 0,
                       SCR_PTR(0x210),
                       SCR_PTR(0x10));
        msg = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, msg,
                       SCR_PTR(0x210),
                       SCR_PTR(0x10),
                       0x762);
        cm_fn_005e8290((const char *)(unsigned long)0x009870e0u,
                       (const char *)(unsigned long)0x00ae24d0u, 0);
        CM_GLOBAL(u32, 0x00b67a34u) = 0;
    }

    /* 00586641..00586659: unlink the SEH frame and leave. */
    CM_FS(void *, 0) = seh.prev;
}
