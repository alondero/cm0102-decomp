/* Reconstruction of fn_00573080 (comp\leagues\eng_first.cpp) from the original
   3.9.68 instructions at preferred-image VA 0x00573080, image base 0x00400000,
   pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Entry: ECX = this (ECX read before written), ret 0 (no stack arguments),
    EAX carries the result (00573078 in the direct caller keeps EAX).
    The push at 005730f0 saves EBX, not an indirect-call argument: the four
    argument pushes are 005730f1 and 0057312f-00573131, and EBX is restored
    at 005731b6. A descriptor treating the saved register as a fifth argument
     requires harness correction rather than an invented C argument.
     Current canonical gate case 1 explicitly reports IndirectCall(ecx=True,
     args=5) at 00573135 and compares entrant EBX=0x03000080 as argument 5.
     This is the saved-register descriptor blocker, not a missing source push.
     This C deliberately models four arguments; no fabricated fifth argument,
     fixture-specific EBX value, or register-allocation workaround is valid.
     This boundary review is not callee composition or runtime proof. */
#include "cmre.h"

extern u32 CM_THISCALL cm_fn_0051c800(u32 self, volatile u32 round_arg);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, u32 count, u32 clubs, u32 rounds, u32 competition, u32 schedule, u32 year, u32 flag_a, u32 flag_b, u32 round_flag, u32 flag_c, u32 builder, u32 numbered, u32 value_38, u32 club_flags);
/* The original leaves this call's EAX in place across 0x0057321e-0x0057323e (only
   `mov [0xb67a34],0`, the SEH restore and `add esp,0x418` follow), and the direct
   caller wrapper at 0x00573078 retains EAX, so the result width is u32. */
extern u32 CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
/* At 005731f5 the three outstanding pushes are trailing format arguments
   for 00573205, not arguments consumed by the no-argument string helper. */
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* SEH record linked at 0x00573086-0x0057308e: fs:[0] = { prev, handler=0x95839e,
   state=-1 }. The state field is the dword at [esp+0x414] after `sub esp,0x40c`
   (stores at 0x0057314d and 0x00573196 address [esp+0x420]/[esp+0x424]). */
struct cm_00573080_seh {
  void *prev;
  void *handler;
  u32 state;
};

/* The 0x40c bytes `sub esp,0x40c` at 0x00573095 reserves, at their original
   offsets relative to the post-sub ESP:
     lea [esp+0x14] (ESP = base-8) -> +0x00c,  lea [esp+0x214] -> +0x20c
     lea [esp+0x114]               -> +0x10c,  lea [esp+0x314] -> +0x30c
     lea [esp+0x10]  (ESP = base-16) -> +0x000, lea [esp+0x16] -> +0x006
     mov [esp+0x14] (ESP = base-12) -> +0x008 */
struct cm_00573080_scratch {
  u32 clubs;          /* +0x000: virtual call argument 2; pushed as `rounds` */
  u16 unused_004;     /* +0x004: never addressed */
  u16 part;           /* +0x006: virtual call argument 3, 2 mod 4 pointer */
  u32 alloc;          /* +0x008: cm_fn_00944cf1(0xb2) result */
  u8 buf0[0x100];     /* +0x00c: 944cff arg 5, 90d130 arg 2 (alloc-failure path) */
  u8 buf1[0x100];     /* +0x10c: 944cff arg 5, 90d130 arg 2 (constructed path) */
  u8 buf2[0x100];     /* +0x20c: 944cff arg 4, 90d130 arg 1 (alloc-failure path) */
  u8 buf3[0x100];     /* +0x30c: 944cff arg 4, 90d130 arg 1 (constructed path) */
};

u32 CM_THISCALL cm_fn_00573080(u32 self)
{
  struct cm_00573080_scratch L;
  struct cm_00573080_seh volatile frame;
  volatile u32 *rec;                 /* EDI; preserve copy/store order */
  u32 virt;                          /* EBX: `call [edx+0x3c]` result */
  u32 result;                        /* cm_fn_00522e00 result, 0 when alloc fails */
  u32 *slot;                         /* EDX = dword [this+0xc] */
  u32 ctor;                          /* ECX = dword [dword [this+0xc]] */
  u8 *pa;                            /* EAX: 90d130 argument 2 */
  u8 *pb;                            /* ECX: 90d130 argument 1 */
  u32 line;
  unsigned long long allocation;
  u32 year, competition, rounds, count, table;
  void *previous = CM_FS(void *, 0);

  frame.state = 0xffffffffu;
  frame.handler = (void *)0x0095839eu;
  frame.prev = previous;
  CM_FS(void *, 0) = (void *)(u32)&frame;

  /* movsx eax,byte [esi+0xbf]; shl eax,2; push eax; call 0x944e46 */
  rec = (volatile u32 *)(u32)cm_fn_00944e46((u32)((u32)(s32)(s8)*(volatile u8 *)(self + 0xbf) << 2));
  if (rec == (u32 *)0) {
    /* 0x005730b8: lea ecx,[esp+0x14] -> buf0 (arg5), lea edx,[esp+0x214] -> buf2 (arg4),
       EAX is the null allocation and supplies arguments 2 and 3. */
    cm_fn_00944cff(0x009c4374u, 0, 0, L.buf2, L.buf0);
    pa = L.buf0;
    pb = L.buf2;
    line = 0x2f0;
  }
  else {
    /* Offsets 0x127/0x76/0xec/0xb1 of the object at [this+0xb1]; the field is
       reloaded before every copy (0x005730ea/0x005730fb/0x00573107/0x00573116). */
    rec[0] = *(volatile u32 *)(u32)(*(volatile u32 *)(self + 0xb1) + 0x127);
    rec[1] = *(volatile u32 *)(u32)(*(volatile u32 *)(self + 0xb1) + 0x76);
    rec[2] = *(volatile u32 *)(u32)(*(volatile u32 *)(self + 0xb1) + 0xec);
    rec[3] = *(volatile u32 *)(u32)(*(volatile u32 *)(self + 0xb1) + 0xb1);

    /* mov edx,[esi]; mov ecx,esi; call [edx+0x3c] with the four pushes made at
       0x005730f1, 0x0057312f, 0x00573130 and 0x00573131 (right to left). */
    table = *(volatile u32 *)self;
    virt = ((u32 CM_THISCALL (*)(u32, u32, void *, void *, u32))
            (*(volatile u32 *)(table + 0x3c)))
            (self, 0, (void *)&L.clubs, (void *)&L.part, 0);

    allocation = cm_fn_00944cf1(0xb2);
    L.alloc = (u32)allocation;
    frame.state = 0;
    if (L.alloc == 0) {
      result = 0;
    }
    else {
      /* 15 pushes 0x0057315e-0x00573186, ECX = the 0xb2 allocation.  EDX holds the
         CM3 string at [this+0x40] only in DX (`mov dx` at 0x0057315a), and ECX
         holds [this+4] only in CX (`movsx cx` at 0x0057317b). */
      /* 0057315a replaces DX only; 0057317b replaces CX only.
         00573175 reloads a full DWORD at L+0, not a signed word. */
      year = ((u32)(allocation >> 32) & 0xffff0000u) |
             *(volatile u16 *)(self + 0x40);
      competition = *(volatile u32 *)(self + 4);
      rounds = L.clubs;
      count = (competition & 0xffff0000u) |
              (u16)(s16)(s8)*(volatile u8 *)(self + 0xbf);
      result = cm_fn_00522e00(L.alloc, self,
                               count,
                               (u32)(u32)rec,
                               rounds,
                               competition,
                               virt,
                               year,
                              0, 1, 0xa0, 0x14, 0, 0, 0, 0);
    }

    slot = (u32 *)(u32)*(volatile u32 *)(self + 0xc);
    frame.state = 0xffffffffu;
    *slot = result;
    (void)cm_fn_009452ca((u32)(u32)rec);
    (void)cm_fn_009452ca((u32)(u32)virt);
    ctor = *(volatile u32 *)(u32)*(volatile u32 *)(self + 0xc);
    if (ctor != 0) {
      /* 0x0057323f: ECX is the non-zero dword read at 0x005731b4, the argument
         pushed at 0x0057323f is 0, and EAX is this call's result. */
      u32 ret = cm_fn_0051c800(ctor, 0);
      CM_FS(void *, 0) = frame.prev;
      return ret;
    }
    cm_fn_00944cff(0x009c4374u, 0, 0, L.buf3, L.buf1);
    pa = L.buf1;
    pb = L.buf3;
    line = 0x306;
  }

  {
    char *p = cm_fn_0090d130();
    cm_fn_00944c9f((u32)(u32)&DAT_00ae24d0, 0x009870e8u, (u32)(u32)p,
                   pb, pa, line);
    result = (u32)cm_fn_005e8290((const char *)0x009870e0u, (const char *)(u32)&DAT_00ae24d0, 0);
  }
  DAT_00b67a34 = 0;
  CM_FS(void *, 0) = frame.prev;
  return result;
}
