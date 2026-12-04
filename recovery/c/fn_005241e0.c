/* fn_005241e0 - comp\cups\cup_stage.cpp
   Plain C reconstruction from the original listing at preferred-image VAs
   0x005241e0..0x00524cc3 (CM0102 3.9.68, preferred image base 0x00400000,
   binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Acceptance comes only from `cmre test --c` and `cmre accept --c`. */

#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern void cm_fn_00945934(u32 param_1);

/* 0x35 = 53: lea ecx,[ecx+ecx*2]; lea ecx,[ecx+ecx*8]; shl ecx,1; sub ecx,eax */
#define CM_T3(v) ((u32)(v) + (u32)(v) + (u32)(v))
#define CM_MUL53(v) ((CM_T3(v) + CM_T3(v) * 8u) * 2u - (u32)(v))

#define CM_SELF_A3 (*(volatile u32 *)(self + 0xa3))
#define CM_SELF_A7 (*(volatile u32 *)(self + 0xa7))
#define CM_SELF_AD (*(volatile u32 *)(self + 0xad))
#define CM_ARR(g) (*(volatile u32 *)(CM_SELF_AD + (u32)(g) * 4u))
#define CM_REC(g, t) ((u8 *)(CM_ARR(g) + (u32)(t) * 0x35u))

u32 CM_THISCALL cm_fn_005241e0(void *pThis)
{
  u8 *self = (u8 *)pThis;
  u8 scratch[0x200];
  u8 *const buf1 = scratch;            /* original frame L+0x1c */
  u8 *const buf2 = scratch + 0x100;    /* original frame L+0x11c */
  u32 base;
  u16 c3c;
  s32 cnt;
  s32 ngrp;
  s32 gi;
  s32 team;
  u32 goff;
  u32 teamoff;
  u32 idx;
  u32 start;
  u32 res;

  /* 0x005241ec: allocate the per-group pointer array */
  {
    u32 sz = (u32)((u32)(s32)(*(s16 *)(self + 0x3c)) << 2);
    u32 p = (u32)cm_fn_00944e46(sz);
    *(u32 *)(self + 0xad) = p;
    if (p == 0) {
      /* 0x00524208 */
      cm_fn_00944cff(0x009b5944u, 0u, 0u, buf2, buf1);
      cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, 0x009870e8u,
                      (u32)cm_fn_0090d130(), (u32)(void *)buf2, (u32)(void *)buf1, 0x201u);
      cm_fn_005e8290((const char *)0x009870e0, (const char *)(void *)&DAT_00ae24d0, 0);
      DAT_00b67a34 = 0;
      return 0xffffffffu;
    }
  }

  /* 0x0052423b: allocate each group's team record array */
  {
    for (gi = 0; gi < (s32)*(volatile s16 *)(self + 0x3c); gi++) {
      s16 tc = *(s16 *)(CM_SELF_A3 + (u32)gi * 0x68u + 0x1a);
      u32 p = (u32)cm_fn_00944e46(CM_MUL53((u32)(s32)tc));
      CM_ARR(gi) = p;
      if (CM_ARR(gi) == 0) {
        /* 0x005245de */
        cm_fn_00944cff(0x009b5944u, 0u, 0u, buf1, buf2);
        cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, 0x009870e8u,
                        (u32)cm_fn_0090d130(), (u32)(void *)buf1, (u32)(void *)buf2, 0x20bu);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)(void *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0xffffffffu;
      }
    }
  }

  /* 0x00524287: clear the trailing byte of each entry of the [0xa7] table */
  {
    if (CM_SELF_A7 != 0 && *(volatile s16 *)(self + 0x3e) > 0) {
      s32 k;
      k = 0;
      do {
        *(volatile u8 *)(CM_SELF_A7 + (u32)k * 6u + 5u) = 0;
        k++;
      } while (k < *(volatile s16 *)(self + 0x3e));
    }
  }

  /* 0x005242b0 */
  if (*(u32 *)(self + 0x45) == 0) {
    return 1u;                       /* 0x00524cb4 */
  }

  /* 0x005242d6: initialise every team record of every group */
  {
    s32 n = *(volatile s16 *)(self + 0x3c);
    *(volatile u8 *)(self + 0xab) = 0;
    *(volatile u8 *)(self + 0xac) = 0;
    for (gi = 0; gi < n; n = *(volatile s16 *)(self + 0x3c), gi++) {
      s16 tc = *(s16 *)(CM_SELF_A3 + (u32)gi * 0x68u + 0x1a);
      if (tc <= 0) {
        continue;
      }
      team = 0;
      do {
        *(u16 *)(CM_REC(gi, team) + 0x00) = 0xffffu;
        *(u16 *)(CM_REC(gi, team) + 0x02) = 0xffffu;
        *(u16 *)(CM_REC(gi, team) + 0x06) = 0xffffu;
        *(u16 *)(CM_REC(gi, team) + 0x08) = 0u;
        *(u16 *)(CM_REC(gi, team) + 0x0a) = 0xffffu;
        *(u16 *)(CM_REC(gi, team) + 0x0c) = 0xffffu;
        *(u8  *)(CM_REC(gi, team) + 0x32) = 0u;
        *(u16 *)(CM_REC(gi, team) + 0x0e) = 0xffffu;
        *(u16 *)(CM_REC(gi, team) + 0x10) = 0xffffu;
        *(u16 *)(CM_REC(gi, team) + 0x12) = 0xffffu;
        *(u8  *)(CM_REC(gi, team) + 0x34) = 0u;
        *(u8  *)(CM_REC(gi, team) + 0x14) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x15) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x1c) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x1d) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x16) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x17) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x18) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x19) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x1a) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x1b) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x1e) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x1f) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x26) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x27) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x20) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x21) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x22) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x23) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x24) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x25) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x28) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x29) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x30) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x31) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x2a) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x2b) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x2c) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x2d) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x2e) = 0xffu;
        *(u8  *)(CM_REC(gi, team) + 0x2f) = 0xffu;
        *(u8 *)(CM_REC(gi, team) + 0x33) = 0u;
        team++;
      } while (team < (s32)(*(s16 *)(CM_SELF_A3 + (u32)gi * 0x68u + 0x1a)));
    }
  }

  /* 0x0052456d */
  base = CM_SELF_A3;
  c3c = *(u16 *)(self + 0x3c);
  cnt = (s32)(s16)c3c;
  if (*(u16 *)(base + (u32)cnt * 0x68u - 0x61u) == 0x8cu) {
    c3c = (u16)(c3c - 1u);
    cnt = (s32)(s16)c3c;
  }
  ngrp = cnt;

  if (cnt - 1 > 0) {
    /* 0x0052459c: pair the teams of every group */
    for (gi = 0; gi < ngrp - 1; gi++) {
      goff = (u32)gi * 0x68u;
      if (*(s16 *)(base + goff + 0x1a) <= 0) {
        continue;
      }
      teamoff = 0;
      team = 0;
      do {
        if ((*(u16 *)(base + goff + 0x75) & 0x200u) != 0) {
          /* 0x005245d3 */
          idx = (u32)((s32)team >> 1);
          start = idx;
        } else {
          /* 0x00524648 */
          s16 id = *(s16 *)(base + goff + 0x82);
          res = cm_fn_0090cfc0((u32)(s32)id);
          idx = res;
          start = res;
        }
        /* 0x00524673: look for a free slot in the next group */
        for (;;) {
          s32 i16 = (s32)(s16)(u16)idx;
          u8 *rec = (u8 *)(CM_ARR(gi + 1) + CM_MUL53((u32)i16));
          if (*(u16 *)(rec + 0x0a) == 0xffffu) {
            /* 0x005246c0 */
            *(u16 *)(rec + 0x0a) = (u16)team;
            *(u16 *)(CM_REC(gi + 1, i16) + 0x0e) = (u16)gi;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 6) = (u16)(u16)idx;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 8) = 1u;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 0x12) = (u16)(gi + 1);
            goto team_next;
          }
          if (*(u16 *)(rec + 0x0c) == 0xffffu) {
            /* 0x0052470f */
            *(u16 *)(rec + 0x0c) = (u16)team;
            *(u16 *)(CM_REC(gi + 1, i16) + 0x10) = (u16)gi;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 6) = (u16)(u16)idx;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 8) = 0u;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 0x12) = (u16)(gi + 1);
            goto team_next;
          }
          {
            /* 0x00524694 */
            s16 id = *(s16 *)(CM_SELF_A3 + goff + 0x82);
            if ((s32)(s16)(u16)idx >= (s32)(s16)id - 1) {
              idx = 0u;
            } else {
              idx = idx + 1u;
            }
          }
          if ((u16)idx == (u16)start) {
            goto slot_missing;       /* 0x00524772 */
          }
        }
      slot_missing:
        if (gi >= ngrp - 2) {
          goto err294;              /* 0x0052490b */
        }
        /* 0x00524785: look for a free slot in the group after that */
        {
          s16 id2 = *(s16 *)(CM_SELF_A3 + goff + 0xea);
          res = cm_fn_0090cfc0((u32)(s32)id2);
          idx = res;
          start = res;
        }
        for (;;) {
          s32 i16 = (s32)(s16)(u16)idx;
          u8 *rec = (u8 *)(CM_ARR(gi + 2) + CM_MUL53((u32)i16));
          if (*(u16 *)(rec + 0x0a) == 0xffffu) {
            /* 0x00524814 */
            *(u16 *)(rec + 0x0a) = (u16)team;
            *(u16 *)(CM_REC(gi + 2, i16) + 0x0e) = (u16)gi;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 6) = (u16)(u16)idx;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 8) = 1u;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 0x12) = (u16)(gi + 2);
            goto team_next;
          }
          if (*(u16 *)(rec + 0x0c) == 0xffffu) {
            /* 0x0052485a */
            *(u16 *)(rec + 0x0c) = (u16)team;
            *(u16 *)(CM_REC(gi + 2, i16) + 0x10) = (u16)gi;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 6) = (u16)(u16)idx;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 8) = 0u;
            *(u16 *)(CM_REC(gi, 0) + teamoff + 0x12) = (u16)(gi + 2);
            goto team_next;
          }
          {
            /* 0x005247d3 */
            s16 id2 = *(s16 *)(CM_SELF_A3 + goff + 0xea);
            if ((s32)(s16)(u16)idx >= (s32)(s16)id2 - 1) {
              idx = 0u;
            } else {
              idx = idx + 1u;
            }
          }
          if ((u16)idx == (u16)start) {
            goto err2bf;             /* 0x0052497e */
          }
        }
      team_next:
        base = CM_SELF_A3;
        teamoff = teamoff + 0x35u;
        team++;
      } while (team < (s32)(*(s16 *)(base + goff + 0x1a)));
    }
  }

  goto phase3_entry;

err294:
  /* 0x0052490b */
  cm_fn_00944cff(0x009b5944u, 0u, 0u, buf1, buf2);
  cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, 0x009870e8u,
                  (u32)cm_fn_0090d130(), (u32)(void *)buf1, (u32)(void *)buf2, 0x294u);
  cm_fn_005e8290((const char *)0x009870e0, (const char *)(void *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
  cm_fn_005cc7d0();
  cm_fn_005a8f60();
  cm_fn_00945934(0xffffffffu);

err2bf:
  /* 0x0052497e */
  cm_fn_00944cff(0x009b5944u, 0u, 0u, buf1, buf2);
  cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, 0x009870e8u,
                  (u32)cm_fn_0090d130(), (u32)(void *)buf1, (u32)(void *)buf2, 0x2bfu);
  cm_fn_005e8290((const char *)0x009870e0, (const char *)(void *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
  cm_fn_005cc7d0();
  cm_fn_005a8f60();
  cm_fn_00945934(0xffffffffu);

phase3_entry:
  /* 0x005248e3 */
  base = CM_SELF_A3;
  if (*(u16 *)(base + 0x1a) != 0) {
    goto phase3_body;
  }
  /* 0x005248f4 */
  *(u8 *)(self + 0xb1) = 1;
  return 1u;

phase3_body:
  /* 0x005249f2 */
  for (gi = 0; gi < ngrp; gi++) {
    goff = (u32)gi * 0x68u;
    if (*(s16 *)(base + goff + 0x1c) <= 0) {
      continue;
    }
    team = 0;
    do {
      idx = (u32)((s32)team >> 1);
      start = idx;
      for (;;) {
        s32 i16 = (s32)(s16)(u16)idx;
        u32 rec0 = CM_ARR(gi);
        u8 *rec = (u8 *)(rec0 + CM_MUL53((u32)i16));
        u16 w0 = *(u16 *)rec;
        if (w0 == 0xffffu) {
          if (*(u16 *)(rec + 0x0a) == 0xffffu) {
            /* 0x00524afd */
            u16 dx = *(u16 *)(CM_SELF_A3 + goff + 0x1e);
            dx = (u16)(dx + (u16)team);
            *(volatile u16 *)(rec + 0x00) = dx;
            break;
          }
        }
        if (*(u16 *)(rec + 0x02) == 0xffffu) {
          if (*(u16 *)(rec + 0x0c) == 0xffffu) {
            /* 0x00524b2f */
            u16 dx = *(u16 *)(CM_SELF_A3 + goff + 0x1e);
            dx = (u16)(dx + (u16)team);
            *(volatile u16 *)(rec + 0x02) = dx;
            break;
          }
        }
        /* 0x00524a71 */
        if (*(u32 *)(self + 0x24) != 0xffffffffu && w0 != 0xffffu &&
            *(u16 *)(rec + 0x02) != 0xffffu) {
          u16 w2 = *(u16 *)(rec + 0x02);
          u32 e = *(u32 *)(CM_SELF_A7 + (u32)(s32)(s16)w2 * 6u);
          if (e != 0) {
            u32 f = *(u32 *)(e + 0x69);
            if (f != 0 && *(u32 *)f == *(u32 *)(self + 0x24)) {
              /* 0x00524aa8 */
              *(volatile u16 *)(rec + 0x00) = w2;
              *(volatile u16 *)((u8 *)CM_ARR(gi) + CM_MUL53((u32)i16) + 2) = w0;
            }
          }
        }
        {
          /* 0x00524acc */
          s16 tcnt = *(s16 *)(CM_SELF_A3 + goff + 0x1a);
          if ((s32)(s16)(u16)idx >= (s32)(s16)tcnt - 1) {
            idx = 0u;
          } else {
            idx = idx + 1u;
          }
        }
        if ((u16)idx == (u16)start) {
          goto err310;               /* 0x00524c05 */
        }
      }
      base = CM_SELF_A3;
      team++;
    } while (team < (s32)(*(s16 *)(base + goff + 0x1c)));
  }

  /* 0x00524b9c */
  base = CM_SELF_A3;
  c3c = *(u16 *)(self + 0x3c);
  if ((s16)c3c > 0 && *(u16 *)(base + (u32)(s32)(s16)c3c * 0x68u - 0x61u) == 0x8cu) {
    /* 0x00524bc5 */
    {
      s32 n = (s32)(s16)(u16)(c3c - 3u);
      u8 dl = 5;
      if (n >= 0) {
        s32 k;
        for (k = n; k >= 0; k--) {
          *(u8 *)(base + (u32)k * 0x68u + 0x5b) = dl;
          base = CM_SELF_A3;
          dl = (u8)(dl + *(u8 *)(base + (u32)k * 0x68u + 0x1a));
        }
      }
    }
    return 1u;
  }
  /* 0x00524c75 */
  {
    s32 n = (s32)(s16)(u16)(c3c - 2u);
    base = CM_SELF_A3;
    u8 al = (u8)(*(u8 *)(base + (u32)(s32)(s16)c3c * 0x68u - 0x50u) + 1u);
    if (n >= 0) {
      s32 k;
      for (k = n; k >= 0; k--) {
        *(u8 *)(base + (u32)k * 0x68u + 0x5b) = al;
        base = CM_SELF_A3;
        al = (u8)(al + *(u8 *)(base + (u32)k * 0x68u + 0x1a));
      }
    }
    return 1u;
  }

err310:
  /* 0x00524c05 */
  cm_fn_00944cff(0x009b5944u, 0u, 0u, buf1, buf2);
  cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, 0x009870e8u,
                  (u32)cm_fn_0090d130(), (u32)(void *)buf1, (u32)(void *)buf2, 0x310u);
  cm_fn_005e8290((const char *)0x009870e0, (const char *)(void *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
  return 0xffffffffu;
}
