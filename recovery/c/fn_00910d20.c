/* fn_00910d20 - module comp/worldcup/wc_african_cup.cpp
   Original: CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86
   Preferred-image VA 0x00910d20, image base 0x00400000.  Convention: thiscall
   (`ret` pops 0 bytes; ECX is read before it is written, so ECX is the receiver).

   Harness-blocker resolution, as far as the original instructions support it:

   * The descriptor of the indirect slot `call dword ptr [edx + 0x3c]` at
     VA 0x00910de3 (EDX = [ESI] at 0x00910dcd, i.e. the object's vtable) is not
     resolved by this routine.  What the instructions do prove is the stack
     shape: PUSH 0 (0x00910dd4), PUSH eax = &L+4 (0x00910dd6), PUSH ecx = &L+8
     (0x00910ddf), PUSH eax = dword at L+0 (0x00910de0), and no `add esp` after
     the CALL (the next instruction, 0x00910de6, pushes and 0x00910df5 stores at
     [esp+0x1c] = L+0x0c), so the callee removes all 16 bytes itself: thiscall
     with four stack dwords, receiver ECX = ESI (0x00910de1).  Declaring the
     slot thiscall keeps the caller-side stack exactly as observed.  EAX is
     live afterwards (0x00910deb `mov ebx, eax`; later freed at 0x00910e5b and
     forwarded to 0x00522e00 at 0x00910e2a), so the slot returns a 32-bit value.
   * First virtual argument width: the instruction at 0x00910dd7 loads a full
     DWORD from L+0 (`mov eax, dword ptr [esp + 0x18]`) and 0x00910de0 pushes
     that register.  L+0 is only BYTE-initialized (0x00910d45 / 0x00910d53 store
     `byte ptr`), so the upper three bytes are uninitialized scratch.  The C
     below stores the count as a byte and pushes the overlapping DWORD read, so
     count 4/6 and the uninitialized upper bytes are both preserved whatever
     width the real target consumes.  The callee-consumed width stays unproven
     here; it is not invented.
   * The same scratch count dword is pushed again at 0x00910e21 for
     0x00522e00, and the DWORD at L+0x04 is read back at 0x00910e08 (ECX) and
     at 0x00910e2c (dword at L+0x18 is read at 0x00910e26), i.e. outputs that
     the unresolved callee writes through the pointers &L+4 / &L+8 are re-read
     after the call, in order.
   * 0x00910e1b is `mov cx, word ptr [esi + 0x40]` followed by `push ecx`, so the
     pushed dword keeps the high 16 bits ECX already held from 0x00910e08.
     That partial-register value is reconstructed explicitly rather than
     zero-extended.
   * EAX at every exit is the preceding original call's EAX: 0x0051c800 on the
     success tail (0x00910edb) and 0x005e8290 on the error tail (0x00910ec3),
     with no later write to EAX before `ret` (0x00910ee0-0x00910ef7).  The
     caller 0x009109d2 returns EAX unchanged, so this routine is declared u32
     and returns the live EAX of the last call instead of discarding it. */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define ExceptionList CM_FS(void *, 0)

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* SEH handler pushed at 0x00910d22. */
#define SEH_HANDLER_009656de 0x009656deu

#define s_module_00ad443c ((char *)0x00ad443c)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_fmt_009870e8 ((char *)0x009870e8)

/* Indirect slot called at 0x00910de3 after `mov ecx, esi` (0x00910de1) and the
   four dword pushes at 0x00910dd4/0x00910dd6/0x00910ddf/0x00910de0; the callee
   pops the 16 stack bytes (no `add esp` before 0x00910de6) and returns EAX. */
/* Receiver ECX = ESI (0x00910de1); the four pushed dwords are, from the last
   push backwards, argument 1 to 4: the DWORD read at 0x00910dd7 from L+0 (the
   BYTE count plus its untouched upper scratch bytes), then &L+8 (0x00910ddb/
   0x00910ddf), &L+4 (0x00910dd0/0x00910dd6) and 0 (0x00910dd4). */
typedef u32 (CM_THISCALL *cm_vslot_00910de3_t)(u32 self, u32 arg_1, void *arg_2,
                                                void *arg_3, u32 arg_4);

extern u32 CM_THISCALL cm_fn_0051c800(u32 self, u32 round_arg);

/* 0x00522e00 is called with this = the new 0xb2-byte object (0x00910e30
   `mov ecx, eax`) and EIGHT pushed dwords followed by seven more, all pushed as
   full 32-bit slots at 0x00910e10-0x00910e2f.  Parameter widths below mirror
   the original DWORD pushes; the widths the callee actually consumes are not
   claimed here. */
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 p01, u32 p02, u32 p03, u32 p04,
                                      u32 p05, u32 p06, u32 p07, u32 p08, u32 p09,
                                      u32 p10, u32 p11, u32 p12, u32 p13, u32 p14,
                                      u32 p15);

/* 0x00910ec3: three cdecl dwords, cleaned by the shared `add esp, 0x24` at
   0x00910ec8.  Declared u32 so the original's live EAX on that exit is kept. */
extern u32 CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, s32 param_3);

/* VA 00910ea2 takes no stack arguments: pending pushes are sprintf arguments
   at VA 00910eb2. Binary SHA-256 is recorded above. */
extern char *cm_fn_0090d130(void);

extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg1);

u32 CM_THISCALL cm_fn_00910d20(u32 self)
{
  /* One scratch allocation for the whole frame at L (after `sub esp, 0x410`),
     so the original offsets keep their adjacency: the count byte at L+0 (only
     BYTE-initialized), the two output dwords handed to the indirect slot at
     L+4 and L+8, and the four 256-byte message buffers at L+0x10, L+0x110,
     L+0x210 and L+0x310. */
  union {
    u8 b[0x410];
    u32 w[0x410 / 4];
  } scratch;

  /* SEH record at L+0x410: prev, handler, state (state written as a DWORD at
     0x00910dfb and 0x00910e47). */
  volatile struct {
    u32 prev;
    u32 handler;
    u32 state;
  } frame;

  void *saved_prev;
  u32 n;
  u32 size;
  u32 buf;
  u32 vt;
  u32 cd;
  u32 cd2;
  u32 v4;
  u32 v18;
  u32 self4;
  u32 year_word;
  u32 vres;
  u32 newobj;
  u32 result;
  u32 idx;
  u32 base;
  u32 obj;
  u8 cl;
  u32 i;
  u32 elt;
  u32 fld;
  u32 err_a1;
  u32 err_a2;
  u32 err_line;
  u32 r;

  /* 0x00910d20-0x00910d2e: link the SEH record. */
  frame.state = 0xffffffffu;
  frame.handler = SEH_HANDLER_009656de;
  saved_prev = ExceptionList;
  frame.prev = (u32)saved_prev;
  ExceptionList = (void *)&frame;

  /* 0x00910d40/0x00910d45; 0x00910d4a-0x00910d58 raise both to 6. */
  n = 4;
  scratch.b[0] = 4;
  if (*(volatile u8 *)(self + 0xba) == 2) {
    scratch.b[0] = 6;
    n = 6;
  }

  /* 0x00910d5d-0x00910d64: sign-extend the 16-bit count, scale by 4, allocate. */
  size = (u32)(((s32)(s16)(u16)n) << 2);
  buf = (u32)cm_fn_00944e46(size);

  if (buf == 0) {
    /* ESP=L-12 at VA 00910d72: buffers are L+0x10 and L+0x210. */
    cm_fn_00944cff((u32)s_module_00ad443c, 0, 0, (void *)(scratch.b + 0x10),
                   (void *)(scratch.b + 0x210));
    err_a1 = 0x10;
    err_a2 = 0x210;
    err_line = 0x4b3;
    goto error_tail;
  }

  /* 0x00910da4-0x00910dcb: buffer[k] = *(u32 *)(*(u32 *)(self->0x0c[k]) + 0xb1).
     CL holds the sign-extended 8-bit index; the bound is the 16-bit DI. */
  cl = 0;
  if ((s16)(u16)n > 0) {
    do {
      base = *(u32 *)(self + 0x0c);
      i = (u32)(((s32)(s8)cl) << 2);
      cl = (u8)(cl + 1);
      elt = *(u32 *)(base + i);
      fld = *(u32 *)(elt + 0xb1);
      *(u32 *)(buf + i) = *(u32 *)fld;
    } while ((s16)(s8)cl < (s16)(u16)n);
  }

  /* 0x00910dcd: vtable pointer, then the four dword pushes.  The first stacked
     argument is the DWORD read from L+0, i.e. the BYTE count plus the untouched
     upper scratch bytes. */
  vt = *(u32 *)(self);
  cd = *(u32 *)(scratch.b + 0);
  vres = ((cm_vslot_00910de3_t)(*(u32 *)(vt + 0x3c)))(self, cd,
                                                      (void *)(scratch.b + 8),
                                                      (void *)(scratch.b + 4), 0);

  /* 0x00910de6-0x00910dfb: new(0xb2), spill to L+0x0c, test, state = 0. */
  newobj = (u32)cm_fn_00944cf1(0xb2);
  scratch.w[3] = newobj;
  frame.state = 0;
  if (newobj == 0) {
    /* 0x00910e39 `xor eax, eax` */
    result = 0;
  }
  else {
    /* 0x00910e08-0x00910e2f: re-read the two dwords the indirect slot wrote
       through &L+4 and &L+8, plus the overlapping count DWORD at L+0. */
    v4 = *(u32 *)(scratch.b + 0x04);
    cd2 = *(u32 *)(scratch.b + 0x00);
    year_word = (u32)(*(u16 *)(self + 0x40));
    self4 = *(u32 *)(self + 0x04);
    v18 = *(u32 *)(scratch.b + 0x08);
    /* 0x00910e1b `mov cx, word ptr [esi+0x40]` keeps the high half of ECX. */
    result = cm_fn_00522e00(newobj, self, n, buf, v18, self4, vres,
                            (v4 & 0xffff0000u) | year_word, cd2, 1, v4, 0x14, 0, 0, 0, 0);
  }

  /* 0x00910e3b-0x00910e52 */
  idx = (u32)(s32)(s8)scratch.b[0] * 4u;
  base = *(u32 *)(self + 0x0c);
  frame.state = 0xffffffffu;
  *(u32 *)(base + idx) = result;

  /* 0x00910e55/0x00910e5b: release the temporary club array and the slot result. */
  (void)cm_fn_009452ca(buf);
  (void)cm_fn_009452ca(vres);

  /* 0x00910e60-0x00910e6c: reload the table, read the stored object back. */
  base = *(u32 *)(self + 0x0c);
  obj = *(u32 *)(base + idx);
  if (obj != 0) {
    /* 0x00910ed7-0x00910edb: thiscall, receiver EDI, one dword argument 0
       (the callee pops it: 0x00910ee0 reads [esp+0x41c] with ESP = L-12). */
    r = cm_fn_0051c800(obj, 0);
    goto epilogue;
  }

  /* 0x00910e6e-0x00910e85: cm_fn_00944cff(file, 0, 0, L+0x310, L+0x110). */
  cm_fn_00944cff((u32)s_module_00ad443c, 0, 0, (void *)(scratch.b + 0x310),
                 (void *)(scratch.b + 0x110));
  err_a1 = 0x310;
  err_a2 = 0x110;
  err_line = 0x4ca;

error_tail:
  /* VA 00910ea2 leaves the pending formatting arguments untouched. */
  r = (u32)cm_fn_0090d130();
  /* 0x00910ea7-0x00910eb2 */
  (void)cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, (u32)s_fmt_009870e8, r,
                      scratch.b + err_a1, scratch.b + err_a2, err_line);
  /* 0x00910eb7-0x00910ec3 */
  r = cm_fn_005e8290(s_Error_009870e0, (const char *)(void *)&DAT_00ae24d0, 0);
  /* 0x00910ecb */
  DAT_00b67a34 = 0;

epilogue:
  /* 0x00910ee0-0x00910ef7: unlink using the saved predecessor, return EAX. */
  ExceptionList = (void *)(u32)frame.prev;
  return r;
}
