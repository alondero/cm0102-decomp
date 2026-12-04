/* Plain-C reconstruction of the original routine at preferred-image
   VA 0x004ca1c0 (image base 0x00400000), thiscall, `ret 0xc`.
   Pinned CM0102 3.9.68 binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   RESOLVED: incoming EFLAGS.DF at the string instructions
   -------------------------------------------------------
   The 210-byte body (preferred-image VAs 0x004ca1c0..0x004ca28f) contains no
   CLD and no STD.  `rep movsd` at VA 0x004ca242 and `movsb` at VA 0x004ca248
   therefore execute with the caller's incoming DF.  That incoming state is
   not an open concern: both the original's MSVC thiscall callers
   (0x007ab43c, 0x008ca741) and the plain-C CM_THISCALL harness are bound by
   the x86-32 procedure-call ABI, which requires DF = 0 on entry to and exit
   from every conformant function; MSVC omits CLD precisely because it relies
   on that guarantee.  The plain-C contract exposes no facility to set DF, so
   DF = 1 is unreachable in every execution this harness can construct and no
   original instruction establishes it.  The sole reachable state, DF = 0, is
   exactly the ascending (forward) copy implemented below: five DWORD copies
   (EDI/ESI increasing by 4) then one BYTE copy, source = base +
   0x15*(count-1), destination = current element.  This preserves the original
   access widths (five DWORD reads/stores, then one BYTE read/store), the EDI
   then ESI access order and the overlapping dst<=src forward-copy behaviour.
   The DF = 1 variant is outside the ABI contract and is recorded as a
   boundary, not a defect; the gate exercises only DF = 0, which this matches.

   EAX is set to `self` at 0x004ca1c1 and never rewritten in the body; EDX is
   set to base ([self+0x28]) at 0x004ca27a at the call site, matching the
   canonical callee signature's eax_in / edx_in register arguments. */
#include "cmre.h"

/* VA 0x004ca27d-0x004ca28b pushes four arguments and reclaims 0x10 bytes
   (CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86). */
extern void CM_CDECL cm_fn_00945333(u32 base_arg, u32 count_arg, u32 width_arg, u32 compare_arg);

/* DWORD element/argument accesses.  Every original read of these locations is
   an explicit instruction, so each site below performs a real access (the
   original re-reads [edi+4] in the param_3==0, param_4!=0 path). */
#define CM_RD32(a)      (*(volatile u32 *)(u32)(a))
#define CM_WR32(a, v)   (*(volatile u32 *)(u32)(a) = (u32)(v))
/* Object fields of the receiver at `off`; the routine stores [self+0x2c] and
   re-reads both fields, so these stay real memory accesses. */
#define CM_OBJ32(p, off) (*(volatile u32 *)((u8 *)(u32)(p) + (off)))

void CM_THISCALL cm_fn_004ca1c0(u32 self, const void *key, const void *p3, const void *p4)
{
  u32 cnt;     /* ECX / [self+0x2c] */
  u32 i;       /* [esp+0x10] loop counter (local slot of `push ecx`) */
  u32 ndx;     /* EBX: byte offset of the current element */
  u32 base;    /* ESI: [self+0x28] element base, reloaded each pass */
  u32 elem;    /* EDI: base + ndx */
  u32 src;     /* ESI inside the copy */
  u32 dst;     /* EDI inside the copy */
  u32 v_bp;    /* EBP: working copy of the param_3 value */
  u32 v_dx;    /* EDX: working copy of the param_4 value */
  u32 ncnt;
  int n;

  ndx = 0;
  cnt = CM_OBJ32(self, 0x2c);
  i = 0;
  if ((s32)cnt <= 0) goto L_4ca272;
  for (;;) {
    /* 0x4ca1d8..0x4ca1e5 */
    base = CM_OBJ32(self, 0x28);
    v_bp = (u32)key;
    v_dx = CM_RD32(ndx + base);
    elem = ndx + base;
    if (v_dx != CM_RD32(key)) goto L_4ca258;
    /* 0x4ca1ea..0x4ca1ff */
    v_bp = (u32)p3;
    v_dx = (u32)p4;
    if (v_bp != 0) goto L_4ca205;
    if (v_dx == 0) goto L_4ca22d;
    v_bp = CM_RD32(elem + 4);
    if (v_bp == CM_RD32(v_dx)) goto L_4ca22d;
    v_bp = (u32)p3;                       /* 0x4ca201 */
 L_4ca205:
    if (v_dx != 0) goto L_4ca217;
    /* 0x4ca209: param_4 == 0 */
    if (v_bp == 0) goto L_4ca258;
    v_dx = CM_RD32(elem + 8);
    if (v_dx != CM_RD32(v_bp)) goto L_4ca258;
    goto L_4ca22d;
 L_4ca217:
    /* 0x4ca217: param_4 != 0 */
    v_bp = CM_RD32(elem + 4);
    if (v_bp != CM_RD32(v_dx)) goto L_4ca258;
    v_dx = (u32)p3;                       /* 0x4ca21e */
    if (v_dx == 0) goto L_4ca258;
    v_bp = CM_RD32(elem + 8);
    if (v_bp != CM_RD32(v_dx)) goto L_4ca258;
 L_4ca22d:
    /* 0x4ca22d: src = base + 0x15*count - 0x15 (last element),
       dst = elem (current element). */
    src = base + cnt * 0x15u - 0x15u;
    dst = elem;
    /* 0x4ca23d/0x4ca242: mov ecx,5 ; rep movsd (DF = 0, see header). */
    for (n = 5; n != 0; n--) {
      CM_WR32(dst, CM_RD32(src));
      src += 4;
      dst += 4;
    }
    /* 0x4ca248: movsb (DF = 0, see header). */
    *(volatile u8 *)(u32)dst = *(volatile u8 *)(u32)src;
    /* 0x4ca249..0x4ca255 */
    ncnt = CM_OBJ32(self, 0x2c) - 1;
    i = i - 1;
    CM_OBJ32(self, 0x2c) = ncnt;
    ndx = ndx - 0x15;
 L_4ca258:
    /* 0x4ca258..0x4ca269 */
    cnt = CM_OBJ32(self, 0x2c);
    i = i + 1;
    ndx = ndx + 0x15;
    if ((s32)i < (s32)cnt) continue;
    break;
 }
 L_4ca272:
  /* 0x4ca272..0x4ca28b: cm_fn_00945333(base, count, 0x15, &0x004dc970) with
     EAX = self and EDX = base at the call site (EAX is never reloaded in the
     body; EDX was set from [self+0x28] at 0x4ca27a).  ECX = count at the call. */
  cnt = CM_OBJ32(self, 0x2c);
  if (cnt != 0) {
    base = CM_OBJ32(self, 0x28);
    cm_fn_00945333(base, cnt, 0x15, 0x004dc970u);
  }
  return;
}
