/* fn_00576a70 - comp/leagues/eng_second.cpp
   Original VA 0x00576a70, preferred image base 0x00400000.
   Pinned CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   ABI from the original instructions:
   - 0x00576a8c `mov esi, ecx` is the first read of ECX -> thiscall receiver,
     no stack parameters, and the two epilogues `ret` (0x00576c2f, 0x00576c4d)
     pop 0 bytes.
   - Stack frame: after `sub esp, 0x40c` (0x00576a85) the base L holds scratch
     dwords at L+0/L+4/L+8 and four adjacent 256-byte buffers at L+0xc,
     L+0x10c, L+0x20c and L+0x30c; the SEH record {prev, handler, state} sits at
     L+0x40c (unlinked from [esp+0x40c] = prev at 0x00576c1b/0x00576c37).
   - Virtual call 0x00576b26 `call dword ptr [edx+0x3c]` with `mov ecx, esi`:
      four arguments pushed at 0x00576ae2/0x00576b20/0x00576b21/0x00576b22
      = (0, &L+0, &L+4, 0). The fifth observed stack word is saved incoming
      EBX, pushed at 0x00576ae1 and popped at 0x00576ba7, not an argument.
      The shared indirect descriptor incorrectly observes five arguments.
   - 0x00576b7a `call 0x522e00` with `mov ecx, eax` (0x00576b78): thiscall on
     the 0xb2-byte allocation, 15 right-to-left stack arguments whose single
     cleanup is the callee's 0x3c bytes (esp = L-0xc at 0x00576b83, fixed by the
     epilogue's `[esp+0x40c]` = prev). */

#include "cmre.h"

extern u32 CM_THISCALL cm_fn_0051c800(u32 self, volatile u32 round_arg);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, s16 count, u32 clubs, s16 rounds, u32 competition, u32 schedule, u16 year, u8 flag_a, u8 flag_b, u16 round_flag, u8 flag_c, u32 builder, u32 numbered, u32 value_38, u32 club_flags);
extern u32 cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
/* Pinned image above: pushes at 0x00576acf/0x00576ad4/0x00576ad5 (and
   0x00576bdf/0x00576be4/0x00576be5) are deferred sprintf arguments,
   not arguments to 0x00576be6. Combined cleanup is at 0x00576c0c. */
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

/* Indirect slot 0x00576b26: `call dword ptr [edx + 0x3c]` after `mov ecx, esi`.
   Four pushed arguments (rightmost first): 0, &L+4, &L+0, 0; result in EAX. */
typedef u32 (CM_THISCALL *vt_00576b26_t)(u32 self, u32 a1, void *a2, void *a3, u32 a4);

u32 CM_THISCALL cm_fn_00576a70(u32 self)
{
  /* one scratch allocation: L+0 .. L+0x40b, left uninitialized (the original
     initializes nothing there; L+0/L+4 are written by the virtual callee,
     L+8 by the 0xb2 allocation store at 0x00576b38). */
  u8 scratch[0x40c];
  /* SEH record at L+0x40c..L+0x417: 0x00576a76 `push -1`,
     0x00576a78 `push 0x95845e`, 0x00576a7d `push eax`, 0x00576a7e `fs:[0]=esp`. */
  volatile struct { u32 prev; u32 handler; u32 state; } seh;
  u32 fs_head;
  u32 entry;
  u32 buffer;
  u32 block;
  u32 comp;
  u32 owner_rec;
  u32 result;
  u32 x;
  u32 y;
  u32 line;
  u32 output;
  u32 round_flag;
  u16 year;
  u32 competition;
  u32 rounds;
  s16 count;

  fs_head = CM_FS(u32, 0);
  seh.state = 0xffffffffu;
  seh.handler = 0x0095845eu;
  seh.prev = fs_head;
  CM_FS(u32, 0) = (u32)&seh;

  /* 0x00576a8f movsx eax, byte [esi+0xbf] ; shl eax, 2 ; push eax */
  entry = ((u32)(s32)(*(volatile s8 *)(self + 0xbf))) << 2;
  buffer = (u32)cm_fn_00944e46(entry);

  if (buffer == 0) {
    /* 0x00576aa8: (L+0xc, L+0x20c) then 0x00576acf `push 0x2b6`. EAX is the
       null allocation inside the argument list. */
    cm_fn_00944cff(0x009c43e8u, 0, 0, (void *)(scratch + 0x20c), (void *)(scratch + 0xc));
    x = (u32)(scratch + 0x20c);
    y = (u32)(scratch + 0xc);
    line = 0x2b6u;
  }
  else {
    /* 0x00576ae4..0x00576b17: four dword stores into the 0x944e46 block, each
       from a fresh reload of [esi+0xb1]. */
    owner_rec = *(volatile u32 *)(self + 0xb1);
    *(volatile u32 *)(buffer + 0) = *(volatile u32 *)(owner_rec + 0x127);
    owner_rec = *(volatile u32 *)(self + 0xb1);
    *(volatile u32 *)(buffer + 4) = *(volatile u32 *)(owner_rec + 0x76);
    owner_rec = *(volatile u32 *)(self + 0xb1);
    *(volatile u32 *)(buffer + 8) = *(volatile u32 *)(owner_rec + 0xec);
    owner_rec = *(volatile u32 *)(self + 0xb1);
    *(volatile u32 *)(buffer + 0xc) = *(volatile u32 *)(owner_rec + 0xb1);

    /* 0x00576b1a mov edx, [esi] ; 0x00576b26 call [edx+0x3c] */
    comp = ((vt_00576b26_t)(*(volatile u32 *)(*(volatile u32 *)self + 0x3c)))
             (self, 0, (void *)(scratch + 0), (void *)(scratch + 4), 0);

    /* 0x00576b29..0x00576b38: 0xb2-byte block, stored into L+8. */
    block = (u32)cm_fn_00944cf1(0xb2);
    *(volatile u32 *)(scratch + 8) = block;
    seh.state = 0;                                   /* 0x00576b3e */
    if (block == 0) {
      result = 0;                                    /* 0x00576b81 xor eax, eax */
    }
    else {
      /* 0x00576b4b..0x00576b77, right to left: the fifteen stack arguments of
         the thiscall constructor (EAX at 0x00576b78 is the receiver). Partial
         16-bit sources stay 16-bit: `movsx dx` (0x00576b6d) and
         `mov cx, [esi+0x40]` (0x00576b4f) leave the pushed upper halves as
          upper bytes. Their being ignored is not established by this listing;
          these narrow boundary declarations require parent target validation.
          The shared five-word indirect descriptor likewise remains a blocker:
          case 8 observes saved incoming EBX as its fifth argument. No fabricated
          fifth C argument or entrant-register constant is used here. */
      /* Pinned image above: preserve read order at preferred-image VAs
         00576b4b, 00576b4f, 00576b5e, 00576b66, 00576b6d. */
      round_flag = *(volatile u32 *)(scratch + 4);
      year = *(volatile u16 *)(self + 0x40);
      competition = *(volatile u32 *)(self + 4);
      rounds = *(volatile u32 *)(scratch + 0);
      count = (s16)*(volatile s8 *)(self + 0xbf);
      result = cm_fn_00522e00(block,
                              self,
                               count,
                              buffer,
                               (s16)rounds,
                               competition,
                              comp,
                               year,
                              0,
                              1,
                               (u16)round_flag,
                              0x14,
                              0,
                              0,
                              0,
                              0);
    }

    output = *(volatile u32 *)(self + 0xc);          /* 0x00576b83 */
    seh.state = 0xffffffffu;                         /* 0x00576b87 */
    /* 0x00576b83 mov ecx, [esi+0xc] ; 0x00576b92 mov [ecx], eax */
    *(volatile u32 *)output = result;
    (void)cm_fn_009452ca(buffer);                    /* 0x00576b94 */
    (void)cm_fn_009452ca(comp);                      /* 0x00576b9a */

    /* 0x00576b9f reload of [esi+0xc], 0x00576ba5 load of its target: that
       loaded value stays live in ECX up to `push 0 ; call 0x51c800`
       (0x00576c30/0x00576c32), so it is the thiscall receiver. */
    entry = *(volatile u32 *)(self + 0xc);
    entry = *(volatile u32 *)entry;
    if (entry != 0) {
      result = cm_fn_0051c800(entry, 0);
      CM_FS(u32, 0) = seh.prev;
      return result;
    }

    /* 0x00576bb0..0x00576be5: (L+0x10c, L+0x30c), then `push 0x2cc`. */
    cm_fn_00944cff(0x009c43e8u, 0, 0, (void *)(scratch + 0x30c), (void *)(scratch + 0x10c));
    x = (u32)(scratch + 0x30c);
    y = (u32)(scratch + 0x10c);
    line = 0x2ccu;
  }

  /* 0x00576be6 call 0x90d130, 0x00576bf6 call 0x944c9f, 0x00576c07 call
     0x5e8290, 0x00576c0f mov [0xb67a34], 0. */
  entry = (u32)cm_fn_0090d130();
  cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, entry, x, y, line);
  result = cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
  CM_GLOBAL(u32, 0x00b67a34) = 0;

  CM_FS(u32, 0) = seh.prev;
  return result;
}
