/* fn_00855f40 - preferred-image VA 0x00855f40, image base 0x00400000,
   CM 01/02 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   The routine is a thiscall constructor: ECX carries the receiver (read before
   written), the caller pushes two 32-bit stack slots and the callee returns with
   `ret 8`.  The first stack slot is consumed as a 16-bit word, the second as a
   32-bit dword, both read after the first call.  EAX returns the receiver.

   Frame model (L = the stack pointer right after `sub esp, 0x208`; ESP is then
   L-8 after the two pushed registers):
     L+0x208 prev / L+0x20c handler / L+0x210 state   (the SEH record)
     L+4       copy of the receiver pointer (written, never read back)
     L+8       first message buffer (256 bytes)
     L+0x108   second message buffer (256 bytes)
     L+0       one byte reused: first the allocated pointer (dword), later the
               loop counter byte; the counter is always read back as a dword, so
               the upper three bytes keep the pointer's upper bytes.

   cm_fn_00944cff is the path splitter (path, drive, dir, name, extension): the
   name lands in its fourth argument and the extension in its fifth.  The four
   error paths other than the first push the two buffers in the opposite order,
   so the splitter's name and extension arguments swap between those paths, and
   the message always prints the name before the extension.

   The three values pushed before cm_fn_0090d130 are not consumed by it (that
   routine only returns a fixed string) and stay on the stack, where they become
   the remaining variadic arguments of the following cm_fn_00944c9f; a single
   `add esp, 0x24` at the end covers all nine pushed dwords.  They are therefore
   passed to the formatter here in the same order. */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* One SEH record: predecessor, handler and state, linked through fs:[0]. */
typedef struct {
  void *prev;
  void *handler;
  u32 state;
} cm_seh_frame;

#define PTR_FUN_0096fc84 CM_GLOBAL(u8 *, 0x0096fc84)
#define DAT_00ae24d0      CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34      CM_GLOBAL(u32, 0x00b67a34)
#define STR_00a828f8      ((const char *)0x00a828f8)
#define STR_009870e0      ((const char *)0x009870e0)
#define STR_009870e8      ((const char *)0x009870e8)

/* Callee boundaries (original code). */
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_00856cd0(u32 self);
extern u32 CM_THISCALL cm_fn_00856ef0(void *self);
extern void CM_THISCALL cm_fn_00857210(int *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_008582f0(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_00855f40(u32 *param_1, u16 param_2, u32 param_3)
{
  volatile cm_seh_frame seh;
  u8 scratch[0x208];
  volatile u8 *obj = (volatile u8 *)param_1;
  u8 *buf_a;
  u8 *buf_b;
  u8 *first;
  u8 *second;
  u32 alloc;
  u32 rc;
  u32 counter;
  u32 msg_id;
  u8 bl;
  char *msg;

  /* Exception frame: state, handler and predecessor in listing order, then the
     record is linked through fs:[0]. */
  seh.state = 0xffffffffu;
  seh.handler = (void *)0x009627a9;
  seh.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&seh.prev;

  buf_a = scratch + 0x08;
  buf_b = scratch + 0x108;
  first = buf_b;
  second = buf_a;

  /* The receiver pointer is copied into its frame slot before anything else. */
  *(volatile u32 *)(scratch + 4) = (u32)(u32)param_1;

  cm_fn_00682200((void *)param_1);

  /* The two incoming stack slots are read here: the dword one is stored at
     offset 4 of the object, the word one at offset 0x40. */
  *(volatile u32 *)(obj + 4) = param_3;
  seh.state = 0;
  *(volatile u32 *)(obj + 0) = (u32)(u32)&PTR_FUN_0096fc84;
  *(volatile u16 *)(obj + 0x40) = param_2;
  *(volatile u8 *)(obj + 0x50) = 0x1a;

  if (cm_fn_00687b10((int *)param_1, 1) != 0)
    goto leave;

  *(volatile u8 *)(obj + 0x44) = 0xff;
  *(volatile u32 *)(obj + 0x30) = 0xffffffffu;
  *(volatile u32 *)(obj + 0x2c) = 9;
  *(volatile u32 *)(obj + 0x0c) = (u32)cm_fn_00944e46(0x24);

  if (cm_fn_00856ef0((void *)param_1) == 0)
    goto msg_48;

  if (cm_fn_00856cd0((u32)(u32)param_1) == 0)
    goto msg_4f;

  if (cm_fn_006827d0((int)(u32)param_1, 0) == 0)
    goto msg_56;

  /* Allocation branch: the pointer is kept in the counter slot, the state byte
     is raised while the initialiser runs and lowered again afterwards. */
  alloc = (u32)cm_fn_00944cf1(0x5ce);
  *(volatile u32 *)(scratch + 0) = alloc;
  ((volatile u8 *)&seh.state)[0] = 1;
  if (alloc != 0)
    rc = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)(u32)param_1);
  else
    rc = 0;
  ((volatile u8 *)&seh.state)[0] = 0;
  *(volatile u32 *)(obj + 8) = rc;

  if (rc != 0) {
    if (cm_fn_006835c0((int *)param_1) != 0) {
      bl = 0;
      *(volatile u8 *)(scratch + 0) = bl;
      do {
        counter = *(volatile u32 *)(scratch + 0);
        cm_fn_00857210((int *)param_1, counter);
        bl++;
        *(volatile u8 *)(scratch + 0) = bl;
      } while (bl < 3);
      cm_fn_008582f0((u32)(u32)param_1);
      goto leave;
    }
    goto msg_67;
  }
  goto msg_5e;

msg_48:
  /* Here the second buffer receives the name and the first one the extension. */
  cm_fn_00944cff((u32)(u32)STR_00a828f8, 0, 0, buf_b, buf_a);
  first = buf_b;
  second = buf_a;
  msg_id = 0x48;
  goto report;

msg_4f:
  cm_fn_00944cff((u32)(u32)STR_00a828f8, 0, 0, buf_a, buf_b);
  first = buf_a;
  second = buf_b;
  msg_id = 0x4f;
  goto report;

msg_56:
  cm_fn_00944cff((u32)(u32)STR_00a828f8, 0, 0, buf_a, buf_b);
  first = buf_a;
  second = buf_b;
  msg_id = 0x56;
  goto report;

msg_5e:
  cm_fn_00944cff((u32)(u32)STR_00a828f8, 0, 0, buf_a, buf_b);
  first = buf_a;
  second = buf_b;
  msg_id = 0x5e;
  goto report;

msg_67:
  cm_fn_00944cff((u32)(u32)STR_00a828f8, 0, 0, buf_a, buf_b);
  first = buf_a;
  second = buf_b;
  msg_id = 0x67;
  goto report;

report:
  msg = cm_fn_0090d130();
  /* The values the original leaves on the stack for this call are its
     variadic arguments, in the same order. */
  cm_fn_00944c9f((u32)(u32)&DAT_00ae24d0, (u32)(u32)STR_009870e8,
                 (u32)(u32)msg, (u32)(u32)first, (u32)(u32)second, msg_id);
  cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
  goto leave;

leave:
  CM_FS(void *, 0) = seh.prev;
  return param_1;
}
