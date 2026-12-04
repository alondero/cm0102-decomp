/* Preferred-image VA 0x005e7840, image base 0x00400000.
   Reconstructed from original instructions at the pinned CM0102 3.9.68
   binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The vtable+0x64 slot is a 7-arg stdcall import (CreateFileA); only 5 args are
   pushed, so the callee's 28-byte cleanup leaves esp at B+8 for the remainder. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00aebde4 CM_GLOBAL(int *, 0x00aebde4)

extern void cm_fn_005e3730(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6);
extern void CM_CDECL cm_fn_005e7aa0(u32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5, s32 param_6,s32 param_7,u16 param_8,s32 param_9);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);

typedef u32 (CM_STDCALL *virtfn64_t)(void *obj, u32 *b1, u32 *b2, u32 a3, u32 a4);
typedef void (CM_STDCALL *virtfn80_t)(void *obj, u32 a2);

void cm_fn_005e7840(s32 param_1,s32 param_2,u32 param_3,s32 param_4,u32 param_5,u32 param_6,u32 param_7,u32 param_8,u32 param_9,u32 param_10)
{
  /* scratch maps the frame from B (esp after the four saved-register pushes). */
  u8 scratch[0xd0];
#define SL(d) (*(u32 *)(void *)(scratch + (d)))
  (void)param_6; (void)param_9; (void)param_10;
  u32 *alloc;
  s32 a1home, a3home, ebp2, ebx, s14, s18, s20, s24, n, ea, bound, j, c, u;
  u32 flag, size, v;
  int *obj;
  u32 *vtable;
  virtfn64_t fn64;
  virtfn80_t fn80;

  alloc = NULL;
  a1home = param_1 + 1;          /* mov ebp,[..]; inc ebp; mov [..],ebp */
  ebp2 = param_2 + 1;            /* mov ebp,[..]; inc ebp */
  a3home = (s32)(param_3 - 1);   /* dec esi; mov [..],esi */
  ebx = param_4 - 1;             /* dec ebx */
  flag = param_5 & 4;            /* and eax,4 */
  SL(0x10) = 0;                  /* mov [esp+0x10],edi */
  SL(0xa8) = (u32)a1home;        /* mov [esp+0xa8],ebp */
  SL(0xb0) = (u32)a3home;        /* mov [esp+0xb0],esi */
  SL(0x1c) = flag;               /* mov [esp+0x1c],eax */

  if (flag != 0) {
    v = (u32)(param_2 + 1);
    size = (v * 0x1fffffffu + (u32)(param_4 - 1)) * 8u + 0x18u;
    alloc = (u32 *)(u32)cm_fn_00944cf1(size);
    SL(0x10) = (u32)alloc;
    if (alloc != NULL) {
      c = ebx - ebp2 + 3;
      if (c > 0) {
        u32 *p = alloc;
        do {
          *p = 800;
          *(p + 1) = 0;
          p += 2;
          c--;
        } while (c != 0);
      }
    }
  }

  /* buffer at B+0x28..B+0x3c */
  SL(0x28) = 0; SL(0x2c) = 0; SL(0x30) = 800; SL(0x34) = 600; SL(0x38) = 108;

  obj = DAT_00aebde4;
  vtable = *(u32 **)(void *)obj;
  fn64 = (virtfn64_t)(void *)vtable[0x64 / 4];
  if (fn64((void *)obj, &SL(0x28), &SL(0x38), 0x21, 0) != 0)
    return;

  /* esp is now B+8; every [esp+d] below is at B+8+d. */
  s20 = (s32)SL(0x64);               /* [esp+0x5c] : uninitialized source */
  SL(0x20) = 0;                      /* [esp+0x18] : i = 0 */
  SL(0x28) = (u32)s20;               /* [esp+0x20] */
  s24 = ebx - ebp2;
  SL(0x2c) = (u32)s24;               /* [esp+0x24] */
  {
    s32 t = s24 + 1;
    s32 sg = (t < 0) ? -1 : 0;       /* cdq */
    n = (t - sg) >> 1;               /* sar eax,1 */
  }
  s14 = (s16)(u16)(3 - 2 * n);       /* movsx eax,dx */
  SL(0x1c) = (u32)s14;               /* [esp+0x14] */

  s18 = 0;
  if (n > 0) {
    for (;;) {
      u = (s32)SL(0x24);             /* [esp+0x1c] : uninitialized flag slot */
      if (u != 0 || ((u8)param_7 & 2) != 0 || (s18 % 6) < 4) {
        cm_fn_005e7aa0((u32)s20, s18, n, a3home, ebp2, (s32)param_5, ebx, (u16)param_8, (s32)SL(0x18));
      }
      if (s14 < 0) {
        s14 += (s16)(u16)(s18 * 4 + 6);
      } else {
        s14 += (s16)(u16)((s18 - n) * 4 + 10);
        n--;
      }
      s18++;
      SL(0x1c) = (u32)s14;
      SL(0x20) = (u32)s18;
      if (s18 >= n) break;
    }
  }

  if (n != 0) {
    u = (s32)SL(0x24);
    if (u != 0 || ((u8)param_7 & 2) != 0 || (s18 % 6) < 4) {
      cm_fn_005e7aa0((u32)s20, n, n, a3home, ebp2, (s32)param_5, ebx, (u16)param_8, (s32)SL(0x10));
    }
  }

  u = (s32)SL(0x18);                 /* [esp+0x10] : uninitialized pointer slot */
  obj = DAT_00aebde4;
  vtable = *(u32 **)(void *)obj;
  fn80 = (virtfn80_t)(void *)vtable[0x80 / 4];
  fn80((void *)obj, 0);

  if (u != 0) {
    bound = s24 + 3;
    j = 0;
    if (bound > 0) {
      u32 *p = (u32 *)(u32)u + 1;
      do {
        u32 e = *p;
        if (e != 0) {
          ea = j + ebp2 - 1;
          cm_fn_005e3730((int)p[-1], (int)ea, (int)e, (int)ea, 2, (int)param_8);
        }
        j++;
        p += 2;
      } while (j < bound);
    }
    alloc = (u32 *)(u32)u;
    cm_fn_00944c94(alloc);
  }

  /* The 5-arg CreateFileA slot cleans 28 bytes and the 2-arg EndDoc slot
     cleans 4, so the original returns through the caller's arg1 home. */
  {
    unsigned long slot = (unsigned long)(void *)&param_1;
    *(volatile u32 *)(slot - 4) = (u32)a1home;
  }
}
