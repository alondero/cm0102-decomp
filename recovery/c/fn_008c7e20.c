/* fn_008c7e20 -- transfer_manager.cpp
 *
 * Preferred-image VA 0x008c7e20 (CM0102 3.9.68, image base 0x00400000,
 * SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
 *
 * The receiver is saved at 0x008c7e51; the stack loads at 0x008c7e3c
 * and 0x008c7e48 and cleanup at 0x008c8081 establish two stack arguments.
 */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

typedef struct cm_seh_s {
  void *prev;
  void *handler;
  int   state;
} cm_seh_t;

/* Layout of the transfer manager reached through ECX.  Only the fields the
 * original touches are named; the gaps stay unnamed padding.  All members
 * are byte arrays: the original reads the pointer at 0x86e and the two
 * dwords at 0x93a/0x93e unaligned, so no member may be padded. */
typedef struct cm_mgr_s {
  u8 pad_000[0x86e];
  u8 raw_086e[4];                 /* flag byte table pointer */
  u8 pad_872[0x93a - 0x872];
  u8 raw_093a[4];                 /* record array base */
  u8 raw_093e[4];                 /* record count */
} cm_mgr_t;

/* Original callees. */
extern void CM_THISCALL cm_fn_0054c770(short *param_1, u32 *param_2, u8 param_3);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_008c7070(u32 self, volatile u32 first, volatile u32 second, volatile u16 type, u32 unused, volatile u32 sort);
extern u32 CM_THISCALL cm_fn_008c7560(u32 self, u32 person, u32 club, u32 flag);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void CM_CDECL cm_fn_00945333(u32 base, u32 count, u32 width, u32 compare);
extern u32 CM_CDECL cm_fn_00946464(u32 param_1, u32 param_2, u32 param_3, int param_4, void *param_5);

#define DAT_00ae2364 CM_GLOBAL(volatile s32, 0x00ae2364)
#define DAT_00ae23a8 CM_GLOBAL(volatile u32, 0x00ae23a8)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define W_00ae2c92   CM_GLOBAL(volatile u16, 0x00ae2c92)
#define LAB_008e55c0 CM_GLOBAL(u8, 0x008e55c0)

/* Unaligned dword field of the manager object. */
#define MGR_086E(m) (*(volatile u32 *)((m)->raw_086e))
#define MGR_093A(m) (*(volatile u32 *)((m)->raw_093a))
#define MGR_093E(m) (*(volatile u32 *)((m)->raw_093e))

void CM_THISCALL cm_fn_008c7e20(cm_mgr_t *self, u32 *arg1, u32 *arg2)
{
  volatile cm_seh_t frame;
  u32 scratch[0x88];          /* L + 0 .. L + 0x21f, one allocation */
  u32 res;
  int idx;
  u32 flags;
  u8 *rec;
  u32 id;
  u8 *tbl;
  u8 *cur;
  u32 cnt;
  u32 base_arr;
  u8 *src;
  u16 tail;
  u32 rr;

  /* 0x008c7e20..0x008c7e2e: link the SEH record. */
  void *prev = CM_FS(void *, 0);
  frame.state = -1;
  frame.handler = (void *)0x00963d8b;
  frame.prev = prev;
  CM_FS(void *, 0) = (void *)&frame;

  if (arg2 != 0) {                                    /* 0x008c7e4f */
    res = cm_fn_008c7560((u32)self, (u32)arg1, (u32)arg2, 1);   /* 0x008c7e5d */
    if (res != 0) {                                  /* 0x008c7e62 */
      /* 0x008c7e6a */
      if (arg1 != 0) {
        idx = *(volatile s32 *)arg1;
        if (idx >= DAT_00ae2364) goto invalid;        /* 0x008c7e78 */
      }
      /* 0x008c7e7e */
      idx = *(volatile s32 *)arg1;
      flags = MGR_086E(self);
      if ((*(volatile u8 *)(flags + (u32)idx * 8) & 0x20) == 0) goto invalid; /* 0x008c7e8a */
      cnt = MGR_093E(self);                          /* 0x008c7e90 */
      *(volatile u32 *)&scratch[0] = (u32)idx;        /* 0x008c7e96: L + 0 */
      base_arr = MGR_093A(self);                      /* 0x008c7e9a */
      res = cm_fn_00946464((u32)&scratch[0], base_arr, cnt, 0xe, (void *)&LAB_008e55c0); /* 0x008c7eae */
      if (res == 0) goto invalid;                    /* 0x008c7eb8 */
      rec = (u8 *)res;
      id = *(volatile u32 *)(rec + 0xa);              /* 0x008c7ebe */
      tbl = (u8 *)((u32)DAT_00ae23a8 + id * 290u);    /* 0x008c7ec1..0x008c7ecf */
      cur = (u8 *)(*(volatile u32 *)((u8 *)arg2 + 0x53)); /* 0x008c7ed2 */
      if (cur == 0) {                                /* 0x008c7ed5 */
        /* 0x008c7ed9 */
        cm_fn_00944cff(0x00a8d514, 0u, 0u, (void *)&scratch[72], (void *)&scratch[8]);
        rr = (u32)cm_fn_0090d130();                  /* 0x008c7f07 */
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, rr, (u32)&scratch[72], (u32)&scratch[8], 0x1dc2);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        DAT_00b67a34 = 0;                            /* 0x008c7f2f */
        goto done;                                  /* 0x008c7f35 */
      }
      /* 0x008c7f3a */
      if ((u32)tbl != (u32)cur) {
        if (!(*(volatile u8 *)(tbl + 0x76) == 0xe &&
              *(volatile u8 *)(cur + 0x76) == 0xe)) {
          *(volatile u16 *)(rec + 8) = W_00ae2c92;   /* 0x008c7f4a */
        }
      }
      /* 0x008c7f55 */
      *(volatile u16 *)(rec + 4) = 0;
      *(volatile u16 *)(rec + 6) = 0;
      cur = (u8 *)(*(volatile u32 *)((u8 *)arg2 + 0x53)); /* 0x008c7f5d */
      *(volatile u32 *)(rec + 0xa) = *(volatile u32 *)cur; /* 0x008c7f62 */
      goto done;                                    /* 0x008c7f65 */
    } else {
      /* 0x008c7f9d */
      res = cm_fn_008c7560((u32)self, (u32)arg1, (u32)arg2, 1);
      if (res != 0) goto done;                      /* 0x008c7faa */
    }
  }

  /* 0x008c7fb0 */
  if (arg1 != 0) {
    idx = *(volatile s32 *)arg1;
    if (idx >= DAT_00ae2364) goto done;             /* 0x008c7fbd */
  }
  /* 0x008c7fc3 */
  idx = *(volatile s32 *)arg1;
  flags = MGR_086E(self);
  if ((*(volatile u8 *)(flags + (u32)idx * 8) & 0x20) == 0) goto done; /* 0x008c7fcf */
  cnt = MGR_093E(self);                             /* 0x008c7fd5 */
  *(volatile u32 *)&scratch[4] = (u32)idx;          /* 0x008c7fdb: L + 0x10 */
  base_arr = MGR_093A(self);                        /* 0x008c7fdf */
  res = cm_fn_00946464((u32)&scratch[4], base_arr, cnt, 0xe, (void *)&LAB_008e55c0); /* 0x008c7ff3 */
  if (res == 0) goto done;                          /* 0x008c7ffd */
  rec = (u8 *)res;
  idx = *(volatile s32 *)arg1;                       /* 0x008c7fff */
  flags = MGR_086E(self);                           /* 0x008c8001 */
  {                                                  /* 0x008c800e..0x008c8017 */
    u8 bl = *(volatile u8 *)(flags + (u32)idx * 8);
    bl = (u8)(bl & 0xdf);
    *(volatile u8 *)(flags + (u32)idx * 8) = bl;
  }
  cnt = MGR_093E(self);                             /* 0x008c8019 */
  base_arr = MGR_093A(self);                        /* 0x008c8028 */
  src = (u8 *)(base_arr + (cnt * 7u * 2u) - 0xe);   /* 0x008c802e */
  *(volatile u32 *)rec = *(volatile u32 *)src;        /* 0x008c8034 */
  *(volatile u32 *)(rec + 4) = *(volatile u32 *)(src + 4);
  *(volatile u32 *)(rec + 8) = *(volatile u32 *)(src + 8);
  tail = *(volatile u16 *)(src + 0xc);
  *(volatile u16 *)(rec + 0xc) = tail;              /* 0x008c8046 */
  cnt = MGR_093E(self);                             /* 0x008c804a */
  cnt = cnt - 1u;                                   /* 0x008c8050 */
  MGR_093E(self) = cnt;                             /* 0x008c8053 */
  base_arr = MGR_093A(self);                        /* 0x008c805a */
  /* The pushes from 0x008c8007 to 0x008c8060 and cleanup at 0x008c8066
   * give four stack arguments. Consumption of EAX or EDX left by the
   * base load and partial tail load is an unknown boundary. */
  cm_fn_00945333(base_arr, cnt, 0xe, (u32)&LAB_008e55c0);
  goto done;

invalid:
  /* 0x008c7f6a */
  cm_fn_0054c770((short *)0x00ae2c90, (u32 *)&scratch[0], (u8)0x34);
  {                                                  /* 0x008c7f7b */
    u32 t = W_00ae2c92;
    u32 c = *(volatile u32 *)((u8 *)arg2 + 0x53);
    frame.state = 0;                                /* 0x008c7f8c */
    /* The word load at 0x008c7f7b leaves the high half of EAX intact;
     * whether the call at 0x008c7f93 consumes that half is unknown. */
    cm_fn_008c7070((u32)self, (u32)arg1, c, t, 0u, 1u); /* 0x008c7f93 */
  }
  goto done;

done:
  /* 0x008c8069..0x008c807b */
  CM_FS(void *, 0) = frame.prev;
  return;
}
