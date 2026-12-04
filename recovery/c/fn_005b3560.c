/* Reconstruction of fn_005b3560 (formation.cpp), original VA 0x005b3560,
   preferred image base 0x00400000, from the instruction listing only.
   The original reserves 0x280 bytes and saves ebx/ebp/esi/edi, so the scratch
   base used below (stk[0]) is the original ESP after those four pushes; every
   stk[] offset is the listing's [esp + N].  Bytes 0..0x0f of that region are
   the original saved-register slots and are never accessed here.

   The two candidate counts (stk+0x1a, stk+0x1b) and the candidate words
   (stk+0x64, stk+0x7a) are written only by the per-pass candidate scan.  When
   the word at 0x009cc368 is already the 0xffff terminator, 0x005b366d skips
   both scans (0x005b365f -> 0x005b37e9) and the original later reads those
   bytes/candidate words whatever the stack holds.  Consumer VAs are explicit in
   the listing: 005b3856 reads count LA, 005b3919 reads count LB, 005b38b5 (and
   005b39a1/005b39c5/005b3b30) read the selected candidate word.
   
   BOUNDARY (resolved, not a defect/finding): those count bytes and candidate
   words are deliberately left UNINITIALIZED here -- no default, no zero fill,
   no fabricated candidate, no hint restriction, no fixed compiled-stack
   imitation.  Plain C automatic storage cannot transport the original's stack
   residue, and no original instruction in the 1802-byte body supplies those
   bytes on the empty-table path (5B365F->5B37E9 skips both writes at 5B379D).
   Per Adam's 2026-11-19 unproven-consumption policy this open concern is an
   explicit UNKNOWN BOUNDARY, not a defect: the listing shows the consumer reads
   but no original invariant fixes the bytes across the retained input domain,
   so I neither invent initialization nor narrow the inputs.  No upper-bit or
   register-residue substitution is asserted, so there is nothing to list as a
   finding under that policy.
   
   Evidence: preferred-image VAs 005b365f/005b366d, 005b379d, 005b3856,
   005b38b5, 005b39a1, 005b39c5 and 005b3919 in CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The only scratch the original writes before any such read is mirrored at the
   same offsets: the group counter at stk+0x44, the high distance at stk+0x60
   and the score pointer at stk+0x48, which later candidate/bit indexing can
   reach past its table ends.  The caller-owned argument homes are the volatile
   formals below: the a2 low byte is the pass counter, the a3 words are the
   (group, i) pair packed for 005b7e60, and the a4 dword is the s16 output
   buffer 005b7e60 writes through its fourth parameter. */

#include "cmre.h"

extern void CM_THISCALL cm_fn_005b59a0(u32 self);
extern u32 CM_CDECL cm_fn_005b73a0(u32 value, u32 out1, u32 out2);
extern u32 CM_CDECL cm_fn_005b7e60(u32 param_1, u32 param_2, s32 param_3,
                                   volatile s16 *param_4);
extern void cm_fn_005e8290(const char *param_1, const char *param_2,
                           int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4,
                                   void *arg5);

#define CM_TAB      (&CM_GLOBAL(u16, 0x009cc368))
#define CM_ERRBUF   (&CM_GLOBAL(u8, 0x00ae24d0))
#define CM_MSGFMT   (&CM_GLOBAL(u8, 0x009870e8))
#define CM_ERRTITLE (&CM_GLOBAL(u8, 0x009870e0))
#define CM_SRC      (&CM_GLOBAL(u8, 0x009cc3dc))
#define CM_ZERO     CM_GLOBAL(u32, 0x00b67a34)

#define STK8(o)  (*(u8 *)(stk + (o)))
#define STK16(o) (*(u16 *)(stk + (o)))
#define STK32(o) (*(u32 *)(stk + (o)))

/* Word views of the caller-owned volatile argument homes.  Byte loads avoid a
   type-punned dereference of the u32 home while keeping the original's 2-byte
   value and its reload at every listing site. */
#define LD16V(p) ((s32)(s16)(u16)((u16)(p)[0] | ((u16)(p)[1] << 8)))
#define ST16V(p, v)                                                            \
    do {                                                                       \
        (p)[0] = (u8)(u16)(v);                                                 \
        (p)[1] = (u8)((u16)(v) >> 8);                                          \
    } while (0)

#define REPORT(SWAP, LINE)                                                     \
    do {                                                                       \
        if (SWAP) {                                                            \
            cm_fn_00944cff((u32)CM_SRC, 0, 0, (void *)(stk + 0x190),           \
                           (void *)(stk + 0x90));                              \
        }                                                                      \
        else {                                                                 \
            cm_fn_00944cff((u32)CM_SRC, 0, 0, (void *)(stk + 0x90),            \
                           (void *)(stk + 0x190));                             \
        }                                                                      \
        uVar = (u32)cm_fn_0090d130();                                          \
        if (SWAP) {                                                            \
            cm_fn_00944c9f((u32)CM_ERRBUF, (u32)CM_MSGFMT, uVar,               \
                           (u32)(stk + 0x190), (u32)(stk + 0x90), (u32)(LINE));\
        }                                                                      \
        else {                                                                 \
            cm_fn_00944c9f((u32)CM_ERRBUF, (u32)CM_MSGFMT, uVar,               \
                           (u32)(stk + 0x90), (u32)(stk + 0x190), (u32)(LINE));\
        }                                                                      \
        cm_fn_005e8290((const char *)CM_ERRTITLE, (const char *)CM_ERRBUF, 0); \
        CM_ZERO = 0;                                                           \
        return 0;                                                              \
    } while (0)

u32 CM_THISCALL cm_fn_005b3560(u32 self, u32 a1_, volatile u32 a2_,
                               volatile u32 a3_, volatile u32 a4_)
{
    u8 stk[0x290];
    s32 a1e, a2e, w3lo, w3hi, w4lo, w4hi;
    u32 a4v, e, rowoff, p, entry, acc, uVar;
    s32 row, cidx, rowbase, hiabs, loabs;
    u16 value, cand1, cand2, mask;
    u32 i, g, t, ro;
    u8 cnt, al, bl, t1, t2, idx2;

    /* 005b356c: cl = arg1 byte; 005b3577/005b357f signed byte bounds. */
    a1e = (s32)(s8)(u8)a1_;
    if (a1e < 0 || a1e > 0x0a) {
        REPORT(0, 0x2b5);
    }
    /* 005b3588: al = arg2 byte; 005b358f/005b3597. */
    a2e = (s32)(s8)(u8)a2_;
    if (a2e < 0 || a2e > 1) {
        REPORT(0, 0x2bd);
    }
    /* 005b359f/005b35b0: arg3 low word, signed 0..2. */
    w3lo = LD16V((volatile u8 *)&a3_);
    if (w3lo < 0 || w3lo > 2) {
        REPORT(0, 0x2c6);
    }
    /* 005b35ba/005b35cb: arg3 high word, signed 0..3. */
    w3hi = LD16V((volatile u8 *)&a3_ + 2);
    if (w3hi < 0 || w3hi > 3) {
        REPORT(0, 0x2c6);
    }
    /* 005b35d5/005b35dc/005b35e5: arg4 dword, low word signed 0..0x1a. */
    a4v = a4_;
    w4lo = (s32)(s16)(u16)a4v;
    if (w4lo < 0 || w4lo > 0x1a) {
        REPORT(1, 0x2cf);
    }
    /* 005b35ef/005b35f7/005b3600: arg4 high word signed 0..0x23. */
    w4hi = LD16V((volatile u8 *)&a4_ + 2);
    if (w4hi < 0 || w4hi > 0x23) {
        REPORT(1, 0x2cf);
    }

    /* 005b360d..005b3645: packed index, then self[0x164 + index*4] = arg4. */
    e = (u32)a2e + (u32)(a1e * 2);
    *(volatile u8 *)&a2_ = 0;                       /* 005b361a: pass counter */
    e = e * 3u + (u32)w3lo;
    e = (u32)w3hi + e * 4u;
    *(u32 *)(self + 0x164u + e * 4u) = a4v;

    /* 005b364c..005b365b: 96*arg1 row offset, score pointer 0x38. */
    rowoff = ((u32)a1e * 3u) << 5;
    STK32(0x48) = (u32)(stk + 0x38);

    for (p = 0;; p++) {
        u32 cntoff = 0x1au + p;
        u32 candbase = 11u * p;
        u32 *sc = (u32 *)STK32(0x48);

        /* 005b365f/005b3667: score slot reset, then optional table scan. */
        *sc = 0x7fffffffu;
        if (*CM_TAB != 0xffffu) {
            u16 *tp = CM_TAB;                        /* 005b3673/005b3677 */
            for (;;) {
                u16 *cp = (u16 *)(self + 0x164u + rowoff);
                acc = 0;
                for (g = 0; g < 3u; g++) {
                    for (i = 0; i < 4u; i++) {
                        s32 chi, clo, a4hi, a4lo, q1, q2;
                        u32 d, sg;

                        /* 005b3696: arg3 low word = group. */
                        ST16V((volatile u8 *)&a3_, (u16)g);
                        /* 005b36ac: arg3 high word = i. */
                        ST16V((volatile u8 *)&a3_ + 2, (u16)i);
                        entry = *tp;                     /* 005b36c2 */
                        /* 005b36bb/36c0/36c1/36c5, call 005b36c6:
                           arg1 = (i << 16) | entry, arg2 = pass counter,
                           arg3 = (i << 16) | group, arg4 = &arg4 home. */
                        cm_fn_005b7e60(((u32)(u16)i << 16) | (u16)entry,
                                       *(volatile u32 *)&a2_,
                                       (s32)(((u32)(u16)i << 16) | (u16)g),
                                       (volatile s16 *)&a4_);
                         chi = (s32)(s16)cp[1];           /* 005b36cb movsx */
                        cp += 2;                         /* 005b36d2 */
                        a4hi = LD16V((volatile u8 *)&a4_ + 2); /* 005b36ec */
                        q1 = (s32)((u32)chi * 12u) / 36;
                        q2 = (s32)((u32)a4hi * 12u) / 36;
                        d = (u32)q1 - (u32)q2;
                        sg = 0u - (d >> 31);
                        hiabs = (s32)((d ^ sg) - sg);    /* 005b3722 */
                         clo = (s32)(s16)cp[-2];          /* 005b3714 movsx */
                        STK32(0x60) = (u32)hiabs;        /* 005b372b */
                        a4lo = LD16V((volatile u8 *)&a4_);   /* 005b3734 */
                        q1 = (s32)((u32)clo * 9u) / 27;
                        q2 = (s32)((u32)a4lo * 9u) / 27;
                        d = (u32)q1 - (u32)q2;
                        sg = 0u - (d >> 31);
                        loabs = (s32)((d ^ sg) - sg);    /* 005b3759 */
                        acc = (u32)loabs + acc;          /* 005b375f */
                        acc = acc + STK32(0x60);         /* 005b3766 */
                    }
                    /* 005b3773/005b3778: group counter kept in scratch. */
                    STK32(0x44) = g + 1u;
                }
                /* 005b3786/005b378b: entry bit 1 doubles the distance. */
                if (((u8)*tp & 2u) != 0) {
                    acc = acc + acc;
                }
                /* 005b378d..005b37bf: signed score compare, candidate append. */
                if ((s32)acc <= (s32)*sc) {
                    if ((s32)acc < (s32)*sc) {
                        STK8(cntoff) = 0;            /* 005b379d */
                    }
                    *sc = acc;                       /* 005b37ac */
                    cnt = STK8(cntoff);              /* 005b37ae */
                    STK16(0x64u + ((u32)(s32)(s8)cnt + candbase) * 2u) =
                        *tp;                         /* 005b37b5/005b37ba */
                    STK8(cntoff) = (u8)(cnt + 1u);   /* 005b37bf */
                }
                tp++;                                /* 005b37c7 */
                if (*tp != 0xffffu) {
                    continue;                        /* 005b37d6 */
                }
                break;
            }
        }
        /* 005b37e9..005b3821: advance row offset, pass counter, base, score. */
        rowoff += 0x30u;
        STK32(0x48) = STK32(0x48) + 4u;
        {
            u8 pb = (u8)(*(volatile u8 *)&a2_ + 1u);
            *(volatile u8 *)&a2_ = pb;               /* 005b380e */
            if ((s8)pb < 2) {
                continue;
            }
        }
        break;
    }

    /* 005b3827: best scores of both passes, then the selection scan. */
    if ((s32)STK32(0x38) > (s32)STK32(0x3c)) {
        row = 1;
    }
    else {
        row = 0;
    }
    *(u32 *)(self + 0x187fu) = 0;                    /* 005b3837 */
    STK8(0x13) = 0;                                  /* 005b3842 */
    for (t = 0; t < 2u; t++) {
        s8 dl = (s8)STK8(0x1au + t);

        al = 0;
        if (dl > 0) {
            do {
                if (STK16(0x64u + (t * 11u + (u32)al) * 2u) ==
                    *(u16 *)(self + 0x12du + (u32)a1e * 2u)) {
                    row = (s32)t;                   /* 005b387c */
                    STK8(0x13) = al;                /* 005b3880 */
                    break;
                }
                al++;
            } while ((s8)al < dl);
        }
    }

    /* 005b389f..005b38b5: selected row/index, selected candidate word. */
    cidx = (s32)(s8)STK8(0x13);
    rowbase = row * 11;
    STK32(0x14) = (u32)rowbase;
    value = STK16(0x64u + (u32)(cidx + rowbase) * 2u);
    STK32(0x20) = (u32)value;

    if (*(u16 *)(self + 0x12du + (u32)a1e * 2u) != value) {
        *(u16 *)(self + 0x12du + (u32)a1e * 2u) = value;  /* 005b38ca */
        cm_fn_005b59a0(self);                             /* 005b38d2 */
        *(u8 *)(self + 0x143u + (u32)a1e) = 1;            /* 005b38d7 */
        for (t = 0; t < 11u; t++) {
            if ((s32)t != a1e &&
                *(u16 *)(self + 0x12du + t * 2u) == value) {
                *(u8 *)(self + 0x143u + t) = 0;           /* 005b3900 */
            }
        }
    }

    /* 005b3911..005b393f: other row's count and exact match. */
    {
        u8 othercnt = STK8(0x1bu - (u32)row);
        *(u8 *)(stk + 0x12) = othercnt;                   /* 005b391d */
        if ((s8)othercnt > 0) {
            u16 cur = *(u16 *)(self + 0x12du + (u32)a1e * 2u);
            al = 0;
            do {
                cand1 = STK16(0x7au + ((s32)(s8)al - rowbase) * 2);
                if (cand1 == cur) {
                    *(u16 *)(self + 0x14eu + (u32)a1e * 2u) = cand1;
                    return 1;                             /* 005b39a1 */
                }
                al++;
            } while ((s8)al < (s8)STK8(0x12));            /* 005b393d */
        }
    }

    /* 005b3941..005b399b: nearest other-row candidate via 005b73a0. */
    {
        s8 dl = (s8)STK8(0x12);
        bl = 0;
        if (dl > 0) {
            do {
                cand1 = STK16(0x7au + ((s32)(s8)bl - rowbase) * 2);
                cm_fn_005b73a0((u32)cand1, (u32)(stk + 0x34),
                               (u32)(stk + 0x2e));        /* 005b3967 */
                cm_fn_005b73a0(
                    (u32)*(u16 *)(self + 0x12du + (u32)a1e * 2u),
                    (u32)(stk + 0x34), (u32)(stk + 0x36)); /* 005b397f */
                if (STK16(0x2e) == STK16(0x36)) {         /* 005b3991 */
                    *(u16 *)(self + 0x14eu + (u32)a1e * 2u) =
                        STK16(0x7au + ((s32)(s8)bl - rowbase) * 2);
                    return 1;                             /* 005b39c5 */
                }
                bl++;
            } while ((s8)bl < dl);                        /* 005b399b */
        }
    }

    /* 005b39ed: exactly two other-row candidates merge their bit positions,
       otherwise the first other-row candidate is used. */
    ro = 22u * (u32)row;
    if ((s8)STK8(0x12) != 2) {
        *(u16 *)(self + 0x14eu + (u32)a1e * 2u) =
            STK16(0x7au - ro);                            /* 005b3b1d */
        return 1;
    }

    STK16(0x50) = 1;                                      /* 005b39fd */
    STK16(0x52) = 2;                                      /* 005b3a04 */
    STK16(0x54) = 4;                                      /* 005b3a0e */
    STK16(0x56) = 8;                                      /* 005b3a19 */
    STK16(0x58) = 0x10;                                   /* 005b3a20 */
    STK16(0x5a) = 0x20;                                   /* 005b3a27 */
    cand2 = STK16(0x7cu - ro);                            /* 005b3a2e */
    STK16(0x5e) = 0xffff;                                 /* 005b3a3a */
    STK16(0x42) = 0xffff;                                 /* 005b3a3f */
    cand1 = STK16(0x7au - ro);                            /* 005b3a44 */
    STK32(0x20) = (u32)cand2;                             /* 005b3a47 */
    STK16(0x5c) = 0x40;                                   /* 005b3a4b */
    STK16(0x38) = 0x80;                                   /* 005b3a52 */
    STK16(0x3a) = 0x100;                                  /* 005b3a59 */
    STK16(0x3c) = 0x200;                                  /* 005b3a60 */
    STK16(0x3e) = 0x400;                                  /* 005b3a67 */
    STK16(0x40) = 0x800;                                  /* 005b3a6e */

    t1 = 0;
    mask = 1;
    do {
        if (((u32)cand1 & (u32)mask) != 0) {
            STK8(0x1a) = t1;                              /* 005b3a85 */
        }
        if (((u32)cand2 & (u32)mask) != 0) {
            STK8(0x12) = t1;                              /* 005b3a90 */
        }
        t1++;
        mask = STK16(0x50u + (u32)(s8)t1 * 2u);           /* 005b3a99 */
    } while (mask != 0xffffu);                            /* 005b3a9e */

    t2 = 0;
    mask = 0x80;
    idx2 = STK8(0x1a);                                    /* 005b3aa4 */
    do {
        if (((u32)cand1 & (u32)mask) != 0) {
            STK8(0x13) = t2;                              /* 005b3ab8 */
        }
        if ((STK32(0x20) & (u32)mask) != 0) {
            idx2 = t2;                                    /* 005b3ac5 */
        }
        t2++;
        mask = STK16(0x38u + (u32)(s8)t2 * 2u);           /* 005b3acc */
    } while (mask != 0xffffu);                            /* 005b3ad1 */

    {
        s32 sumA = (s32)(s8)STK8(0x13) + (s32)(s8)idx2;   /* 005b3ad7 */
        s32 sumB = (s32)(s8)STK8(0x12) + (s32)(s8)STK8(0x1a);
        u16 out;

        /* 005b3ae1/005b3af2 cdq + sub give truncation toward zero. */
        out = STK16(0x38u + (u32)(sumA / 2) * 2u) |      /* 005b3af7 */
              STK16(0x50u + (u32)(sumB / 2) * 2u);        /* 005b3afe */
        *(u16 *)(self + 0x14eu + (u32)a1e * 2u) = out;    /* 005b3b08 */
    }
    return 1;
}
