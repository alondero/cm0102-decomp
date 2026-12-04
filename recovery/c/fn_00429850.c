/* Translation for preferred-image VA 0x00429850 (comp/leagues/bra_nat_first.cpp).
   The receiver is passed in ECX and two 32-bit stack arguments are popped on
   return. The two 256-byte scratch buffers are adjacent, matching the original
   stack slots; the SEH record is linked before any other work and unlinked on
   every exit path. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define STR_0098aa30 ((char *)0x0098aa30)
#define STR_009870e0 ((char *)0x009870e0)
#define STR_009870e8 ((char *)0x009870e8)

extern u32 CM_FASTCALL cm_fn_0042a480(u32 self);
extern u32 CM_THISCALL cm_fn_0042a5a0(void *self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_00429850(u32 *param_1, u16 param_2, u32 param_3)
{
  volatile struct {
    void *prev;
    u32 handler;
    u32 state;
  } frame;
  u8 scratch[0x208];
  void *buf20c = scratch + 8;
  void *buf10c = scratch + 0x108;
  u32 r;
  u32 p;
  u32 code;
  void *vA;
  void *vB;
  char *res;

  /* Install the exception frame: state, handler, previous head, then link. */
  frame.state = (u32)-1;
  frame.handler = (u32)0x954429;
  frame.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&frame;

  (void)cm_fn_00682200((void *)param_1);
  param_1[1] = param_3;
  frame.state = 0;
  *(u32 *)param_1 = (u32)0x967d98;
  *(u16 *)((u8 *)param_1 + 0x40) = param_2;
  *(u8 *)((u8 *)param_1 + 0x50) = 6;
  r = cm_fn_00687b10((int *)param_1, 1);
  if (r != 0) {
    CM_FS(void *, 0) = frame.prev;
    return param_1;
  }
  *(u8 *)((u8 *)param_1 + 0x51) = 10;
  *(u8 *)((u8 *)param_1 + 0x44) = (u8)-1;
  *(u32 *)((u8 *)param_1 + 0x30) = (u32)-1;
  *(u32 *)((u8 *)param_1 + 0x2c) = 1;
  p = (u32)cm_fn_00944e46(4);
  *(u32 *)((u8 *)param_1 + 0xc) = p;

  r = cm_fn_0042a5a0((void *)param_1);
  if (r == 0) {
    cm_fn_00944cff((u32)STR_0098aa30, 0, 0, buf10c, buf20c);
    vA = buf10c;
    vB = buf20c;
    code = 0x56;
  } else {
    r = cm_fn_0042a480((u32)param_1);
    if (r == 0) {
      cm_fn_00944cff((u32)STR_0098aa30, 0, 0, buf20c, buf10c);
      vA = buf20c;
      vB = buf10c;
      code = 0x5d;
    } else {
      r = cm_fn_006835c0((int *)param_1);
      if (r == 0) {
        cm_fn_00944cff((u32)STR_0098aa30, 0, 0, buf20c, buf10c);
        vA = buf20c;
        vB = buf10c;
        code = 0x64;
      } else {
        r = cm_fn_006827d0((int)(u32)param_1, 0);
        if (r == 0) {
          cm_fn_00944cff((u32)STR_0098aa30, 0, 0, buf20c, buf10c);
          vA = buf20c;
          vB = buf10c;
          code = 0x6d;
        } else {
          p = (u32)cm_fn_00944cf1(0x5ce);
          *(volatile u32 *)scratch = p;
          *(volatile u8 *)&frame.state = 1;
          r = 0;
          if (p != 0) {
            r = (u32)cm_fn_0049ee70((u32 *)p, (u32)param_1);
          }
          *(volatile u8 *)&frame.state = 0;
          *(u32 *)((u8 *)param_1 + 8) = r;
          if (r != 0) {
            (void)cm_fn_0068a850((u32)param_1);
            CM_FS(void *, 0) = frame.prev;
            return param_1;
          }
          cm_fn_00944cff((u32)STR_0098aa30, 0, 0, buf20c, buf10c);
          vA = buf20c;
          vB = buf10c;
          code = 0x74;
        }
      }
    }
  }

  /* The pushes made before the no-argument helper are varargs of the
     formatted write, whose first two arguments are the destination and
     the format string. */
  res = cm_fn_0090d130();
  cm_fn_00944c9f((u32)(u32 *)&DAT_00ae24d0, (u32)STR_009870e8,
                 (u32)res, (u32)vA, (u32)vB, code);
  cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
  CM_FS(void *, 0) = frame.prev;
  return param_1;
}
