#include "cmre.h"

/* Preferred-image VAs refer to CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The caller-owned DWORD is read as a word at 0x00468c54 and the
   routine returns with no stack cleanup at 0x00468ccc. The full EAX
   result is set at 0x00468cb5, 0x00468f5f and 0x004691bf.
   The calls at 0x00468df9 and 0x0046901d receive their own scratch
   receivers in ECX, separate from the receivers of the container calls.
   The two-push helpers return their word-pair pointer in EAX, as used
   at 0x00468e24, 0x00468e55, 0x00469048 and 0x00469079. Their stack
   cleanup is reflected in the state slot displacements at 0x00468e33
   and 0x00469057. */

/* Boundaries (same pinned image):
   Line: the two cm_fn_00549ef0 calls. Detail: the unknown incoming high
   half of one argument is not reconstructed. Evidence: the partial
   writes at 0x00468de7 and 0x00469007 do not establish those high halves
   after the preceding container call, or show their consumption.
   Line: the two cm_fn_005acbe0 calls. Detail: the upper bits of the last
   flag and of the two word arguments are not modeled. Evidence: the flag
   uses a byte result at 0x00468e75, 0x00468efe, 0x00469099 or 0x00469124,
   and the word values come from partial writes to BX and BP. The call
   sites do not establish consumption of the remaining bits. */

#define DAT_B77 CM_GLOBAL(volatile s16, 0x00b77c7a)
#define DAT_DD  CM_GLOBAL(volatile u16, 0x00dd6bde)
typedef u16 alias_u16 __attribute__((may_alias, aligned(1)));
typedef u32 alias_u32 __attribute__((may_alias, aligned(1)));

extern u32 CM_CDECL cm_fn_0046e6b0(u32 first, volatile u32 second, volatile u32 third);
extern u32 CM_CDECL cm_fn_0049b830(u32 argument);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0054c5b0(short *self, u32 *buf, int count);
extern u32 CM_THISCALL cm_fn_0054c770(short *self, u32 *buf, int count);
extern u32 CM_THISCALL cm_fn_0054c8e0(short *self, u32 *buf, int count);
extern u32 CM_THISCALL cm_fn_0054cab0(short *self, u32 *buf, int count);
extern u32 CM_THISCALL cm_fn_005acbe0(u32 self, volatile u32 a, volatile u32 b, volatile u16 c, volatile u16 d, volatile u32 e, volatile u32 f, volatile u32 g, volatile u32 h, volatile u32 i);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1d0(u32 self);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_007ff270(int self, int kind, char *buf, int flag);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);

#define S(off) ((short *)(void *)(sc + (off)))
#define U(off) ((u32 *)(void *)(sc + (off)))
#define SET_STATE(n) (*(volatile u8 *)&frame.state = (u8)(n))
#define LOAD16(p) CM_GLOBAL(volatile alias_u16, (p))
#define LOAD32(p) CM_GLOBAL(volatile alias_u32, (p))

static u32 lookup(s16 row, s16 column, u32 offset)
{
    u32 base = LOAD32(0x00b74c4c + (u32)(s32)row * 0x300);
    return LOAD32(base + (u32)(s32)column * 0x18c + offset);
}

/* Four helper calls with their state markers and the word written back to the
   incoming argument home before the last call. */
#define HELPERS(fa, fb, self, b1, p1, b2, p2, b3, p3, b4, p4, st, home_first) do { \
    rv = fa(self, U(b1), (p1)); v1 = LOAD16(rv + 2); SET_STATE(st); \
    rv = fa(self, U(b2), (p2)); v2 = LOAD16(rv);     SET_STATE((st) + 1); \
    rv = fb(self, U(b3), (p3)); v3 = LOAD16(rv + 2); \
    if (!(home_first)) SET_STATE((st) + 2); \
    *(volatile alias_u16 *)&arg_home = v3; \
    if (home_first) SET_STATE((st) + 2); \
    rv = fb(self, U(b4), (p4)); v4 = (rv & 0xffff0000) | LOAD16(rv); \
    club = LOAD32(esi); \
    year = arg_home; \
    SET_STATE((st) + 3); \
} while (0)

u32 CM_CDECL cm_fn_00468c10(volatile u32 arg_home)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u32 scratch[0x50 / 4];
    u8 *sc = (u8 *)scratch;
    u32 esi, edi, ebp, pval, rv, a1, a2, club, year;
    u32 v4, self_addr, i, dstptr, copy, result = 0;
    u16 v1, v2, v3, mode, fallback;
    s16 row, column;
    int reverse;

    frame.state = 0xffffffff;
    frame.handler = 0x955b80;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    esi = cm_fn_007ff010(0xb74450, 0);
    edi = cm_fn_007ff010(0xb74450, 1);
    ebp = cm_fn_007ff010(0xb74450, 3);
    column = (s16)*(volatile alias_u16 *)&arg_home;
    row = DAT_B77;
    *(volatile u32 *)(void *)sc = ebp;

    mode = column == -1 ? 0 : (u16)lookup(row, column, 0xba966);
    fallback = DAT_DD;

    if ((mode ? mode : fallback) == 0x1d) {
        cm_fn_0049b830(ebp);
        result = 0xfffffffc;
        goto done;
    }

    mode = 0;
    if (column != -1) {
        mode = (u16)lookup(row, column, 0xba966);
        fallback = DAT_DD;
    }
    if ((mode ? mode : fallback) == 0x1e) {
        pval = column == -1 ? 0 : lookup(row, column, 0xba9a6);
        if (!pval) {
            pval = LOAD32(ebp + 0x1c);
            if (pval == esi)
                pval = LOAD32(ebp + 0x20);
        }
        cm_fn_0046e6b0(esi, pval, edi);
        result = 0xfffffffc;
        goto done;
    }

    mode = 0;
    if (column != -1) {
        mode = (u16)lookup(row, column, 0xba966);
        fallback = DAT_DD;
    }
    if ((mode ? mode : fallback) == 0x26) {
        self_addr = (u32)(sc + 0x30);
        rv = cm_fn_0068d020(self_addr);
        a2 = LOAD16(ebp + 0x28);
        a1 = LOAD16(ebp + 0x2a);
        frame.state = 0;
        cm_fn_00549ef0(sc, a1, (rv & 0xffff0000) | a2);
        SET_STATE(1);

        if (cm_fn_0053b900((u32 *)esi) == 0) {
            HELPERS(cm_fn_0054c8e0, cm_fn_0054cab0, S(0), 0x20, 1, 0x18, 1, 0x10, 8, 0x08, 8, 6, 0);
        } else {
            HELPERS(cm_fn_0054c8e0, cm_fn_0054cab0, S(0), 0x08, 1, 0x10, 1, 0x18, 0x18, 0x20, 0x18, 2, 0);
        }
        cm_fn_005acbe0(CM_GLOBAL(volatile u32, 0x00ae2a58), v4, year,
                       v2, v1, club, self_addr, 0xffffffff, 0xfffffffe, edi == 0);
        copy = LOAD32(sc + 0x36);
        SET_STATE(1);
        LOAD32(sc + 0x3a) = copy;
        rv = cm_fn_0068d1d0(self_addr);
    } else {
        mode = column == -1 ? 0 : (u16)lookup(row, column, 0xba966);
        if ((mode ? mode : fallback) != 0x27)
            goto done;
        self_addr = (u32)(sc + 0x40);
        rv = cm_fn_0068d020(self_addr);
        a2 = LOAD16(ebp + 0x28);
        a1 = LOAD16(ebp + 0x2a);
        frame.state = 0xa;
        cm_fn_00549ef0(sc + 8, (rv & 0xffff0000) | a1, a2);
        SET_STATE(0xb);

        reverse = cm_fn_0053b900((u32 *)esi) == 0;
        if (reverse) {
            HELPERS(cm_fn_0054c770, cm_fn_0054c5b0, S(8), 0x20, 8, 0x18, 8, 0x10, 1, 0x28, 1, 0x10, 0);
        } else {
            HELPERS(cm_fn_0054c770, cm_fn_0054c5b0, S(8), 0x20, 0x18, 0x18, 0x18, 0x10, 1, 0x00, 1, 0xc, 1);
        }
        cm_fn_005acbe0(CM_GLOBAL(volatile u32, 0x00ae2a58), v4, year,
                       v2, v1, club, self_addr, 0xffffffff, 0xfffffffe, edi == 0);
        copy = LOAD32(sc + 0x42);
        SET_STATE(0xb);
        LOAD32(sc + 0x4a) = copy;
        rv = cm_fn_0068d1b0(self_addr);
    }

    if (rv) {
        dstptr = (u32)cm_fn_00944cf1(0x4f);
        for (i = 0; i < 0x4c; i += 4)
            LOAD32(dstptr + i) = LOAD32(rv + i);
        LOAD16(dstptr + 0x4c) = LOAD16(rv + 0x4c);
        CM_GLOBAL(volatile u8, dstptr + 0x4e) = CM_GLOBAL(volatile u8, rv + 0x4e);
        cm_fn_007ff270(0xb74450, 3, (char *)dstptr, 0);
        result = 0xfffffff5;
    }
    frame.state = 0xffffffff;
    cm_fn_0068d040(self_addr);
done:
    CM_FS(void *, 0) = frame.prev;
    return result;
}
