/* fn_0071e750, preferred-image VA 0x0071e750, image base 0x00400000.
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Faithful translation of the original instruction sequence. */
#include "cmre.h"

#define DAT_0098806c CM_GLOBAL(u8, 0x0098806c)
#define DAT_0098ba0c CM_GLOBAL(u8, 0x0098ba0c)
#define DAT_0098e8d4 CM_GLOBAL(u8, 0x0098e8d4)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define DAT_00453c10 CM_GLOBAL(u8, 0x00453c10)
#define DAT_00453c30 CM_GLOBAL(u8, 0x00453c30)

extern void CM_THISCALL cm_fn_00417c10(u32 *param_1, u32 *param_2, u16 *param_3);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1, int param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1, int param_2, char *param_3, int param_4);
extern u32 CM_THISCALL cm_fn_00801c70(u32 self, u32 identifier_arg, u32 string_arg);
#define cm_fn_00801c70(eax, edx, self, id, text) cm_fn_00801c70(self, id, text)
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
/* 0x009463af returns with RET 0x14 and its callers do not clean up: stdcall. */
extern void CM_STDCALL cm_fn_009463af(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4);

struct cmre_frame { void *prev; void *handler; u32 state; };

/* Offsets from B, the ESP value immediately after `sub esp, 0x20`. */
#define S_ID      0x00   /* [esp+0x14] before push 0x1d : id (esi) */
#define S_INNER   S_ID   /* [esp+0x10] at 0071f349 */
#define S_SRC     0x04   /* [esp+0x14] at 0071e7b7 : source object (ebx) */
#define S_DST     0x08   /* [esp+0x18] at 0071e79c / [esp+0x24] at 0071f0a9 */
#define S_OUTER   0x0c   /* [esp+0x1c] at 0071f18d */
#define S_DELTA1  0x10   /* [esp+0x20] at 0071f0d4 */
#define S_DELTA2  0x14   /* [esp+0x24] at 0071f255 / [esp+0x24] at 0071f066 */
#define S_LOCAL14 0x18   /* [esp+0x28] at 0071f371 */
#define S_FRAME   0x20   /* prev at [esp+0x2c] at 0071f4e7 */

#define SL32(o) (*(volatile u32 *)(slots + (o)))
#define SLPT(off) ((void *)((u32)slots + (u32)(off)))

#define COPY_EMPTY() do {                                                   \
    volatile u8 *_s = (volatile u8 *)0x0098ba0cu;                           \
    volatile u8 *_d = (volatile u8 *)0x00de1f64u;                           \
    u32 _len = 0;                                                           \
    while (_s[_len] != 0) _len++;                                           \
    _len++;                                                                 \
    u32 _q = _len >> 2;                                                     \
    while (_q != 0) {                                                       \
        *(volatile u32 *)_d = *(volatile u32 *)_s;                          \
        _s += 4; _d += 4; _q--;                                             \
    }                                                                       \
    u32 _r = _len & 3u;                                                     \
    while (_r != 0) { *_d = *_s; _s++; _d++; _r--; }                       \
} while (0)

void cm_fn_0071e750(void)
{
    volatile u8 slots[0x40];
    volatile struct cmre_frame *frame =
        (volatile struct cmre_frame *)(slots + S_FRAME);
    void *prev;
    u32 t, id, src, dst, delta, rel;
    u32 k, outer, inner;
    u32 sp, tp, esi_ref, eax_ref, edi_ref;

    /* SEH prologue: push -1, push 0x0095d55b, push fs:[0], link frame. */
    frame->state = 0xffffffffu;
    frame->handler = (void *)0x0095d55bu;
    prev = CM_FS(void *, 0);
    frame->prev = prev;
    CM_FS(void *, 0) = (void *)frame;

    /* Getters. ECX = 0x00b74450 at each call. */
    t   = cm_fn_007ff010((int)0x00b74450u, 0);
    id  = cm_fn_007ff010((int)0x00b74450u, 9);
    dst = cm_fn_007ff010((int)0x00b74450u, 0x1d);
    SL32(S_ID) = id;
    SL32(S_DST) = dst;
    if (t == 0)
        src = cm_fn_007ff010((int)0x00b74450u, 0x20);
    else
        src = *(volatile u32 *)(t + 0x5f);
    SL32(S_SRC) = src;

    /* Byte comparisons. */
    if (dst == 0 || *(volatile u8 *)(src + 0x127) != *(volatile u8 *)(dst + 0x127)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x127));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)id, (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x74c) != *(volatile u8 *)(dst + 0x74c)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x74c));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 2), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x128) != *(volatile u8 *)(dst + 0x128)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x128));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 3), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x74d) != *(volatile u8 *)(dst + 0x74d)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x74d));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 5), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 ||
        (u32)*(volatile u8 *)(src + 0x127) - (u32)*(volatile u8 *)(src + 0x128) !=
        (u32)*(volatile u8 *)(dst + 0x127) - (u32)*(volatile u8 *)(dst + 0x128)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)((u32)*(volatile u8 *)(src + 0x127) -
                                      (u32)*(volatile u8 *)(src + 0x128)));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 6), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 ||
        (u32)*(volatile u8 *)(src + 0x74c) - (u32)*(volatile u8 *)(src + 0x74d) !=
        (u32)*(volatile u8 *)(dst + 0x74c) - (u32)*(volatile u8 *)(dst + 0x74d)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)((u32)*(volatile u8 *)(src + 0x74c) -
                                      (u32)*(volatile u8 *)(src + 0x74d)));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 8), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x129) != *(volatile u8 *)(dst + 0x129)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x129));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 9), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x74e) != *(volatile u8 *)(dst + 0x74e)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x74e));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0xb), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x12a) != *(volatile u8 *)(dst + 0x12a)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x12a));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0xc), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x74f) != *(volatile u8 *)(dst + 0x74f)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x74f));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0xe), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x12b) != *(volatile u8 *)(dst + 0x12b)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x12b));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0xf), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x750) != *(volatile u8 *)(dst + 0x750)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x750));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x11), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x12c) != *(volatile u8 *)(dst + 0x12c)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x12c));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x12), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x751) != *(volatile u8 *)(dst + 0x751)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x751));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x14), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x12d) != *(volatile u8 *)(dst + 0x12d)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x12d));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x15), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x752) != *(volatile u8 *)(dst + 0x752)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x752));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x17), (volatile u32)&DAT_00de1f64);
    }

    /* Signed word-percentage blocks. */
    if (dst == 0 || *(volatile u16 *)(src + 0x130) != *(volatile u16 *)(dst + 0x130)) {
        s16 divisor_130 = *(volatile s16 *)(src + 0x130);
        if (divisor_130 == 0) {
            COPY_EMPTY();
        } else {
            (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098e8d4,
                        (u32)(((s32)*(volatile s16 *)(src + 0x132) * 100) /
                              (s32)divisor_130));
        }
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x18), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u16 *)(src + 0x755) != *(volatile u16 *)(dst + 0x755)) {
        s16 divisor_755 = *(volatile s16 *)(src + 0x755);
        if (divisor_755 == 0) {
            COPY_EMPTY();
        } else {
            (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098e8d4,
                        (u32)(((s32)*(volatile s16 *)(src + 0x757) * 100) /
                              (s32)divisor_755));
        }
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x1a), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u16 *)(src + 0x134) != *(volatile u16 *)(dst + 0x134)) {
        s16 divisor_134 = *(volatile s16 *)(src + 0x134);
        if (divisor_134 == 0) {
            COPY_EMPTY();
        } else {
            (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098e8d4,
                        (u32)(((s32)*(volatile s16 *)(src + 0x136) * 100) /
                              (s32)divisor_134));
        }
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x1b), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u16 *)(src + 0x759) != *(volatile u16 *)(dst + 0x759)) {
        s16 divisor_759 = *(volatile s16 *)(src + 0x759);
        if (divisor_759 == 0) {
            COPY_EMPTY();
        } else {
            (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098e8d4,
                        (u32)(((s32)*(volatile s16 *)(src + 0x75b) * 100) /
                              (s32)divisor_759));
        }
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x1d), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u16 *)(src + 0x138) != *(volatile u16 *)(dst + 0x138)) {
        s16 divisor_138 = *(volatile s16 *)(src + 0x138);
        if (divisor_138 == 0) {
            COPY_EMPTY();
        } else {
            (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098e8d4,
                        (u32)(((s32)*(volatile s16 *)(src + 0x13a) * 100) /
                              (s32)divisor_138));
        }
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x1e), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u16 *)(src + 0x75d) != *(volatile u16 *)(dst + 0x75d)) {
        s16 divisor_138 = *(volatile s16 *)(src + 0x138);
        if (divisor_138 == 0) {
            COPY_EMPTY();
        } else {
            (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098e8d4,
                        (u32)(100 - (((s32)*(volatile s16 *)(src + 0x13a) * 100) /
                                     (s32)divisor_138)));
        }
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x20), (volatile u32)&DAT_00de1f64);
    }

    /* Remaining byte comparisons. */
    if (dst == 0 || *(volatile u8 *)(src + 0x12e) != *(volatile u8 *)(dst + 0x12e)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x12e));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x21), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x753) != *(volatile u8 *)(dst + 0x753)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x753));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x23), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x12f) != *(volatile u8 *)(dst + 0x12f)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x12f));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x24), (volatile u32)&DAT_00de1f64);
    }
    if (dst == 0 || *(volatile u8 *)(src + 0x754) != *(volatile u8 *)(dst + 0x754)) {
        (void)cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_0098806c,
                                (u32)*(volatile u8 *)(src + 0x754));
        (void)cm_fn_00801c70(0, 0, 0x00b74450u,
                             (volatile u16)(id + 0x26), (volatile u32)&DAT_00de1f64);
    }

    /* Allocate a fresh destination when the getter returned NULL. */
    if (dst == 0) {
        dst = (u32)(u32)cm_fn_00944cf1(0xd7au);
        SL32(S_DELTA2) = dst;
        frame->state = 0;
        if (dst != 0)
            cm_fn_009463af(dst + 0x11f, 0x625, 2, 0x00453c30u, 0x00453c10u);
        else
            dst = 0;
        frame->state = 0xffffffffu;
        SL32(S_DST) = dst;
        cm_fn_007ff270((int)0x00b74450u, 0x1d, (char *)dst, 0);
    }

    /* Bulk copy from source object to destination object. */
    *(volatile u32 *)dst = *(volatile u32 *)src;
    *(volatile u32 *)(dst + 4) = *(volatile u32 *)(src + 4);
    *(volatile u16 *)(dst + 8) = *(volatile u16 *)(src + 8);
    *(volatile u16 *)(dst + 0xa) = *(volatile u16 *)(src + 0xa);
    delta = src - dst;
    SL32(S_DELTA1) = delta;
    for (k = 0; k < 5; k++)
        *(volatile u16 *)(dst + 0xc + 2*k) = *(volatile u16 *)(dst + 0xc + 2*k + delta);
    for (k = 0; k < 5; k++)
        *(volatile u16 *)(dst + 0x16 + 2*k) = *(volatile u16 *)(dst + 0x16 + 2*k + delta);
    for (k = 0; k < 5; k++)
        *(volatile u16 *)(dst + 0x20 + 2*k) = *(volatile u16 *)(dst + 0x20 + 2*k + delta);
    for (k = 0; k < 5; k++)
        *(volatile u16 *)(dst + 0x2a + 2*k) = *(volatile u16 *)(dst + 0x2a + 2*k + delta);
    *(volatile u32 *)(dst + 0x34) = *(volatile u32 *)(src + 0x34);
    *(volatile u32 *)(dst + 0x38) = *(volatile u32 *)(src + 0x38);
    *(volatile u32 *)(dst + 0x3c) = *(volatile u32 *)(src + 0x3c);
    for (k = 0; k < 3; k++)
        *(volatile u32 *)(dst + 0x40 + 4*k) = *(volatile u32 *)(dst + 0x40 + 4*k + delta);
    *(volatile u8 *)(dst + 0x4c) = *(volatile u8 *)(src + 0x4c);
    *(volatile u16 *)(dst + 0x4d) = *(volatile u16 *)(src + 0x4d);
    *(volatile u16 *)(dst + 0x4f) = *(volatile u16 *)(src + 0x4f);
    *(volatile u16 *)(dst + 0x51) = *(volatile u16 *)(src + 0x51);
    *(volatile u32 *)(dst + 0x53) = *(volatile u32 *)(src + 0x53);
    for (k = 0; k < 0x32; k++)
        *(volatile u32 *)(dst + 0x57 + 4*k) = *(volatile u32 *)(dst + 0x57 + 4*k + delta);

    src = SL32(S_SRC);
    dst = SL32(S_DST);
    SL32(S_OUTER) = 2;
    sp = src + 0x122;
    tp = dst + 0x120;
    do {
        u8 bval;
        u32 d0;
        d0 = SL32(S_DELTA1);
        bval = *(volatile u8 *)(sp - 3);
        edi_ref = sp - 3;
        eax_ref = tp - 1;
        esi_ref = edi_ref;
        *(volatile u8 *)eax_ref = bval;
        *(volatile u8 *)tp = *(volatile u8 *)(tp + d0);
        *(volatile u8 *)(tp + 1) = *(volatile u8 *)(sp - 1);
        *(volatile u8 *)(tp + 2) = *(volatile u8 *)(sp + 0);
        *(volatile u8 *)(tp + 3) = *(volatile u8 *)(sp + 1);
        *(volatile u8 *)(tp + 4) = *(volatile u8 *)(sp + 2);
        *(volatile u8 *)(tp + 5) = *(volatile u8 *)(sp + 3);
        *(volatile u8 *)(tp + 6) = *(volatile u8 *)(sp + 4);
        *(volatile u8 *)(tp + 7) = *(volatile u8 *)(sp + 5);
        *(volatile u8 *)(tp + 8) = *(volatile u8 *)(sp + 6);
        *(volatile u8 *)(tp + 9) = *(volatile u8 *)(sp + 7);
        *(volatile u8 *)(tp + 0xa) = *(volatile u8 *)(sp + 8);
        *(volatile u8 *)(tp + 0xb) = *(volatile u8 *)(sp + 9);
        *(volatile u8 *)(tp + 0xc) = *(volatile u8 *)(sp + 0xa);
        *(volatile u8 *)(tp + 0xd) = *(volatile u8 *)(sp + 0xb);
        *(volatile u8 *)(tp + 0xe) = *(volatile u8 *)(sp + 0xc);
        *(volatile u8 *)(tp + 0xf) = *(volatile u8 *)(sp + 0xd);
        *(volatile u16 *)(tp + 0x10) = *(volatile u16 *)(sp + 0xe);
        *(volatile u16 *)(tp + 0x12) = *(volatile u16 *)(sp + 0x10);
        *(volatile u16 *)(tp + 0x14) = *(volatile u16 *)(sp + 0x12);
        *(volatile u16 *)(tp + 0x16) = *(volatile u16 *)(sp + 0x14);
        *(volatile u16 *)(tp + 0x18) = *(volatile u16 *)(sp + 0x16);
        *(volatile u16 *)(tp + 0x1a) = *(volatile u16 *)(sp + 0x18);
        *(volatile u16 *)(tp + 0x1c) = *(volatile u16 *)(sp + 0x1a);

        rel = esi_ref - eax_ref;
        SL32(S_DELTA2) = rel;
        for (k = 0; k < 5; k++)
            *(volatile u8 *)(tp + 0x1e + k) = *(volatile u8 *)(tp + 0x1e + k + rel);
        for (k = 0; k < 5; k++)
            *(volatile u8 *)(tp + 0x23 + k) = *(volatile u8 *)(tp + 0x23 + k + rel);
        for (k = 0; k < 5; k++)
            *(volatile u8 *)(tp + 0x28 + k) = *(volatile u8 *)(tp + 0x28 + k + rel);
        for (k = 0; k < 5; k++)
            *(volatile u8 *)(tp + 0x2d + k) = *(volatile u8 *)(tp + 0x2d + k + rel);
        *(volatile u8 *)(tp + 0x32) = *(volatile u8 *)(edi_ref + 0x33);
        *(volatile u8 *)(tp + 0x33) = *(volatile u8 *)(edi_ref + 0x34);
        for (k = 0; k < 0xb; k++)
            *(volatile u16 *)(tp + 0x34 + 2*k) = *(volatile u16 *)(tp + 0x34 + 2*k + rel);
        for (k = 0; k < 0xb; k++)
            *(volatile u16 *)(tp + 0x4a + 2*k) = *(volatile u16 *)(tp + 0x4a + 2*k + rel);
        *(volatile u32 *)(tp + 0x60) = *(volatile u32 *)(edi_ref + 0x61);
        edi_ref += 0x7d;
        *(volatile u32 *)(tp + 0x64) = *(volatile u32 *)(edi_ref - 0x18);
        *(volatile u16 *)(tp + 0x68) = *(volatile u16 *)(edi_ref - 0x14);
        *(volatile u16 *)(tp + 0x6a) = *(volatile u16 *)(edi_ref - 0x12);
        *(volatile u16 *)(tp + 0x6c) = *(volatile u16 *)(edi_ref - 0x10);
        *(volatile u16 *)(tp + 0x6e) = *(volatile u16 *)(edi_ref - 0xe);
        esi_ref = eax_ref + 0x75;
        SL32(S_INNER) = 0x14;

        do {
            u32 av, cv, dv;
            av = *(volatile u32 *)(edi_ref - 0xc);
            cv = SL32(S_DELTA2);
            *(volatile u32 *)(esi_ref - 4) = av;
            dv = *(volatile u32 *)(cv + esi_ref);
            *(volatile u32 *)esi_ref = dv;
            av = *(volatile u32 *)(edi_ref - 4);
            *(volatile u32 *)(esi_ref + 4) = av;
            cv = *(volatile u32 *)edi_ref;
            *(volatile u32 *)(esi_ref + 8) = cv;
            dv = *(volatile u32 *)(edi_ref + 4);
            *(volatile u32 *)(esi_ref + 0xc) = dv;
            cm_fn_00417c10((u32 *)(u32)(esi_ref + 0x10),
                           (u32 *)SLPT(S_LOCAL14),
                           (u16 *)(u32)(edi_ref + 8));
            *(volatile u8 *)(esi_ref + 0x18) = *(volatile u8 *)(edi_ref + 0x10);
            *(volatile u8 *)(esi_ref + 0x19) = *(volatile u8 *)(edi_ref + 0x11);
            *(volatile u8 *)(esi_ref + 0x1a) = *(volatile u8 *)(edi_ref + 0x12);
            *(volatile u8 *)(esi_ref + 0x1b) = *(volatile u8 *)(edi_ref + 0x13);
            *(volatile u8 *)(esi_ref + 0x1c) = *(volatile u8 *)(edi_ref + 0x14);
            *(volatile u8 *)(esi_ref + 0x1d) = *(volatile u8 *)(edi_ref + 0x15);
            *(volatile u8 *)(esi_ref + 0x1e) = *(volatile u8 *)(edi_ref + 0x16);
            *(volatile u8 *)(esi_ref + 0x1f) = *(volatile u8 *)(edi_ref + 0x17);
            *(volatile u8 *)(esi_ref + 0x20) = *(volatile u8 *)(edi_ref + 0x18);
            *(volatile u8 *)(esi_ref + 0x21) = *(volatile u8 *)(edi_ref + 0x19);
            *(volatile u8 *)(esi_ref + 0x22) = *(volatile u8 *)(edi_ref + 0x1a);
            *(volatile u8 *)(esi_ref + 0x23) = *(volatile u8 *)(edi_ref + 0x1b);
            *(volatile u8 *)(esi_ref + 0x24) = *(volatile u8 *)(edi_ref + 0x1c);
            *(volatile u8 *)(esi_ref + 0x25) = *(volatile u8 *)(edi_ref + 0x1d);
            *(volatile u8 *)(esi_ref + 0x26) = *(volatile u8 *)(edi_ref + 0x1e);
            *(volatile u8 *)(esi_ref + 0x27) = *(volatile u8 *)(edi_ref + 0x1f);
            *(volatile u8 *)(esi_ref + 0x28) = *(volatile u8 *)(edi_ref + 0x20);
            *(volatile u8 *)(esi_ref + 0x29) = *(volatile u8 *)(edi_ref + 0x21);
            *(volatile u8 *)(esi_ref + 0x2a) = *(volatile u8 *)(edi_ref + 0x22);
            *(volatile u8 *)(esi_ref + 0x2b) = *(volatile u8 *)(edi_ref + 0x23);
            *(volatile u8 *)(esi_ref + 0x2c) = *(volatile u8 *)(edi_ref + 0x24);
            *(volatile u8 *)(esi_ref + 0x2d) = *(volatile u8 *)(edi_ref + 0x25);
            *(volatile u8 *)(esi_ref + 0x2e) = *(volatile u8 *)(edi_ref + 0x26);
            *(volatile u8 *)(esi_ref + 0x2f) = *(volatile u8 *)(edi_ref + 0x27);
            *(volatile u8 *)(esi_ref + 0x30) = *(volatile u8 *)(edi_ref + 0x28);
            *(volatile u8 *)(esi_ref + 0x31) = *(volatile u8 *)(edi_ref + 0x29);
            *(volatile u16 *)(esi_ref + 0x32) = *(volatile u16 *)(edi_ref + 0x2a);
            *(volatile u16 *)(esi_ref + 0x34) = *(volatile u16 *)(edi_ref + 0x2c);
            *(volatile u16 *)(esi_ref + 0x36) = *(volatile u16 *)(edi_ref + 0x2e);
            *(volatile u16 *)(esi_ref + 0x38) = *(volatile u16 *)(edi_ref + 0x30);
            *(volatile u8 *)(esi_ref + 0x3a) = *(volatile u8 *)(edi_ref + 0x32);
            *(volatile u8 *)(esi_ref + 0x3b) = *(volatile u8 *)(edi_ref + 0x33);
            *(volatile u8 *)(esi_ref + 0x3c) = *(volatile u8 *)(edi_ref + 0x34);
            edi_ref += 0x49;
            *(volatile u8 *)(esi_ref + 0x3d) = *(volatile u8 *)(edi_ref - 0x14);
            *(volatile u8 *)(esi_ref + 0x3e) = *(volatile u8 *)(edi_ref - 0x13);
            *(volatile u8 *)(esi_ref + 0x3f) = *(volatile u8 *)(edi_ref - 0x12);
            *(volatile u8 *)(esi_ref + 0x40) = *(volatile u8 *)(edi_ref - 0x11);
            *(volatile u8 *)(esi_ref + 0x41) = *(volatile u8 *)(edi_ref - 0x10);
            *(volatile u8 *)(esi_ref + 0x42) = *(volatile u8 *)(edi_ref - 0xf);
            *(volatile u8 *)(esi_ref + 0x43) = *(volatile u8 *)(edi_ref - 0xe);
            *(volatile u8 *)(esi_ref + 0x44) = *(volatile u8 *)(edi_ref - 0xd);
            inner = SL32(S_INNER);
            esi_ref += 0x49;
            inner--;
            SL32(S_INNER) = inner;
        } while (inner != 0);
        outer = SL32(S_OUTER);
        sp += 0x625;
        tp += 0x625;
        outer--;
        SL32(S_OUTER) = outer;
    } while (outer != 0);

    /* Tail copy. */
    {
        u32 sbase = SL32(S_SRC);
        u32 dbas   = SL32(S_DST);
        u32 *sed = (u32 *)(u32)(sbase + 0xd69);
        u32 *ded = (u32 *)(u32)(dbas + 0xd69);
        u32 v;
        v = *(volatile u32 *)sed;       *(volatile u32 *)ded = v;
        v = *(volatile u32 *)(sed + 1); *(volatile u32 *)(ded + 1) = v;
        v = *(volatile u32 *)(sed + 2); *(volatile u32 *)(ded + 2) = v;
        *(volatile u8 *)(ded + 3) = *(volatile u8 *)(sed + 3);
        v = *(volatile u32 *)(u32)(sbase + 0xd76);
        *(volatile u32 *)(u32)(dbas + 0xd76) = v;
    }

    CM_FS(void *, 0) = frame->prev;
}
