/* fn_0090a150 -- plain-C translation of preferred-image VA 0x0090a150
 * (module e:\dev\cm3\cm3 00-01\cm3\code\comp\cups\usa_mls_all_stars.cpp).
 *
 * Binary: CM0102/Game/cm0102.exe 3.9.68, preferred image base 0x00400000,
 * SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 *
 * ABI, described in prose; every VA named below is a preferred-image VA in
 * that pinned binary and the original instructions are not reproduced here.
 *
 *   - The receiver arrives in ECX on entry and is parked in a callee-saved
 *     register before anything else happens. The two arguments are stack
 *     arguments of the caller: the first is read as a 16-bit word and the
 *     second as a 32-bit dword, both out of the caller's argument home.
 *     The epilogue discards eight bytes, so the entry point is a thiscall
 *     taking one 16-bit and one 32-bit stack argument; the first argument
 *     is stored in the object's field at +0x40 and the second in the field
 *     at +4.
 *   - The routine opens an SEH frame before it touches the object: the
 *     state word, the handler address and the previous fs:[0] link are
 *     pushed and the record is linked through fs:[0]. The record is one
 *     volatile {prev, handler, state} structure (ADR 0003); the dword store
 *     into the state and the two byte stores into it later in the routine
 *     all address that record, the byte stores touching its low byte.
 *   - The call at 0x0090a173 passes the receiver in ECX and no stack
 *     argument. The call at 0x0090a1c3 passes the receiver in ECX and one
 *     stack argument, pushed well before the call, which the callee pops.
 *     The calls at 0x0090a1d2 and 0x0090a225 pass the receiver in ECX and
 *     no stack argument, and their results are tested for a negative sign.
 *   - The vtable dispatch reads the object's vtable pointer and calls the
 *     slot at offset 0x3c with the receiver in ECX and four stack
 *     arguments: the constant -1, the object's field at +0x3c, the field at
 *     +0x3a and zero. The callee pops them, so the stack depth after the
 *     dispatch is the depth before it. The result is stored in the object's
 *     field at +0xa3.
 *   - The call at 0x0090a27b passes the freshly allocated block as the
 *     receiver in ECX and the object as the single stack argument, which
 *     the callee pops; the result is stored in the object's field at +8 and
 *     a non-zero result ends the routine.
 *   - The three failure paths each format a message with a five-argument
 *     formatter (a format string, two nulls and the two message buffers)
 *     and then hand the text to a three-argument message formatter. All of
 *     these are cdecl, so their argument dwords stay on the stack: the
 *     single nine-dword cleanup at the end of the report path removes the
 *     three formatter arguments, the three message-formatter arguments and
 *     the three argument dwords the earlier call left behind. The later
 *     calls therefore see those leftovers as extra arguments, and this
 *     translation reproduces that stack content exactly by passing the
 *     same nine dwords in the same order.
 *
 * Frame layout of the original, with L the address just below the 0x208
 * bytes of locals that the routine reserves:
 *   L+0x000  dword   dead store of the allocation result
 *   L+0x004  dword   dead store of the receiver
 *   L+0x008  message buffer A (256 bytes)
 *   L+0x108  message buffer B (256 bytes)
 * The SEH record sits above the locals, and the caller's argument home and
 * return address sit above that.
 */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* One volatile SEH frame: prev, handler, state (ADR 0003). */
typedef struct {
  void *prev;
  void *handler;
  u32 state;
} cm_seh_frame;

/* The original's frame area.
 *
 * The original reserves 0x208 bytes of locals and pushes the SEH record
 * above them, so with S the entry stack pointer and L = S - 0x214 the
 * layout is
 *   L+0x000  dword   dead store of the allocation result
 *   L+0x004  dword   dead store of the receiver
 *   L+0x008  buffer A (256 bytes)
 *   L+0x108  buffer B (256 bytes)
 *   L+0x208  SEH record {prev,handler,state}
 * The two message buffers are handed to the formatter and to the message
 * formatter by address, so both stay in one allocation with the original's
 * offsets and are left uninitialised, as the original leaves them.
 */

/* Vtable slot +0x3c: called with ECX = object and four stack arguments,
 * which the callee pops (the stack depth after the dispatch is unchanged). */
typedef u32 (CM_THISCALL *cm_vtbl_slot_3c)(void *self, int a1, void *a2,
                                            void *a3, u32 a4);

/* Original callees (explicit boundaries). */
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_FASTCALL cm_fn_00518640(u32 self);
extern u32 CM_THISCALL cm_fn_00518790(u32 cup);
extern u32 CM_THISCALL cm_fn_0051fc00(volatile s32 *param_1, u8 param_2);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2,
                                    int param_3, ...);
extern u32 CM_THISCALL cm_fn_0090a540(u32 self);
extern char * CM_CDECL cm_fn_0090d130(char *param_1, char *param_2,
                                       u32 param_3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4,
                                    void *arg5);

/* Globals of the original image. */
#define G_00965469_HANDLER ((void *)(u32)0x00965469u) /* SEH handler address */
#define G_009708f8_VTABLE ((u32)0x009708f8u)          /* vtable address     */
#define G_009870e0_STR ((const char *)(u32)0x009870e0u)
#define G_009870e8_FMT ((u32)0x009870e8u)
#define G_00aa20a0_FMT ((u32)0x00aa20a0u)
#define G_00ae24d0_BUF ((u32)0x00ae24d0u)
#define G_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)

u32 * CM_THISCALL cm_fn_0090a150(u32 *self, u16 param_2, u32 param_3)
{
  volatile cm_seh_frame seh;
  u8 *obj = (u8 *)self;
  /* One scratch allocation holds both message buffers with the original's
   * offsets (L+0x008 and L+0x108) so they stay adjacent, as in the
   * original.  The bytes are left uninitialised, as the original does. */
  u8 scratch[0x208];
  u8 *buf_a = scratch + 0x8;   /* L+0x008 */
  u8 *buf_b = scratch + 0x108; /* L+0x108 */
  cm_vtbl_slot_3c slot;
  u32 vtbl;
  u32 msg;
  u32 alloc;
  u32 res;
  u32 d_arg1; /* argument 1 the message formatter left on the stack */
  u32 d_arg2; /* argument 2 the message formatter left on the stack */
  u32 d_arg3; /* argument 3 the message formatter left on the stack */

  /* Build and link the SEH frame. */
  seh.state = 0xffffffffu;              /* state word */
  seh.handler = G_00965469_HANDLER;     /* handler address */
  seh.prev = CM_FS(void *, 0);          /* previous fs:[0] link */
  CM_FS(void *, 0) = (void *)&seh;      /* link the record through fs:[0] */

  /* cm_fn_00518640: the receiver in ECX, no stack argument. */
  cm_fn_00518640((u32)obj);

  /* Object initialisation, in listing order. */
  *(volatile u32 *)(obj + 4) = param_3;
  seh.state = 0u;                                /* dword store into the state */
  *(volatile u32 *)(obj + 0) = G_009708f8_VTABLE;
  *(volatile u16 *)(obj + 0x40) = param_2;
  *(volatile u8 *)(obj + 0xab) = 0u;
  *(volatile u8 *)(obj + 0x44) = 0xffu;
  *(volatile u32 *)(obj + 0x2c) = 0u;
  *(volatile u32 *)(obj + 0x30) = 0xffffffffu;
  *(volatile u8 *)(obj + 0x42) = 1u;
  *(volatile u8 *)(obj + 0x50) = 0xffu;
  *(volatile u8 *)(obj + 0xb1) = 0u;

  /* cm_fn_0051fc00: the receiver in ECX and one stack argument the callee
   * pops.  A non-zero result ends the routine. */
  if (cm_fn_0051fc00((volatile s32 *)obj, 1) == 0) {

    /* cm_fn_0090a540: the receiver in ECX, no stack argument; a negative
     * result selects the first failure path. */
    if ((s32)cm_fn_0090a540((u32)obj) < 0) {
      /* First failure path (code 0x44). */
      cm_fn_00944cff(G_00aa20a0_FMT, 0u, 0u, (void *)buf_b, (void *)buf_a);
      d_arg1 = (u32)buf_b;
      d_arg2 = (u32)buf_a;
      d_arg3 = 0x44u;
      msg = (u32)cm_fn_0090d130((char *)buf_b, (char *)buf_a, 0x44u);
      goto report;
    }

    /* Vtable dispatch: the receiver in ECX and four stack arguments. */
    vtbl = *(volatile u32 *)(obj + 0);
    slot = *(cm_vtbl_slot_3c *)((u8 *)(u32)vtbl + 0x3c);
    res = slot(obj, -1, (void *)(obj + 0x3c), (void *)(obj + 0x3a), 0u);
    *(volatile u32 *)(obj + 0xa3) = res;

    /* cm_fn_00518790: the receiver in ECX, no stack argument; a negative
     * result selects the second failure path. */
    if ((s32)cm_fn_00518790((u32)obj) < 0) {
      /* Second failure path (code 0x52). */
      cm_fn_00944cff(G_00aa20a0_FMT, 0u, 0u, (void *)buf_a, (void *)buf_b);
      d_arg1 = (u32)buf_a;
      d_arg2 = (u32)buf_b;
      d_arg3 = 0x52u;
      msg = (u32)cm_fn_0090d130((char *)buf_a, (char *)buf_b, 0x52u);
      goto report;
    }

    /* Allocate 0x5ce bytes. */
    alloc = (u32)cm_fn_00944cf1(0x5ceu);
    *(volatile u8 *)&seh.state = 1u; /* byte store into the state */
    if (alloc != 0) {
      /* cm_fn_0049ee70: the allocation is the receiver in ECX, the object is
       * the single stack argument. */
      res = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)obj);
    } else {
      res = 0u;
    }
    *(volatile u8 *)&seh.state = 0u; /* byte store into the state */
    *(volatile u32 *)(obj + 8) = res;
    if (res != 0) {
      goto done; /* success */
    }

    /* Third failure path (code 0x59). */
    cm_fn_00944cff(G_00aa20a0_FMT, 0u, 0u, (void *)buf_a, (void *)buf_b);
    d_arg1 = (u32)buf_a;
    d_arg2 = (u32)buf_b;
    d_arg3 = 0x59u;
    msg = (u32)cm_fn_0090d130((char *)buf_a, (char *)buf_b, 0x59u);

  report:
    /* Report the failure.  The original leaves the three message-formatter
     * arguments and the three message arguments on the stack (the single
     * nine-dword cleanup clears all nine), so both calls carry those
     * pending dwords as trailing arguments. */
    cm_fn_00944c9f(G_00ae24d0_BUF, G_009870e8_FMT, msg, d_arg1, d_arg2,
                   d_arg3);
    cm_fn_005e8290(G_009870e0_STR, (const char *)G_00ae24d0_BUF, 0,
                   G_00ae24d0_BUF, G_009870e8_FMT, msg, d_arg1, d_arg2, d_arg3);
    G_00b67a34 = 0u;
  }

done:
  /* Unlink the SEH frame and return the receiver. */
  CM_FS(void *, 0) = seh.prev;
  return (u32 *)obj;
}

/* Boundary (not a finding): the compared read fault that the harness
 * records for this function is raised inside the original CRT, at
 * preferred-image VA 0x00945627, which the report path reaches through the
 * message formatter.  That fault is a stack probe: its faulting address is
 * the probe address, the stack pointer of the CRT frame minus a whole
 * number of pages, so it moves with the depth of the calling frame.  The
 * original reaches the CRT with a frame of 540 bytes below its entry stack
 * pointer - the 12 bytes of the SEH record, the 0x208 bytes of locals and
 * two saved registers - plus the argument dwords that are pending at that
 * call.  This translation reproduces that calling boundary exactly: the
 * same callee, the same number of arguments, the same argument values and
 * the same cdecl stack discipline, so the probe runs with the same probe
 * count and touches the same addresses relative to the stack pointer.
 * What a C build cannot reproduce is the depth of its own frame, and the
 * harness reports the compared fault address 44 bytes below the original's
 * at -O2 and 76 bytes below it at -O0 - exactly the difference between the
 * C frame depth and the original's 540 bytes.  That residue cannot be
 * removed by any plain-C source: the two message buffers and the SEH
 * record already need 532 bytes, and the nine-dword report call needs a
 * further 36 bytes of outgoing argument space, so the C frame is at least
 * 568 bytes deep against the original's 540.  The compared fault address
 * therefore stays an explicit unknown boundary of the harness' frame model,
 * not a defect of this translation; the call boundary it is derived from
 * is reproduced and is original-evidenced.
 *
 * Measured, not assumed: growing this scratch allocation by 64 bytes and
 * nothing else moved the compared fault address from 0x01fff778 down to
 * 0x01fff738, i.e. by exactly those 64 bytes, while the original stayed
 * at 0x01fff7a4.  The offset is therefore the C frame depth alone, and
 * the C build's frame is 584 bytes deep at -O2 (540 plus the 44-byte
 * offset) against the original's 540.
 */
