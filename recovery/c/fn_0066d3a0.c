/* fn_0066d3a0 — preferred-image VA 0x0066d3a0, image base 0x00400000.
   Pinned binary: CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Recovered from the original instructions only.

   HELD-concern resolution: the physical slot 0x3c target 0x0066c240 is
   absent from inventory, so there is no source/test for its BYTE-selector
   branches.  It stays an explicit bound indirect call; nothing is invented
   about its output initialization or RET:
   - 0x0066d4f6..0x0066d4fd push 0, &L+0x1e, &L+0x14, 1, set ECX=ESI and
     call [EDX+0x3c].  Its full-register EAX result is captured as out_ptr
     and stored to [esp+0x28] at 0x0066d504/0x0066d506.
   - The target's count slot [esp+0x24] is read as a DWORD at 0x0066d500
     and as a signed WORD at 0x0066d52e; the (s16)(dword-1) index at
     0x0066d50a/0x0066d516 and every signed WORD counter (0x0066d53a,
     0x0066d560, 0x0066d574, 0x0066d59e) are preserved exactly.
   - The partially initialized byte counters at [esp+0x10]/[esp+0x14] are
     set to 1 at 0x0066d3b8/0x0066d3bc and copied/incremented only at the
     listing sites (0x0066d559, 0x0066d578, 0x0066d597, 0x0066d5f4,
     0x0066d615); no local count/tag slot is pre-initialized on the
     target's behalf.
   - EAX/EDX residue entering the four-argument 0x00945333 call is an
     unproven consumption boundary: no listed instruction reads those bits. */
#include "cmre.h"

/* ABI evidence, pinned image/hash above: preferred-image VAs
   0x0066d4f6..0x0066d4fd push 0, &L+0x1e, &L+0x14, 1, set ECX=ESI
   and call [EDX+0x3c]. Keep this as an original indirect boundary.
   This caller does NOT establish the target's output-write widths, selector
   implementation, or RET. In particular it does not prove 0x0066c240's
   contract. No count/tag bytes are initialized on the target's behalf. */
typedef u32 (CM_THISCALL *cm_slot3c_fn)(u32 self, u32 selector, void *out_count,
                                        void *out_byte, u32 zero);

/* One scratch block at the listing's L = ESP immediately after
   `sub esp, 0x220`.  The four saved registers occupy L-16..L-1, so
   `[esp+0x10]` is L+0x00 and `[esp+0x130]` is L+0x120.  Kept as a single
   allocation so the original adjacency of the count slot, the record index
   slots and the two 256-byte buffers is preserved. */
#define FRM_C1   0x000u /* byte counter, original `[esp+0x10]` */
#define FRM_C2   0x004u /* byte counter, original `[esp+0x14]` (dword reads at
                           0x0066d544/0x0066d582/0x0066d5dc only use its low byte) */
#define FRM_BUF  0x008u /* `[esp+0x18]` allocated dword copy */
#define FRM_IDX  0x00cu /* `[esp+0x1c]` current record index */
#define FRM_N    0x010u /* `[esp+0x20]` descending repeat count */
#define FRM_CNT  0x014u /* `[esp+0x24]` output storage; target width unknown */
#define FRM_OUT  0x018u /* `[esp+0x28]` pointer returned by vtable slot 0x3c */
#define FRM_E    0x01eu /* `[esp+0x2e]` byte passed by address to slot 0x3c */
#define FRM_A    0x020u /* `[esp+0x30]`  256-byte buffer */
#define FRM_B    0x120u /* `[esp+0x130]` 256-byte buffer */

extern void CM_THISCALL cm_fn_004a2540(u32 self, u32 param_1, u8 param_2);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
/* 0x0066d3f0 / 0x0066d473: no incoming stack arguments.  The three pushes
   that precede each call site stay live across it and are the 4th..6th
   arguments of the following cm_fn_00944c9f call (`add esp,0x24` covers
   6 + 3 dwords). No assumption about the pointed-to contents is needed. */
extern char *CM_CDECL cm_fn_0090d130(void);
/* 0x00944c9f is sprintf-shaped: (destination, "v%s %s.%s %d", version,
   base-name buffer, dot-extension buffer, line). */
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
/* 0x0066d4db..0x0066d4e4: exactly four dwords are pushed and exactly 16
   bytes are released at 0x0066d4e9 — a four-argument cdecl call
   (buffer, count, width 4, table 0x004b07d0).  The leading register inputs
   of the callee model are not stack arguments and must not be pushed. */
extern unsigned long long CM_CDECL cm_fn_00945333(u32 base_arg, u32 count_arg,
                                                 u32 width_arg, u32 compare_arg);

void CM_THISCALL cm_fn_0066d3a0(u32 self)
{
    union { u32 alignment; u8 bytes[0x220]; } scratch;
    u8 *frame = scratch.bytes;
    u32 pbuf;    /* EBP: allocated copy of this+0xee */
    u32 out_ptr; /* EAX returned by vtable slot 0x3c */
    u32 rec;     /* EBP: descending record cursor, stride 0x68, word at +0x1a */
    u32 di;      /* EDI: record-source cursor, read as MOVSX EAX,DI */
    u32 n;       /* [esp+0x20] repeat count of the descending loop */
    u32 ebx;     /* per-record repeat counter / counter value pushed */
    u32 c2v;     /* dword read at L+4; only the low byte is used */
    s32 idx;     /* current record index (EAX) */
    u8 c1;
    u32 initial_field;

    di = 0;
    initial_field = *(volatile u32 *)(self + 8);
    /* 0x0066d3b8 / 0x0066d3bc: both byte counters start at 1 (EBX low byte). */
    *(u8 *)(frame + FRM_C1) = 1;
    *(u8 *)(frame + FRM_C2) = 1;

    if (initial_field == 0) {
        /* 0x0066d3c2: cm_fn_00944cff(arg4 = L+0x120 name buffer,
           arg5 = L+0x20 dot-extension buffer), then
           sprintf(L+0x24, "v%s %s.%s %d", 0x90d130() = "3.9.68",
                   L+0x120, L+0x20, 0x38d): the three pushes at 0x0066d3e9
           stay live across the 0x0066d3f0 call and are args 4..6. */
        cm_fn_00944cff(0x009eb15cu, 0u, 0u, (void *)(frame + FRM_B), (void *)(frame + FRM_A));
        {
            char *ver = cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)ver, (u32)(frame + FRM_B),
                           (u32)(frame + FRM_A), 0x38du);
        }
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
        *(u32 *)(0x00b67a34u) = 0u;
        return;
    }

    /* 0x0066d429: `mov ecx,[esi+0xf2]; shl ecx,2` — count dwords. */
    pbuf = (u32)cm_fn_00944e46(*(u32 *)(self + 0xf2) << 2);
    *(u32 *)(frame + FRM_BUF) = pbuf;
    if (pbuf == 0) {
        /* 0x0066d445: this site swaps the two buffers: arg4 = L+0x20 is the
           name, arg5 = L+0x120 the dot-extension; the same swap carries into
           the sprintf arguments at 0x0066d46c. */
        cm_fn_00944cff(0x009eb15cu, 0u, 0u, (void *)(frame + FRM_A), (void *)(frame + FRM_B));
        {
            char *ver = cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)ver, (u32)(frame + FRM_A),
                           (u32)(frame + FRM_B), 0x395u);
        }
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
        *(u32 *)(0x00b67a34u) = pbuf; /* still 0: EBP is the failed allocation */
        return;
    }

    /* 0x0066d4ac: dword copy from this+0xee; the source pointer and the count
       are reloaded every iteration and the index is MOVSX EAX,CX of an
       incrementing 32-bit counter (ECX). */
    if ((s32)*(u32 *)(self + 0xf2) > 0) {
        u32 i = 0;
        do {
            *(u32 *)(pbuf + i * 4) = *(u32 *)(*(u32 *)(self + 0xee) + i * 4);
            i = (u32)(s32)(s16)(u16)(i + 1);
        } while ((s32)i < (s32)*(u32 *)(self + 0xf2));
    }

    /* 0x0066d4db: 4 stack arguments, pushed right to left: table, width 4,
       count, buffer.  EAX and EDX hold this+0xf2 here (EAX from 0x0066d4d5,
       EDX from 0x0066d4c8 inside the copy loop); EDX is caller-resident when
       the copy loop did not run, so that case stays unknown. */
    cm_fn_00945333(pbuf, *(u32 *)(self + 0xf2), 4u, 0x004b07d0u);

    /* 0x0066d4e9: slot3c(1, &L+0x14, &L+0x1e, 0). */
    {
        u32 vt = *(u32 *)self;
        cm_slot3c_fn slot = (cm_slot3c_fn)(*(u32 *)(vt + 0x3c));
        out_ptr = slot(self, 1u, (void *)(frame + FRM_CNT), (void *)(frame + FRM_E), 0u);
    }
    *(u32 *)(frame + FRM_OUT) = out_ptr;

    /* 0x0066d500 reads a DWORD even though 0x0066d50d tests only AX.
       Preserve this read without inventing output initialization or width. */
    idx = (s32)(s16)(u16)(*(volatile u32 *)(frame + FRM_CNT) - 1u);
    if (idx >= 0) {
        *(volatile u32 *)(frame + FRM_IDX) = (u32)idx; /* 0x0066d519 */
        rec = out_ptr + (u32)idx * 0x68u + 0x1au;
        n = (u32)idx + 1u;
        *(volatile u32 *)(frame + FRM_N) = n; /* 0x0066d52a */
        for (;;) {
            /* 0x0066d52e: `movsx edx, word ptr [esp+0x24]; dec edx`. */
            s32 cminus1 = (s32)*(s16 *)(frame + FRM_CNT) - 1;
            if (idx == cminus1) {
                /* Last record: emit its own entries first, using counter 2. */
                ebx = 0;
                if (*(s16 *)(rec) > 0) {
                    s16 more = 0;
                    do {
                        u32 v, receiver, cnt;
                        u32 pb = *(volatile u32 *)(frame + FRM_BUF); /* 0x0066d540 */
                        c2v = *(volatile u32 *)(frame + FRM_C2);
                        di = di + 1;
                        v = *(volatile u32 *)(pb + (u32)(s32)(s16)(u16)(di - 1u) * 4u);
                        receiver = *(volatile u32 *)(self + 8); /* 0x0066d550 */
                        cm_fn_004a2540(receiver, v, (u8)c2v);
                        cnt = (u8)(*(volatile u8 *)(frame + FRM_C1) + 1); /* 0x0066d559 */
                        ebx = ebx + 1;
                        more = (s16)((s16)(u16)ebx < *(s16 *)(rec)); /* 0x0066d560 */
                        *(volatile u8 *)(frame + FRM_C1) = (u8)cnt;  /* 0x0066d564 */
                    } while (more);
                }
                idx = (s32)*(volatile u32 *)(frame + FRM_IDX); /* 0x0066d56a */
            }
            /* 0x0066d56e: counter 2 takes counter 1, then the record runs. */
            {
                u8 cl = *(volatile u8 *)(frame + FRM_C1); /* 0x0066d56e */
                s16 gt;
                ebx = 0;
                gt = (s16)(*(s16 *)(rec) > 0);            /* 0x0066d574 */
                *(volatile u8 *)(frame + FRM_C2) = cl;    /* 0x0066d578 */
                if (gt) {
                    s16 more = 0;
                    do {
                        u32 v, receiver, cnt;
                        u32 pb = *(volatile u32 *)(frame + FRM_BUF); /* 0x0066d57e */
                        c2v = *(volatile u32 *)(frame + FRM_C2);
                        receiver = *(volatile u32 *)(self + 8);      /* 0x0066d58a */
                        v = *(volatile u32 *)(pb + (u32)(s32)(s16)(u16)di * 4u);
                        di = di + 1;
                        cm_fn_004a2540(receiver, v, (u8)c2v);
                        cnt = (u8)(*(volatile u8 *)(frame + FRM_C1) + 1); /* 0x0066d597 */
                        ebx = ebx + 1;
                        more = (s16)((s16)(u16)ebx < *(s16 *)(rec)); /* 0x0066d59e */
                        *(volatile u8 *)(frame + FRM_C1) = (u8)cnt;  /* 0x0066d5a2 */
                    } while (more);
                    idx = (s32)*(volatile u32 *)(frame + FRM_IDX);   /* 0x0066d5a8 */
                }
            }
            /* 0x0066d5ac: index--, record cursor -= 0x68, repeat n-1 times. */
            n = *(volatile u32 *)(frame + FRM_N);
            idx = idx - 1;
            rec = rec - 0x68u;
            n = n - 1u;
            *(volatile u32 *)(frame + FRM_IDX) = (u32)idx;
            *(volatile u32 *)(frame + FRM_N) = n;
            if (n == 0) {
                break;
            }
        }
        /* 0x0066d5c3: only the loop exit reloads EBP from the spill slot;
           the 0x0066d510 skip keeps the live allocation result. */
        pbuf = *(u32 *)(frame + FRM_BUF);
    }

    /* 0x0066d5c7: trailing entries, counter 2 refreshed when it lags by two. */
    {
        u32 cnt_f2 = *(u32 *)(self + 0xf2);               /* 0x0066d5c7 */
        u8 dl = *(volatile u8 *)(frame + FRM_C1);         /* 0x0066d5cd */
        s32 cur = (s32)(s16)(u16)di;                      /* 0x0066d5d1 */
        *(volatile u8 *)(frame + FRM_C2) = dl;            /* 0x0066d5d6 */
        if (cur < (s32)cnt_f2) {                          /* 0x0066d5da */
            /* 0x0066d5dc mov ebx,[esp+0x14]: cached once; the back edge 0x0066d629
               targets 0x0066d5e0 and the cache is refreshed only at 0x0066d619. */
            c2v = *(u32 *)(frame + FRM_C2);
            for (;;) {
                u32 v, receiver;
                v = *(u32 *)(pbuf + (u32)((s32)(s16)(u16)di * 4)); /* 0x0066d5e0 */
                receiver = *(u32 *)(self + 8);                    /* 0x0066d5e4 */
                cm_fn_004a2540(receiver, v, (u8)c2v);
                c1 = (u8)(*(u8 *)(frame + FRM_C1) + 1);
                *(u8 *)(frame + FRM_C1) = c1;
                if ((u32)c1 == (c2v & 0xffu) + 2u) {
                    *(u8 *)(frame + FRM_C2) = c1;
                    c2v = *(u32 *)(frame + FRM_C2); /* 0x0066d619 */
                }
                di = di + 1;
                if ((s32)(s16)(u16)di >= (s32)*(u32 *)(self + 0xf2)) {
                    break;
                }
            }
        }
    }

    cm_fn_009452ca(*(u32 *)(frame + FRM_OUT));
    cm_fn_009452ca(pbuf);
    return;
}
