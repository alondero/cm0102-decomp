#include "cmre.h"

/* Preferred-image VA 0x005b2170, image base 0x00400000, CM0102 3.9.68.
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Scratch offsets are relative to the base of the allocated frame, before
   the saved registers and outgoing arguments. The entry table occupies the
   last 1000 bytes of that frame; when the unchecked entry count makes the
   final copy pass that end, the source continues into the original caller
   stack. Bytes in table slots never written by this invocation remain an
   explicit unknown boundary because they depend on prior stack contents. */

#define DAT_0098f928 CM_GLOBAL(volatile u8, 0x0098f928)
#define DAT_009cc2d0 CM_GLOBAL(volatile u8, 0x009cc2d0)
#define DAT_009cc2d8 CM_GLOBAL(volatile u8, 0x009cc2d8)
#define DAT_009cc2e0 CM_GLOBAL(volatile u8, 0x009cc2e0)
#define DAT_00ae2a64 CM_GLOBAL(volatile u8, 0x00ae2a64)
#define PTR_00ae2c6c CM_GLOBAL(volatile u32, 0x00ae2c6c)
#define IDX32 CM_GLOBAL(volatile u32, 0x00ae2c70)
#define IDX16 CM_GLOBAL(volatile u16, 0x00ae2c70)
#define LOCAL16(offset) CM_GLOBAL(volatile u16, (u32)scratch + (offset))
#define LOCAL32(offset) CM_GLOBAL(volatile u32, (u32)scratch + (offset))
#define LOCAL8(offset) CM_GLOBAL(volatile u8, (u32)scratch + (offset))

extern u32 CM_CDECL cm_fn_004c0aa0(const char *path, u32 *rec, u32 mode);
extern u32 CM_CDECL cm_fn_004c0b50(u32 *rec);
extern u32 CM_CDECL cm_fn_004c0c10(u32 object);
extern u32 CM_FASTCALL cm_fn_005b25a0(u32 *param_1);
extern u32 CM_THISCALL cm_fn_005b2650(u32 self);
extern u32 CM_THISCALL cm_fn_005b2680(u32 self);
extern u32 CM_CDECL cm_fn_005b26e0(u32 *source_slot, const u8 *record, s16 expected, u32 base, u8 *destination, u32 limit);
extern u32 CM_CDECL cm_fn_005b2770(u32 object, volatile u32 offset, volatile u32 buffer, volatile u32 size);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern void CM_CDECL cm_fn_00945b13(volatile u8 *output, const volatile u8 *drive, const volatile u8 *directory, const volatile u8 *name, const volatile u8 *extension);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *file, u32 second, u32 mode);
extern s32 CM_CDECL cm_fn_00951c50(const volatile u8 *first, const volatile u8 *second);
extern u32 CM_CDECL cm_fn_00952f5b(u32 source);

u32 cm_fn_005b2170(void)
{
    u8 scratch[0x848];
    u32 src, stream, r, idx, off;
    u32 offval, base, iter, inner, outer, ebx;
    u32 ecx_r, eax_r;
    s32 cmp;
    unsigned long long alloc;
    u32 n, k;
    u32 dst;
    u32 tmp1, tmp2, ecx_bits;
    u8 b8, b9, ba, bb, bc, bd, be, bf;
    u16 ax_w, cx_w, dx_w, ex_w;

    cm_fn_00945b13(scratch + 0x40, 0, &DAT_00ae2a64,
                   (const volatile u8 *)0x009cc360u, 0);
    r = cm_fn_004c0aa0((const char *)(scratch + 0x40),
                       (u32 *)(scratch + 0x24C), 0);
    if (r != 0)
        goto L_5b2508;

L_5b21b1:
    src = cm_fn_00952f5b((u32)(scratch + 0x25C));
    LOCAL32(0x20) = src;
    if (src == 0)
        goto L_5b24e6;
    iter = 0;
    LOCAL32(0x14) = iter;
    cm_fn_00945b13(scratch + 0x40, 0, &DAT_00ae2a64,
                   (const volatile u8 *)src, 0);

L_5b21ea:
    cm_fn_00944cff((u32)(scratch + 0x40), 0, 0, 0, scratch + 0x148);
    cmp = cm_fn_00951c50((const volatile u8 *)(scratch + 0x148), &DAT_009cc2e0);
    if (cmp == 0)
        goto L_5b2251;
    cmp = cm_fn_00951c50((const volatile u8 *)(scratch + 0x148), &DAT_009cc2d8);
    if (cmp == 0)
        goto L_5b2251;
    cmp = cm_fn_00951c50((const volatile u8 *)(scratch + 0x148), &DAT_009cc2d0);
    if (cmp != 0)
        goto L_5b24e6;

L_5b2251:
    if ((u16)iter != 0)
        goto L_5b24e6;
    stream = (u32)cm_fn_00945b00((u32)(scratch + 0x40),
                                (volatile s8 *)&DAT_0098f928);
    LOCAL32(0) = stream;
    if (stream == 0)
        goto L_5b24e6;
    idx = IDX32 & 0xffffu;
    off = idx * 10u;
    LOCAL32(0x460 + off) = src;
    LOCAL16(0x468 + off) = (u16)iter;

    r = (u32)cm_fn_00946a22((volatile u8 *)stream, 0, 0);
    if (r != 0)
        goto L_5b246e;

    r = cm_fn_00945bfe((u32)(scratch + 4), 0xc, 1, LOCAL32(0));
    eax_r = (u32)(r == 1u);
    LOCAL32(0x10) = eax_r;
    if (eax_r == 0)
        goto L_5b246e;

    {
        u32 a = LOCAL32(4);
        tmp1 = ((a & 0x00ff0000u) | (a >> 16)) >> 8;
        tmp2 = ((a << 16) | (a & 0x0000ff00u)) << 8;
        ecx_bits = tmp1 | tmp2;
        b9 = LOCAL8(9);
        LOCAL32(4) = ecx_bits;
        bb = LOCAL8(0xB);
        b8 = LOCAL8(8);
        ba = LOCAL8(0xA);
        bd = LOCAL8(0xD);
        cx_w = (u16)(((u16)ba << 8) | bb);
        LOCAL16(0xA) = cx_w;
        bc = LOCAL8(0xC);
        bf = LOCAL8(0xF);
        ax_w = (u16)(((u16)b8 << 8) | b9);
        LOCAL16(8) = ax_w;
        be = LOCAL8(0xE);
        dx_w = (u16)(((u16)bc << 8) | bd);
        LOCAL16(0xC) = dx_w;
        ex_w = (u16)(((u16)be << 8) | bf);
        LOCAL16(0xE) = ex_w;
        if (ax_w == 0)
            goto L_5b246e;
    }

    LOCAL32(0x10) = 0xc;
    outer = 0;

L_5b235e:
    offval = LOCAL32(0x10);
    eax_r = cm_fn_005b2770((u32)(scratch + 0), offval,
                           (volatile u32)(u32)(scratch + 0x24), 0x10);
    if (eax_r == 0)
        goto L_5b2450;
    eax_r = cm_fn_005b25a0((u32 *)(scratch + 0x24));
    if (eax_r == 0)
        goto L_5b2450;
    if (LOCAL32(0x24) != 0x6e616d65u)
        goto L_5b2450;

    ecx_r = LOCAL32(0x2C);
    eax_r = cm_fn_005b2770((u32)(scratch + 0), ecx_r,
                           (volatile u32)(u32)(scratch + 0x18), 6);
    if (eax_r == 0)
        goto L_5b2450;
    eax_r = cm_fn_005b2650((u32)(scratch + 0x18));
    if (eax_r == 0)
        goto L_5b2450;

    base = LOCAL32(0x1C) & 0xffffu;
    base += LOCAL32(0x2C);
    ebx = 0;
    if (LOCAL16(0x1A) == 0)
        goto L_5b2450;
    inner = 0;

L_5b23eb:
    eax_r = inner + LOCAL32(0x2C) + 6;
    eax_r = cm_fn_005b2770((u32)(scratch + 0), (volatile u32)eax_r,
                           (volatile u32)(u32)(scratch + 0x34), 0xc);
    if (eax_r == 0)
        goto L_5b243f;
    eax_r = cm_fn_005b2680((u32)(scratch + 0x34));
    if (eax_r == 0)
        goto L_5b243f;
    eax_r = cm_fn_005b26e0((u32 *)(scratch + 0),
                           (const u8 *)(scratch + 0x34), 4, base,
                           (u8 *)(scratch + 0x360), 0xff);
    if (eax_r != 0) {
        u32 found = cm_fn_00952f5b((u32)(scratch + 0x360));
        idx = IDX32 & 0xffffu;
        LOCAL32(0x464 + idx * 10u) = found;
        stream = LOCAL32(0);
        goto L_5b248c;
    }

L_5b243f:
    eax_r = LOCAL32(0x1A) & 0xffffu;
    ebx++;
    inner += 0xc;
    if ((s32)ebx < (s32)eax_r)
        goto L_5b23eb;

L_5b2450:
    ecx_r = LOCAL32(8) & 0xffffu;
    offval = LOCAL32(0x10) + 0x10;
    outer++;
    LOCAL32(0x10) = offval;
    if ((s32)outer < (s32)ecx_r)
        goto L_5b235e;

L_5b246e:
    stream = LOCAL32(0);
    idx = IDX32 & 0xffffu;

    LOCAL32(0x464 + idx * 10u) = 0;

L_5b248c:
    if (stream != 0) {
        cm_fn_00945a09(stream);
        LOCAL32(0) = 0;
    }
    iter = LOCAL32(0x14);
    IDX16 = (u16)(IDX16 + 1);
    src = LOCAL32(0x20);
    iter++;
    LOCAL32(0x14) = iter;
    goto L_5b21ea;

L_5b24e6:
    if (IDX16 == 100u)
        goto L_5b2508;
    r = cm_fn_004c0b50((u32 *)(scratch + 0x24C));
    if (r == 0)
        goto L_5b21b1;

L_5b2508:
    cm_fn_004c0c10((u32)(scratch + 0x24C));
    if (IDX16 == 0)
        return 0;
    alloc = cm_fn_00944cf1((IDX32 & 0xffffu) * 10u);
    PTR_00ae2c6c = (u32)alloc;
    if ((u32)alloc == 0)
        return 0;
    n = (IDX32 & 0xffffu) * 10u;
    dst = (u32)alloc;
    {
        u32 entry_sp = (u32)__builtin_frame_address(0) + 4u;
        u32 table = (u32)scratch + 0x460;
        u32 pos = 0;
        for (k = 0; k < (n >> 2); k++) {
            u32 srcp = pos < 1000u ? table + pos : entry_sp + (pos - 1000u);
            u32 word = *(const volatile u32 *)srcp;
            *(volatile u32 *)dst = word;
            dst += 4;
            pos += 4;
        }
        for (k = n & 3u; k != 0; k--) {
            u32 srcp = pos < 1000u ? table + pos : entry_sp + (pos - 1000u);
            u8 byte = *(const volatile u8 *)srcp;
            *(volatile u8 *)dst = byte;
            dst++;
            pos++;
        }
    }
    return 1;
}
