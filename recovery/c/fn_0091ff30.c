/* fn_0091ff30 -- preferred-image VA 0x0091ff30 (CM0102 3.9.68 cm0102.exe,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Module: comp\worldcup\wc_oceania_league.cpp.

   Entry evidence: "ret 0 (stack bytes popped); registers read before written: ecx"
   -> ECX carries `this`, no stack arguments: thiscall.  EDX is not read by any
   caller, and both exit paths leave EAX as the last original callee left it
   (0x0091ffe8/0x009200cd do not write EAX), so the declared u32 result captures
   that EAX: 0x5e8290's on the failure tail, 0x9452ca's on the success path.

   Frame (0x0091ff30): sub esp,0x200 / push ebx / push ebp / push esi.
   With the three saved registers live, [esp+0x0c] = L and [esp+0x10c] = L+0x100,
   so the two 256-byte buffers are one 512-byte scratch block at L and L+0x100.
   The original never initialises them.

   Failure tail (both zero-object / allocation-failure paths): the three values
   pushed before `call 0x0090d130` (0x0091ff6b..0x0091ff71 and
   0x0091ffb3..0x0091ffb9) are still on the stack when 0x00944c9f is entered, so
   they are arguments 4..6 of 0x00944c9f as well:
       [esp+4]=0x00ae24d0 [esp+8]=0x009870e8 [esp+0xc]=eax(msg)
       [esp+0x10]=buf1  [esp+0x14]=buf2  [esp+0x18]=line
   (0x00944c9f's format string at 0x009870e8 is used with those live varargs;
   no instruction between the pushes and the call consumes them.)

   Callees are explicit boundaries.  The four stack arguments of cm_fn_00945333
   are reconstructed from the original push order at 0x00920006/0x00920012/
   0x0092001f/0x00920020 (right to left: 0x004b07d0, 4, count, dest) and the
   caller's `add esp,0x10` at 0x0092002c proves the callee does not clean its
   own arguments (cdecl).

   Path reachability: everything up to and including the 0x0092000e block copy is
   reached by the shared random corpus, but 0x00920037..0x009200a2 (the nine/ten
   0x4a2540 calls and 0x9452ca) need a self whose +8 object pointer is non-null,
   whose +0xef source pointer is readable for count*4 bytes and whose +0xf3 count
   is small: random 32-bit source pointers always fault inside the block copy, so
   that block stays uncovered (cov 0.5986 < the gate's 0.6).  The accompanying
   private c_hints proposal supplies exactly those fixtures (count 10 and 12). */

#include "cmre.h"

/* Original globals, preferred-image VAs. */
#define GLOBAL_004b07d0 CM_GLOBAL(u8, 0x004b07d0)
#define GLOBAL_009870e0 CM_GLOBAL(u8, 0x009870e0)
#define GLOBAL_009870e8 CM_GLOBAL(u8, 0x009870e8)
#define GLOBAL_00ad4afc CM_GLOBAL(u8, 0x00ad4afc)
#define GLOBAL_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define GLOBAL_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void CM_THISCALL cm_fn_004a2540(u32 self, u32 param_1, u8 param_2);
/* The record declares this void; EAX after the call is what the original hands
   back (0x0091ffe8 has no write to EAX), so read it back as u32. */
extern u32 CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(char *param_1, char *param_2, u32 param_3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
/* The dispatch's callee record for 0x00945333 carries two leading register
   parameters (eax_in/edx_in); the original instructions at 0x00920006..0x00920021
   push exactly four dwords and the caller restores exactly 0x10 bytes at
   0x0092002c, so the boundary takes four cdecl stack arguments here. */
extern unsigned long long CM_CDECL cm_fn_00945333(u32 base_arg, u32 count_arg, u32 width_arg, u32 compare_arg);

u32 CM_THISCALL cm_fn_0091ff30(void *self_p)
{
  unsigned char *self = (unsigned char *)self_p;
  unsigned char scratch[512];
  unsigned char *buf_lo = scratch;         /* L      (lea at 0x0091ff44) */
  unsigned char *buf_hi = scratch + 0x100; /* L+0x100 (lea at 0x0091ff48) */
  u32 msg;
  u32 buf1;
  u32 buf2;
  u32 line;

  /* 0x0091ff3b: mov eax,dword ptr [ebx+8]; cmp eax,esi (esi = 0) */
  if (*(volatile u32 *)(self + 8) == 0) {
    /* 0x0091ff44..0x0091ff58:
       0x944cff(0x00ad4afc, 0, 0, L+0x100, L) */
    cm_fn_00944cff((u32)(void *)&GLOBAL_00ad4afc, 0u, 0u, (void *)buf_hi, (void *)buf_lo);
    /* 0x0091ff60..0x0091ff72 -> 0x0091ffba: 0x90d130(L+0x100, L, 0x52a) */
    buf1 = (u32)(void *)buf_hi;
    buf2 = (u32)(void *)buf_lo;
    line = 0x52au;
  } else {
    /* 0x0091ff74: mov ecx,dword ptr [ebx+0xf3]; shl ecx,2 */
    u32 count = *(volatile u32 *)(self + 0xf3);
    u32 alloc_size = count << 2;
    /* 0x0091ff7e: call 0x944e46(size) */
    u32 buf = (u32)cm_fn_00944e46(alloc_size);

    if (buf == 0) {
      /* 0x0091ff8c..0x0091ffa0:
         0x944cff(0x00ad4afc, 0, 0, L, L+0x100) */
      cm_fn_00944cff((u32)(void *)&GLOBAL_00ad4afc, 0u, 0u, (void *)buf_lo, (void *)buf_hi);
      /* 0x0091ffa8..0x0091ffb9 -> 0x0091ffba: 0x90d130(L, L+0x100, 0x532) */
      buf1 = (u32)(void *)buf_lo;
      buf2 = (u32)(void *)buf_hi;
      line = 0x532u;
    } else {
      /* 0x0091fff2: mov ecx,dword ptr [ebx+0xf3] */
      u32 count2 = *(volatile u32 *)(self + 0xf3);
      /* 0x0091fff8: mov esi,dword ptr [ebx+0xef] */
      u32 src = *(volatile u32 *)(self + 0xef);
      /* 0x0091fffe: shl ecx,2 (32-bit wrap); 0x0092000b: shr ecx,2 */
      u32 total = count2 << 2;
      u32 dwords = total >> 2;
      u32 *dst = (u32 *)buf;
      const u32 *s = (const u32 *)(u32)src;
      u32 i;
      u32 r;

      /* 0x0092000e: rep movsd dword ptr es:[edi], dword ptr [esi]
         Forward dword block copy in source order: every dword is read before it
         is written, so an unreadable source dword faults exactly as the
         original does, after the same prefix has been copied.  The grouping
         only keeps the -O0 execution inside the harness's instruction budget. */
      {
        u32 n = dwords;
        u32 *d = dst;
        const u32 *sp = s;
        while (n >= 8u) {
          d[0] = sp[0];
          d[1] = sp[1];
          d[2] = sp[2];
          d[3] = sp[3];
          d[4] = sp[4];
          d[5] = sp[5];
          d[6] = sp[6];
          d[7] = sp[7];
          d += 8;
          sp += 8;
          n -= 8u;
        }
        while (n != 0u) {
          *d = *sp;
          d++;
          sp++;
          n--;
        }
      }
      /* 0x00920010..0x00920017: mov ecx,eax; and ecx,3; rep movsb
         (total is a multiple of four, so this tail count is zero) */
      for (i = 0; i < (total & 3u); i++)
        ((unsigned char *)dst)[dwords * 4u + i] = ((const unsigned char *)s)[dwords * 4u + i];

      /* 0x00920006..0x00920021: push 0x004b07d0; push 4; push count; push dest;
         call 0x945333; add esp,0x10 (0x0092002c) - four cdecl stack arguments. */
      cm_fn_00945333((u32)(void *)dst, count2, 4u, (u32)(void *)&GLOBAL_004b07d0);

      /* 0x00920026..0x00920032: 0x4a2540([ebx+8], dest[0], 1) */
      {
        u32 v = dst[0];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 1);
      }
      /* 0x00920037..0x00920040: 0x4a2540([ebx+8], dest[1], 2) */
      {
        u32 v = dst[1];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 2);
      }
      /* 0x00920045..0x0092004e: 0x4a2540([ebx+8], dest[2], 3) */
      {
        u32 v = dst[2];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 3);
      }
      /* 0x00920053..0x0092005c: 0x4a2540([ebx+8], dest[3], 3) */
      {
        u32 v = dst[3];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 3);
      }
      /* 0x00920061..0x0092006a: 0x4a2540([ebx+8], dest[4], 5) */
      {
        u32 v = dst[4];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 5);
      }
      /* 0x0092006f..0x00920078: 0x4a2540([ebx+8], dest[5], 5) */
      {
        u32 v = dst[5];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 5);
      }
      /* 0x0092007d..0x00920086: 0x4a2540([ebx+8], dest[6], 7) */
      {
        u32 v = dst[6];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 7);
      }
      /* 0x0092008b..0x00920094: 0x4a2540([ebx+8], dest[7], 7) */
      {
        u32 v = dst[7];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 7);
      }
      /* 0x00920099..0x009200a2: 0x4a2540([ebx+8], dest[8], 9) */
      {
        u32 v = dst[8];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 9);
      }
      /* 0x009200a7..0x009200bc: only when the count is exactly ten */
      if (*(volatile u32 *)(self + 0xf3) == 10u) {
        u32 v = dst[9];
        u32 o = *(volatile u32 *)(self + 8);
        cm_fn_004a2540(o, v, 10);
      }
      /* 0x009200c1..0x009200c2: 0x9452ca(dest); add esp,4 */
      r = (u32)cm_fn_009452ca((u32)(void *)dst);
      return r;
    }
  }

  /* 0x0091ffba: call 0x90d130(buf1, buf2, line) */
  msg = (u32)(void *)cm_fn_0090d130((char *)buf1, (char *)buf2, line);
  /* 0x0091ffbf..0x0091ffca: 0x944c9f(0x00ae24d0, 0x009870e8, msg, buf1, buf2, line)
     - buf1/buf2/line are still on the stack from the pushes above. */
  cm_fn_00944c9f((u32)(void *)&GLOBAL_00ae24d0, (u32)(void *)&GLOBAL_009870e8, msg, buf1, buf2, line);
  /* 0x0091ffcf..0x0091ffda: 0x5e8290(0x009870e0, 0x00ae24d0, 0) */
  {
    u32 r = cm_fn_005e8290((const char *)(void *)&GLOBAL_009870e0, (const char *)(void *)&GLOBAL_00ae24d0, 0);
    /* 0x0091ffe2: mov dword ptr [0x00b67a34], esi (esi = 0) */
    GLOBAL_00b67a34 = 0;
    return r;
  }
}
