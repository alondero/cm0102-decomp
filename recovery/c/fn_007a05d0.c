/* fn_007a05d0 — module comp/intercomp/olympics.cpp.
   Recovered from the pinned CM0102 3.9.68 image
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86,
   preferred-image VAs (image base 0x00400000). */
#include "cmre.h"

/* The virtual call at 0x007a066e passes the receiver in ECX and four stack
   arguments (pushed at 0x007a0663..0x007a066b) that the callee removes: no
   caller cleanup follows before the next call's argument at 0x007a0671. */
typedef u32 (CM_THISCALL *cm_vt_007a05d0_3c_t)(int *self, int arg1, void *arg2,
                                               void *arg3, u32 arg4);

extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00684230(u32 self);
extern u32 * CM_THISCALL cm_fn_0068b100(u32 *param_1,int param_2,u16 param_3,int param_4,u16 param_5, u32 param_6,u32 *param_7,u16 param_8,u8 param_9, u8 param_10,u8 param_11,int param_12,int param_13,u16 param_14, u8 param_15,u16 param_16,u8 param_17,u8 param_18, u16 param_19,u16 param_20,u16 param_21,u32 param_22, u8 param_23);
/* 0x0090d130 takes no arguments and returns the message text. The three
   words pushed before it (0x007a0627..0x007a062c or 0x007a074f..0x007a0754)
   stay on the stack until the single cleanup at 0x007a077c, so they are the
   deferred trailing arguments of the variadic call that follows. */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

/* ret 4, ECX read before written -> __thiscall with one stack argument. */
u32 CM_THISCALL cm_fn_007a05d0(int *param_1,int param_2)

{
  /* 0x007a05d6..0x007a05de: one SEH record, linked in listing order. */
  volatile struct { void *prev; u32 handler; u32 state; } frame;
  /* Original frame body: 0x40c bytes. Offsets below are relative to its base L,
     the stack pointer after the frame allocation. */
  u32 L[0x103];
  u8 *base;
  u32 *p16;
  u32 buf;
  u32 vtbl;
  u32 uVar9;
  u32 uVar3;
  u32 *arrp;
  u32 slot;
  u32 *slotp;
  void *bufHi;
  void *bufLo;
  u32 line;
  const char *msg;
  int n;
  u32 off;
  u32 *dst;

  frame.state = 0xffffffff;
  frame.handler = 0x0095f01e;
  frame.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&frame;

  base = (u8 *)(void *)param_1;

  /* 0x007a05f0: allocate 0x10 bytes; only the returned pointer is used. */
  p16 = (u32 *)(u32)cm_fn_00944e46(0x10);
  if (p16 == 0) {
    /* 0x007a0600..0x007a0619: buffers L+0x20c and L+0x0c. */
    cm_fn_00944cff(0x00a6a360, 0, 0, (void *)((u8 *)L + 0x20c), (void *)((u8 *)L + 0x0c));
    /* 0x007a061c..0x007a062d: deferred arguments (line 0x2c5 and the two
       buffers) for the diagnostic call. */
    bufHi = (void *)((u8 *)L + 0x20c);
    bufLo = (void *)((u8 *)L + 0x0c);
    line = 0x2c5;
    goto diag;
  }

  /* 0x007a0632..0x007a065b: copy four dwords from the table at this+0xee,
     record param+1. The table pointer is re-read on every pass. */
  n = 4;
  off = (u32)(param_2 + 1) << 4;
  dst = p16;
  do {
    u32 srcbase = *(volatile u32 *)(void *)(base + 0xee);
    *dst = *(u32 *)(void *)(srcbase + off);
    off += 4;
    dst++;
    n--;
  } while (n != 0);

  /* 0x007a065d..0x007a066b: the out-slots passed are L+0 and L+4
     (addressed at 0x007a065f and 0x007a0665). */
  vtbl = *(u32 *)(void *)base;
  uVar9 = ((cm_vt_007a05d0_3c_t)(*(u32 *)(void *)(vtbl + 0x3c)))(
      param_1, param_2, (void *)((u8 *)L + 0x000), (void *)((u8 *)L + 0x004), 0);

  /* 0x007a0671..0x007a0691: allocate 0xee bytes, keep the result at L+8,
     then set the SEH state to 0 for the guarded region. */
  buf = (u32)cm_fn_00944cf1(0xee);
  *(u32 *)(void *)((u8 *)L + 0x08) = buf;
  frame.state = 0;
  if (buf == 0) {
    uVar3 = 0;
  }
  else {
    /* 0x007a069d..0x007a06e9: arguments listed with the address of each push,
       right to left. 0x007a06a4 reads L+4 and 0x007a06d6 reads L+0. */
    uVar3 = (u32)cm_fn_0068b100(
        (u32 *)buf,                              /* ECX: the allocation */
        (int)(u32)(void *)base,                  /* 0x007a06e6 */
        4,                                       /* 0x007a06e4 */
        (int)(u32)(void *)p16,                   /* 0x007a06e3 */
        1,                                       /* 0x007a06e1 */
        *(u32 *)(void *)(base + 0x04),           /* 0x007a06e0 */
        (u32 *)(u32)uVar9,                       /* 0x007a06df */
        (u16)L[0],                               /* 0x007a06de */
        *(u8 *)(void *)(base + 0xc2),            /* 0x007a06da */
        *(u8 *)(void *)(base + 0xc3),            /* 0x007a06d5 */
        *(u8 *)(void *)(base + 0xc4),            /* 0x007a06ce */
        (int)(u32)(void *)(base + 0xc5),         /* 0x007a06c7 */
        (int)(u32)(void *)(base + 0xbe),         /* 0x007a06c0 */
        *(u16 *)(void *)(base + 0x40),           /* 0x007a06b3 */
        (u8)param_2,                             /* 0x007a06b2 */
        (u16)L[1],                               /* 0x007a06b1 */
        *(u8 *)(void *)(base + 0x51),            /* 0x007a06ac */
        4,                                       /* 0x007a06aa */
        0,                                       /* 0x007a06a8 */
        *(u16 *)(void *)(base + 0xd9),           /* 0x007a06a3 */
        0xffff,                                  /* 0x007a06a1 */
        0,                                       /* 0x007a069f */
        2);                                      /* 0x007a069d */
  }

  /* 0x007a06f2: the array pointer at this+0xc is read before the state store,
     then the result is stored through it. */
  arrp = (u32 *)(u32)*(volatile u32 *)(void *)(base + 0xc);
  frame.state = 0xffffffff;
  arrp[param_2] = uVar3;
  cm_fn_009452ca((u32)(void *)p16);            /* 0x007a0704 */
  cm_fn_009452ca(uVar9);                       /* 0x007a070a */

  /* 0x007a070f..0x007a071e: reload the array, reload the slot, keep its address. */
  arrp = (u32 *)(u32)*(volatile u32 *)(void *)(base + 0xc);
  slot = arrp[param_2];
  slotp = &arrp[param_2];
  if (slot != 0) {
    *(u32 *)(void *)(base + 0x30) = (u32)param_2;  /* 0x007a078d */
    cm_fn_00684230(*(volatile u32 *)(void *)slotp); /* 0x007a0790 + 0x007a0792 */
    CM_FS(void *, 0) = (void *)frame.prev;
    return 1;
  }

  /* 0x007a0720..0x007a073e: buffers L+0x30c and L+0x10c. */
  cm_fn_00944cff(0x00a6a360, 0, 0, (void *)((u8 *)L + 0x30c), (void *)((u8 *)L + 0x10c));
  /* 0x007a0741..0x007a0754: deferred arguments (line 0x2dc and the two
     buffers) for the diagnostic call. */
  bufHi = (void *)((u8 *)L + 0x30c);
  bufLo = (void *)((u8 *)L + 0x10c);
  line = 0x2dc;

diag:
  /* 0x007a0756..0x007a0777: the three deferred words (buffer, buffer, line)
     follow the message text; 0x007a077c cleans nine dwords in total. */
  msg = cm_fn_0090d130();
  cm_fn_00944c9f(0x00ae24d0, 0x009870e8, (u32)(void *)msg, bufHi, bufLo, line);
  cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
  CM_GLOBAL(u32, 0x00b67a34) = 0;
  CM_FS(void *, 0) = (void *)frame.prev;
  return 0;
}
