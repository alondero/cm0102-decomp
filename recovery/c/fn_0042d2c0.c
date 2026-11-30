/* Preferred-image VA 0x0042d2c0, image base 0x00400000.
   Translation of the bra_nat_third routine from original instructions only.
   The incoming ECX is the object; two stack arguments (a 16-bit field and a
   32-bit field) are consumed.  An SEH record is linked at entry and restored
   on every return path. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define ERRSTR_0098aba4 ((const char *)0x0098aba4)
#define ERRSTR_009870e0 ((const char *)0x009870e0)
#define FMT_009870e8 ((const char *)0x009870e8)

extern u32 CM_THISCALL cm_fn_0042dc90(u32 self);
extern u32 CM_THISCALL cm_fn_0042de50(void *self);
extern void CM_THISCALL cm_fn_0042ee80(int *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_0042f0a0(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

u32 * CM_THISCALL cm_fn_0042d2c0(u32 *param_1, u16 param_2, u32 param_3)
{
  volatile struct { u32 prev; u32 handler; u32 state; } frame;
  u8 scratch[0x208];
  u32 self = (u32)param_1;
  u32 iVar1;
  u32 uVar6;
  u32 msg;
  u32 alloc;
  u32 loopval;
  u8 bl;
  u8 *arg1;
  u8 *arg2;
  u8 *buf1 = scratch + 0x08;
  u8 *buf2 = scratch + 0x108;

  /* Link the exception registration record in listing order. */
  frame.state = 0xffffffffu;
  frame.handler = 0x954509u;
  frame.prev = CM_FS(u32, 0);
  CM_FS(u32, 0) = (u32)&frame;

  /* Dead spill of the incoming object pointer, kept in order. */
  *(volatile u32 *)(scratch + 0x04) = self;

  cm_fn_00682200((void *)self);

  param_1[1] = param_3;
  frame.state = 0;
  param_1[0] = 0x00967f00u;
  *(volatile u32 *)((u8 *)param_1 + 0xee) = 0;
  *(volatile u16 *)((u8 *)param_1 + 0x40) = param_2;
  *(volatile u8 *)((u8 *)param_1 + 0x50) = 7;

  iVar1 = cm_fn_00687b10((int *)self, 1);
  if (iVar1 != 0) {
    CM_FS(u32, 0) = frame.prev;
    return param_1;
  }

  *(volatile u8 *)((u8 *)param_1 + 0x44) = 0xffu;
  param_1[0x0b] = 0x0bu;
  param_1[0x0c] = 0xffffffffu;
  alloc = (u32)cm_fn_00944e46(0x2c);
  param_1[3] = alloc;

  iVar1 = cm_fn_0042de50((void *)self);
  if (iVar1 == 0) {
    cm_fn_00944cff((u32)ERRSTR_0098aba4, 0, 0, buf2, buf1);
    arg1 = buf2;
    arg2 = buf1;
    uVar6 = 0x4a;
  } else {
    iVar1 = cm_fn_0042dc90(self);
    if (iVar1 == 0) {
      cm_fn_00944cff((u32)ERRSTR_0098aba4, 0, 0, buf1, buf2);
      arg1 = buf1;
      arg2 = buf2;
      uVar6 = 0x51;
    } else {
      iVar1 = cm_fn_006835c0((int *)self);
      if (iVar1 == 0) {
        cm_fn_00944cff((u32)ERRSTR_0098aba4, 0, 0, buf1, buf2);
        arg1 = buf1;
        arg2 = buf2;
        uVar6 = 0x58;
      } else {
        iVar1 = cm_fn_006827d0((int)self, 0);
        if (iVar1 == 0) {
          cm_fn_00944cff((u32)ERRSTR_0098aba4, 0, 0, buf1, buf2);
          arg1 = buf1;
          arg2 = buf2;
          uVar6 = 0x61;
        } else {
          alloc = (u32)cm_fn_00944cf1(0x5ce);
          *(volatile u32 *)(scratch + 0x00) = alloc;
          *(volatile u8 *)&frame.state = 1;
          if (alloc == 0) {
            iVar1 = 0;
          } else {
            iVar1 = (u32)cm_fn_0049ee70((u32 *)alloc, self);
          }
          *(volatile u8 *)&frame.state = 0;
          *(volatile u32 *)((u8 *)param_1 + 8) = iVar1;
          if (iVar1 != 0) {
            bl = 0;
            *(volatile u8 *)(scratch + 0x00) = bl;
            do {
              loopval = *(volatile u32 *)(scratch + 0x00);
              cm_fn_0042ee80((int *)self, loopval);
              bl = (u8)(bl + 1);
              *(volatile u8 *)(scratch + 0x00) = bl;
            } while (bl < 7);
            cm_fn_0042f0a0(self);
            if (*(volatile u32 *)((u8 *)param_1 + 0xee) != 0) {
              cm_fn_009452ca(*(volatile u32 *)((u8 *)param_1 + 0xee));
            }
            *(volatile u32 *)((u8 *)param_1 + 0xee) = 0;
            CM_FS(u32, 0) = frame.prev;
            return param_1;
          }
          cm_fn_00944cff((u32)ERRSTR_0098aba4, 0, 0, buf1, buf2);
          arg1 = buf1;
          arg2 = buf2;
          uVar6 = 0x68;
        }
      }
    }
  }

  /* The three pushes made before the call to the legacy message routine are
     deferred arguments for the cdecl formatter that follows: it takes the
     destination and format, the message pointer returned in EAX, the two
     scratch strings and the per-path code, in that order. */
  msg = (u32)cm_fn_0090d130();
  cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)FMT_009870e8, msg,
                 (u32)arg1, (u32)arg2, uVar6);
  cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
  CM_FS(u32, 0) = frame.prev;
  return param_1;
}
