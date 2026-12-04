/* fn_005dcbd0 at preferred-image VA 0x005dcbd0 (image base 0x00400000,
   CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Constructs the ger_regional object: this->+0 vtable 0x0096b250, +4 arg2,
   +0x40 (u16)arg1, +0x44 0xff, +0x50 0xd, +0x2c 1, +0x30 -1, +0xc alloc(4),
   +8 allocation via 0x49ee70. On a failed init check it formats a message into
   0xae24d0 and logs it through 0x5e8290, then clears 0x00b67a34.
   The three pushes before `call 0x90d130` are variadic arguments of the
   0x944c9f call that follows (`add esp, 0x24` = 6 + 3 dwords at 0x005dcdbf);
   0x90d130 itself takes no arguments. All callees are original-code boundaries. */
#include "cmre.h"

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern u32 CM_THISCALL cm_fn_005dd7f0(u32 self);
extern u32 CM_THISCALL cm_fn_005dd9f0(void *self);
extern void CM_THISCALL cm_fn_005ddc50(int *param_1,u32 param_2);
extern u32 CM_THISCALL cm_fn_005de130(u32 self);
extern void CM_CDECL cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination,u32 format,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1,u32 arg2,u32 arg3,void *arg4,void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_005dcbd0(u32 *param_1,u16 param_2,u32 param_3)
{
  /* one SEH record: {prev, handler, state}; state written in listing order */
  struct seh_frame { void *prev; void *handler; u32 state; } volatile seh;
  /* frame at [esp+8..esp+0x20f] after the two pushes: +0 allocation home,
     +4 saved-this copy, +8 and +0x108 the two 256-byte message buffers */
  u32 frame[0x208 / 4];
  u8 *self;
  u8 *lo;
  u8 *hi;
  u32 res;
  u32 alloc;
  u32 msg;

  seh.state = 0xffffffffu;
  seh.handler = (void *)0x0095a629u;
  seh.prev = CM_FS(void *,0);
  CM_FS(void *,0) = (void *)&seh;

  self = (u8 *)param_1;
  *(u32 *)(void *)((u8 *)frame + 4) = (u32)self;

  cm_fn_00682200(param_1);

  *(u32 *)(void *)(self + 4) = param_3;
  seh.state = 0;
  *(u32 *)(void *)self = 0x0096b250u;
  *(u16 *)(void *)(self + 0x40) = param_2;
  *(u8 *)(void *)(self + 0x50) = 0xd;
  res = cm_fn_00687b10((int *)self,1);
  if (res != 0) goto done;

  *(u8 *)(void *)(self + 0x44) = 0xff;
  *(u32 *)(void *)(self + 0x30) = 0xffffffffu;
  *(u32 *)(void *)(self + 0x2c) = 1;
  *(u32 *)(void *)(self + 0xc) = (u32)cm_fn_00944e46(4);

  lo = (u8 *)frame + 8;
  hi = (u8 *)frame + 0x108;

  if (cm_fn_005dd9f0(self) == 0) {
    cm_fn_00944cff(0x009cd488u,0,0,(void *)hi,(void *)lo);
    msg = (u32)cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u,0x009870e8u,msg,(u32)hi,(u32)lo,0x4a);
    goto logged;
  }
  if (cm_fn_005dd7f0((u32)self) == 0) {
    cm_fn_00944cff(0x009cd488u,0,0,(void *)lo,(void *)hi);
    msg = (u32)cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u,0x009870e8u,msg,(u32)lo,(u32)hi,0x51);
    goto logged;
  }
  if (cm_fn_006827d0((int)(u32)self,0) == 0) {
    cm_fn_00944cff(0x009cd488u,0,0,(void *)lo,(void *)hi);
    msg = (u32)cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u,0x009870e8u,msg,(u32)lo,(u32)hi,0x58);
    goto logged;
  }

  alloc = (u32)cm_fn_00944cf1(0x5ce);
  frame[0] = alloc;
  *(volatile u8 *)(void *)&seh.state = 1;
  if (alloc != 0) {
    res = (u32)(u32 *)cm_fn_0049ee70((u32 *)alloc,(u32)self);
  }
  else {
    res = 0;
  }
  *(volatile u8 *)(void *)&seh.state = 0;
  *(u32 *)(void *)(self + 8) = res;
  if (res == 0) {
    cm_fn_00944cff(0x009cd488u,0,0,(void *)lo,(void *)hi);
    msg = (u32)cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u,0x009870e8u,msg,(u32)lo,(u32)hi,0x60);
    goto logged;
  }
  if (cm_fn_006835c0((int *)self) != 0) {
    cm_fn_005ddc50((int *)self,0);
    cm_fn_005de130((u32)self);
    goto done;
  }
  cm_fn_00944cff(0x009cd488u,0,0,(void *)lo,(void *)hi);
  msg = (u32)cm_fn_0090d130();
  cm_fn_00944c9f(0x00ae24d0u,0x009870e8u,msg,(u32)lo,(u32)hi,0x67);

logged:
  cm_fn_005e8290((const char *)0x009870e0u,(const char *)0x00ae24d0u,0);
  CM_GLOBAL(u32,0x00b67a34) = 0;

done:
  CM_FS(void *,0) = seh.prev;
  return param_1;
}
