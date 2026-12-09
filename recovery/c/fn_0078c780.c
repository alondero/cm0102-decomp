/* fn_0078c780 -- plain C translation of the original routine at preferred-image
   VA 0x0078c780 (image base 0x00400000), CM 01/02 3.9.68 executable
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Original module: e:\dev\cm3\cm3 00-01\cm3\code\comp\cups\nir_lge_cup.cpp

   ABI evidence (original instructions, preferred-image VAs):
   - 0x0078c780..0x0078c78e: SEH registration, record { prev, handler, state }
     pushed as -1 / 0x0095e419 / fs:[0]; fs:[0] linked to the record.
   - 0x0078c79d: ECX (read before written) is the receiver: thiscall.
   - 0x0078c7b0 (ret 8): the routine pops the two stack arguments itself.
   - 0x0078c7a8 / 0x0078c7af: stack argument 2 (dword, [esp+0x224]) and
     stack argument 1 (word, [esp+0x220]) are read from the caller frame.

   Stack-frame reconstruction used for the local addresses (see the listing).
   With X = ESP after the prologue (after "sub esp,0x208" and the two register
   pushes) the original locals are
     [X+0x0c] dword  receiver spill (write only),
     [X+0x10] 0x100 bytes  first message buffer,
     [X+0x110] 0x100 bytes second message buffer,
   and the byte written at [X+0x218] is the low byte of the SEH state field
   (0x0078c82e, 0x0078c846); the dword write at 0x0078c7c0 rewrites that
   same field.  The two message buffers are adjacent in the original, so they
   are one scratch allocation here with explicit offsets.  Their bytes are left
   uninitialized, as in the original.

   The original MSVC thiscall callees cm_fn_00687b10 (0x0078c7e1) and
   cm_fn_0049ee70 (0x0078c83b) pop their own stack argument: the local
   addresses above (and the SEH state byte at 0x0078c846) only line up when
   the stack is balanced again, see the epilogue read at 0x0078c99a.

   Live pushes.  The error report path pushes nine dwords and releases them
   with a single "add esp,0x24" at 0x0078c98f: the three arguments of
   cm_fn_0090d130 (0x0078c879..0x0078c87d and the equivalent blocks of the
   other branches), the three arguments of cm_fn_00944c9f (0x0078c96f..
   0x0078c975) and the three arguments of cm_fn_005e8290 (0x0078c97f..
   0x0078c985).  The first three stay on the stack while the two later
   callees run, so both later callees observe them at fixed offsets below
   their own frame.  cm_fn_005e8290 consumes the third one (the branch code)
   that way: the original report ends in the branch code value, while a
   translation that drops the live dwords lets the callee read unrelated
   stack residue.  The report path therefore reproduces the original stack
   image: cm_fn_00944c9f receives the three still-live arguments after its
   own three, and cm_fn_005e8290 receives the three arguments of
   cm_fn_00944c9f and the three still-live arguments after its own three.

   Unproven consumption: the exact offset cm_fn_005e8290 reads is not in the
   listing of that callee; the whole stack image of the original is
   reproduced instead, so the callee sees the same values at the same
   offsets whatever it reads.

   Held stack-probe blocker: this routine allocates its own frame with
   "sub esp,0x208" at 0x0078c795; it does not call the CRT stack probe,
   so there is no probe call in this routine for plain C to transport.
   The recorded retry condition is instead satisfied by the scoped semantic
   harness release for CRT probe faults: only a data access whose instruction
   is in the pinned original probe range 0x00945610..0x0094563e and whose
   address is in the guard page below the test stack is treated as one
   frame-depth-dependent location.  Its non-equivalence controls still
   distinguish instructions outside that range, fetch faults, access class,
   access width and addresses outside the guard page.  A source-side probe
   imitation here would invent behaviour the original routine does not have.
*/
#include "cmre.h"

/* Original globals at their preferred-image VAs. */
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define STR_009870e0 ((const char *)0x009870e0)
#define STR_009870e8 ((const char *)0x009870e8)
#define STR_00a69698 ((const char *)0x00a69698)

/* SEH registration record: { prev, handler, state } in listing order. */
typedef struct cm_seh_frame_s {
  void *prev;
  void *handler;
  u32 state;
} cm_seh_frame_s;

/* Callee boundaries: explicit, original code. */
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2,
                                    int param_3, u32 param_4, u32 param_5,
                                    u32 param_6, u32 param_7, u32 param_8,
                                    u32 param_9);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_FASTCALL cm_fn_0078cfd0(u32 self);
extern u32 CM_THISCALL cm_fn_0078d0d0(void *self);
extern u32 CM_THISCALL cm_fn_0078d3c0(int *param_1, int param_2);
extern u32 CM_THISCALL cm_fn_0078d800(u32 self);
extern void CM_FASTCALL cm_fn_0078dcd0(int *param_1);
/* 0x0090d130 is called with three stack arguments (0x0078c879..0x0078c87d,
   0x0078c8bb..0x0078c8be, 0x0078c8f5..0x0078c8f8, 0x0078c92d..0x0078c930)
   and the call leaves them on the stack for the shared "add esp,0x24" at
   0x0078c98f, so it does not pop its own arguments. */
extern char * CM_CDECL cm_fn_0090d130(void *param_1, void *param_2, u32 param_3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, u32 param_3,
                                   u32 param_4, u32 param_5, u32 param_6);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_0078c780(u32 *param_1, u16 param_2, u32 param_3)
{
  volatile cm_seh_frame_s seh;
  u8 *obj;
  u8 scratch[0x200];
  u8 *buf_lo;              /* original [X+0x10] */
  u8 *buf_hi;              /* original [X+0x110] */
  u32 newobj;
  u32 live1;               /* first argument of cm_fn_0090d130, still live */
  u32 live2;               /* second argument of cm_fn_0090d130, still live */
  u32 live3;               /* third argument of cm_fn_0090d130, still live */
  unsigned long long alloc;
  char *msg;
  int i;

  obj = (u8 *)param_1;
  buf_lo = scratch;
  buf_hi = scratch + 0x100;
  msg = (char *)0;
  live1 = 0u;
  live2 = 0u;
  live3 = 0u;

  /* 0078c780: SEH frame { prev, handler, state }. */
  seh.handler = (void *)0x0095e419;
  seh.state = 0xffffffffu;
  seh.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&seh;

  /* 0078c7a3 */
  cm_fn_00682200(param_1);

  /* 0078c7b9: [esi+4] = stack argument 2 */
  *(volatile u32 *)(obj + 4) = param_3;

  /* 0078c7c0: SEH state = 0 (dword write) */
  seh.state = 0u;

  /* 0078c7c7..0x0078c7dd */
  *(volatile u32 *)(obj + 0) = 0x0096dc18u;
  *(volatile u16 *)(obj + 0x40) = param_2;
  *(volatile u8 *)(obj + 0x4a) = 3u;
  *(volatile u8 *)(obj + 0x49) = 5u;
  *(volatile u8 *)(obj + 0x50) = 0x24u;
  *(volatile u8 *)(obj + 0x51) = 0x0cu;

  /* 0078c7e1 */
  if (cm_fn_00687b10((int *)param_1, (char)1) != 0u) {
    goto epilogue;
  }

  /* 0078c7f3..0x0078c802 */
  *(volatile u16 *)(obj + 0xd9) = 0x28u;
  *(volatile u8 *)(obj + 0x44) = 0xffu;
  *(volatile u32 *)(obj + 0x30) = 0xffffffffu;
  *(volatile u32 *)(obj + 0x2c) = 4u;

  /* 0078c809..0x0078c816 */
  alloc = cm_fn_00944e46(0x10);
  *(volatile u32 *)(obj + 0xc) = (u32)alloc;
  cm_fn_0078d800((u32)param_1);

  /* 0078c820..0x0078c850 */
  alloc = cm_fn_00944cf1(0x5ce);
  newobj = (u32)alloc;

  /* 0078c82e: low byte of the SEH state */
  *(volatile u8 *)&seh.state = 1u;

  if (newobj != 0u) {
    /* 0078c838: receiver = new object, stack argument = the receiver */
    newobj = (u32)cm_fn_0049ee70((u32 *)newobj, (u32)param_1);
  } else {
    /* 0078c842 */
    newobj = 0u;
  }

  /* 0078c846: low byte of the SEH state */
  *(volatile u8 *)&seh.state = 0u;

  /* 0078c84d */
  *(volatile u32 *)(obj + 8) = newobj;

  if (newobj == 0u) {
    /* 0078c852..0x0078c87d */
    cm_fn_00944cff((u32)STR_00a69698, 0u, 0u, buf_hi, buf_lo);
    live1 = (u32)buf_hi;
    live2 = (u32)buf_lo;
    live3 = 0x4fu;
    msg = cm_fn_0090d130(buf_hi, buf_lo, 0x4fu);
    goto report;
  }

  /* 0078c882 */
  cm_fn_0078dcd0((int *)param_1);

  /* 0078c889 */
  if (cm_fn_0078d0d0(param_1) == 0u) {
    /* 0078c894..0x0078c8be */
    cm_fn_00944cff((u32)STR_00a69698, 0u, 0u, buf_lo, buf_hi);
    live1 = (u32)buf_lo;
    live2 = (u32)buf_hi;
    live3 = 0x59u;
    msg = cm_fn_0090d130(buf_lo, buf_hi, 0x59u);
    goto report;
  }

  /* 0078c8c3 */
  if (cm_fn_0078cfd0((u32)param_1) == 0u) {
    /* 0078c8ce..0x0078c8f8 */
    cm_fn_00944cff((u32)STR_00a69698, 0u, 0u, buf_lo, buf_hi);
    live1 = (u32)buf_lo;
    live2 = (u32)buf_hi;
    live3 = 0x60u;
    msg = cm_fn_0090d130(buf_lo, buf_hi, 0x60u);
    goto report;
  }

  /* 0078c8fb */
  if (cm_fn_006835c0((int *)param_1) == 0u) {
    /* 0078c906..0x0078c930 */
    cm_fn_00944cff((u32)STR_00a69698, 0u, 0u, buf_lo, buf_hi);
    live1 = (u32)buf_lo;
    live2 = (u32)buf_hi;
    live3 = 0x66u;
    msg = cm_fn_0090d130(buf_lo, buf_hi, 0x66u);
    goto report;
  }

  /* 0078c933 */
  if (cm_fn_006827d0((int)(u32)param_1, 0) == 0u) {
    /* 0078c93f..0x0078c968 */
    cm_fn_00944cff((u32)STR_00a69698, 0u, 0u, buf_lo, buf_hi);
    live1 = (u32)buf_lo;
    live2 = (u32)buf_hi;
    live3 = 0x6du;
    msg = cm_fn_0090d130(buf_lo, buf_hi, 0x6du);
    goto report;
  }

  /* 0078c9b3: three calls with the loop counter 0, 1, 2 */
  for (i = 0; i < 3; i++) {
    cm_fn_0078d3c0((int *)param_1, i);
  }
  goto epilogue;

report:
  /* 0078c97a: destination, format and the message built by 0x0090d130,
     followed by the three arguments that are still live on the stack. */
  cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_009870e8, (u32)msg,
                 live1, live2, live3);
  /* 0078c98a: the three arguments of 0x00944c9f are still live as well. */
  cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0,
                 (u32)&DAT_00ae24d0, (u32)STR_009870e8, (u32)msg,
                 live1, live2, live3);
  /* 0078c992 */
  DAT_00b67a34 = 0u;

epilogue:
  /* 0078c9a3: unlink the SEH record */
  CM_FS(void *, 0) = (void *)seh.prev;
  return param_1;
}
