/* Translation of fn_006e0d00 (match_man.cpp), preferred-image VA 0x006e0d00.
   Image base 0x00400000; pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The incoming ECX is the receiver of the main path (read at the byte/dword
   loads before the call to 0x006eaea0 and never written on that path), so the
   entry convention is thiscall with three stack arguments (ret 0xc). */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define S_PLACE_PLAYER ((char *)0x00a15dd0)
#define S_PATH ((char *)0x00a15da4)
#define S_ERROR ((char *)0x009870e0)
#define S_FORMAT ((char *)0x009870e8)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern void CM_THISCALL cm_fn_006eaea0(u8 *self, u32 arg1, int *arg2, s8 arg3, volatile u32 arg4, volatile u32 arg5);
extern char *CM_CDECL cm_fn_0090d130(void *arg1, void *arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);

u8 CM_THISCALL cm_fn_006e0d00(u8 *self, u32 arg1, u32 arg2, u32 arg3)
{
  s8 cVar1;
  u32 uVar2;
  u8 scratch[512];

  cVar1 = (s8)arg1;
  if (cVar1 < 0 || cVar1 > 0x13) {
    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)S_PLACE_PLAYER, (u32)(s32)cVar1);
    cm_fn_00944cff((u32)S_PATH, 0, 0, (void *)(scratch + 0x100), (void *)scratch);
    uVar2 = (u32)cm_fn_0090d130((void *)(scratch + 0x100), (void *)scratch, 0xc39u);
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_FORMAT, uVar2,
                   (u32)(u32)(scratch + 0x100), (u32)(u32)scratch, 0xc39u);
    cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
  }
  if (arg2 == 0) {
    return 0;
  }
  {
    u8 field18;
    u32 field12;
    u32 idx;
    u32 off;
    u32 field23;
    u8 *receiver;

    /* Volatile loads keep the listing's byte-then-dword load order, which
       determines which address faults when the receiver is invalid. */
    field18 = *(volatile u8 *)(self + 0x18);
    field12 = *(volatile u32 *)(self + 0x12);
    idx = (u32)(s32)cVar1;
    off = idx * 223u * 2u;
    field23 = *(volatile u32 *)(self + 0x23);
    receiver = (u8 *)(field23 + off);
    cm_fn_006eaea0(receiver, field12, (int *)arg2, (s8)field18, arg1, arg3);
    return 1;
  }
}
