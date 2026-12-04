/* cm_fn_005df790 (preferred-image VA 0x005df790, image base 0x00400000) reconstructed
   from the original instructions of CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   ABI evidence:
   - `ret 4` at 0x005dfd65 pops one stack argument; ECX is read before written
     (`mov ebp, ecx` at 0x005df7b3), so thiscall with one stack argument.
   - 0x0092fe80: 11 pushed dwords (0x005df861..0x005df877, and again
     0x005df8b6..0x005df8d0, 0x005df910.., 0x005df96a.., 0x005df9c4..,
     0x005dfa1e.., 0x005dfb3d.., 0x005dfb9c.., 0x005dfcc0.., 0x005dfd25..),
     `mov ecx, eax` immediately before each call, and no caller `add esp`
     after them (0x005df87a -> 0x005df883): thiscall, 11 args, callee pops.
   - 0x008af520: 10 pushed dwords (0x005dfa7b..0x005dfa91, 0x005dfbfe..0x005dfc14),
     `mov ecx, eax` at 0x005dfa92 / 0x005dfc15, no caller cleanup: 10 args.
   - 0x00766e10: 12 pushed dwords (0x005dfad6..0x005dfafc, 0x005dfc59..0x005dfc80),
     `mov ecx, eax` at 0x005dfafe / 0x005dfc81, no caller cleanup: 12 args.
   - 0x00944cff: 5 pushes (0x005df7e2..0x005df7e6), cleaned by `add esp, 0x14`
     at 0x005df7f0: cdecl, 5 args.
   - 0x0090d130 takes no arguments; the three earlier pushes at
     0x005df7fe..0x005df801 are deferred arguments to 0x00944c9f.
   - 0x00944cf1 / 0x00944e46: one pushed dword and `add esp, 4` after the call.

   Stack frame: with L = esp after `sub esp, 0x208` at 0x005df7a5 (the three SEH
   pushes at 0x005df790..0x005df79d occupy L+0x208..L+0x213):
   - L+0x000: element-allocation temp, `mov dword ptr [esp+0x10], eax` at
     esp = L-0x14 (0x005df840, 0x005df89d, 0x005df8f7, ...).  Never read back.
   - L+0x004: word local written at 0x005df7bb (`mov word ptr [esp+0x14], ax`,
     esp = L-0x14 there because of the `push 0x38` at 0x005df7b6) and read as a
     full dword at 0x005dfacf / 0x005dfadb and 0x005dfc52 / 0x005dfc5e for the
     0x00766e10 arguments (the upper half is never initialized by this code).
   - L+0x008: 256-byte buffer (`lea [esp+0x14]` at esp = L-0x10, 0x005df7d7 and
     0x005df7f3): 5th argument of 0x00944cff, 2nd of 0x0090d130.
   - L+0x108: 256-byte buffer (`lea [esp+0x114]`): 4th of 0x00944cff, 1st of
     0x0090d130.
   - L+0x208: SEH record { prev, handler, state }, linked at 0x005df790..0x005df79e
     (state stores at `[esp+0x224]`/`[esp+0x220]`, esp = L-0x14 / L-0x10) and
     unlinked at 0x005dfd4e..0x005dfd58.
   The stack argument is at L+0x218 (`mov ebx, dword ptr [esp+0x228]`, esp = L-0x10).

   Object fields of `this`: +4 receives the 0x38-byte allocation result
   (`mov dword ptr [ebp+4], eax` at 0x005df7d2, read back as the element-array
   base at every `mov ecx, dword ptr [ebp+4]`), +8 receives the word 0xe
   (0x005df7c2), +0x13 is read as a full dword into EDI (0x005df7b8). */
#include "cmre.h"

#define DAT_009cf54c CM_GLOBAL(u32, 0x009cf54c)
#define DAT_009cf550 CM_GLOBAL(u32, 0x009cf550)
#define DAT_009cfb04 CM_GLOBAL(u32, 0x009cfb04)
#define DAT_009cfb08 CM_GLOBAL(u32, 0x009cfb08)
#define DAT_009cfb0c CM_GLOBAL(u32, 0x009cfb0c)
#define DAT_009cfbf8 CM_GLOBAL(u32, 0x009cfbf8)
#define DAT_009cfbfc CM_GLOBAL(u32, 0x009cfbfc)
#define DAT_009cfc68 CM_GLOBAL(u32, 0x009cfc68)
#define DAT_009cfc6c CM_GLOBAL(u32, 0x009cfc6c)
#define DAT_009cfc70 CM_GLOBAL(u32, 0x009cfc70)
#define DAT_009cfc74 CM_GLOBAL(u32, 0x009cfc74)
#define DAT_009cfc78 CM_GLOBAL(u32, 0x009cfc78)
#define DAT_009cfc7c CM_GLOBAL(u32, 0x009cfc7c)
#define DAT_009cfcdc CM_GLOBAL(u32, 0x009cfcdc)
#define DAT_009cfce0 CM_GLOBAL(u32, 0x009cfce0)
#define DAT_009cfd0c CM_GLOBAL(u32, 0x009cfd0c)
#define DAT_00ae2c92 CM_GLOBAL(u16, 0x00ae2c92)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00766e10(void *self, u32 arg_04, u32 arg_08, u32 arg_0c, u32 arg_10, u32 arg_14, u32 arg_18, u32 arg_1c, u32 arg_20, u32 arg_24, u32 arg_28, u32 arg_2c, u32 arg_30);
extern u32 CM_THISCALL cm_fn_008af520(void *self, u32 arg_04, u32 arg_08, u32 arg_0c, u32 arg_10, u32 arg_14, u32 arg_18, u32 arg_1c, u32 arg_20, u32 arg_24, u32 arg_28);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 * CM_THISCALL cm_fn_0092fe80(u32 *self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

struct cm_seh_frame {
  void *volatile prev;
  void *volatile handler;
  volatile u32 state;
};

void CM_THISCALL cm_fn_005df790(void *self, u32 param_2)
{
  u8 *s = (u8 *)self;
  /* One scratch allocation covering L+0x000..L+0x213: the two 256-byte buffers, the
     allocation temp, the word local and the SEH record above them. */
  u8 loc[0x214];
  struct cm_seh_frame *frame = (struct cm_seh_frame *)(loc + 0x208);
  u16 lang;
  u32 edi;
  u32 idx;
  u32 p;
  u32 r;
  u32 *arr;

  frame->state = 0xffffffffu;                 /* 0x005df790 push -1 */
  frame->handler = (void *)0x0095a7c4u;       /* 0x005df792 push 0x0095a7c4 */
  frame->prev = CM_FS(void *, 0);             /* 0x005df797 */
  CM_FS(void *, 0) = (void *)frame;           /* 0x005df79e */

  lang = DAT_00ae2c92;                        /* 0x005df7ab */
  edi = *(u32 *)(s + 0x13);                   /* 0x005df7b8 */
  *(volatile u16 *)(loc + 4) = lang;          /* 0x005df7bb */
  idx = 0;                                    /* 0x005df7c0 */
  *(volatile u16 *)(s + 8) = 0xe;             /* 0x005df7c2 */

  p = (u32)cm_fn_00944e46(0x38);              /* 0x005df7c8 */
  *(volatile u32 *)(s + 4) = p;               /* 0x005df7d2 */
  if (p == 0) {
    /* 0x005df7d7..0x005df830 */
    cm_fn_00944cff(0x009cd500u, 0, 0, (void *)(loc + 0x108), (void *)(loc + 8));
    r = (u32)cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, r, loc + 0x108, loc + 8, 0x78);
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
    DAT_00b67a34 = 0;                          /* 0x005df82a */
  }
  else {
    /* element 0x00 */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005df836 */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005df840 */
    frame->state = 0;                          /* 0x005df84d */
    if (p == 0) {
      r = 0;                                   /* 0x005df881 */
    }
    else {
      idx = 1;                                 /* 0x005df856 */
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, 0, DAT_009cfc68, 0x1770, 0x7d0,
                              0xffffffffu, 1, 0, 0, param_2, 1);
    }

    /* element 0x04 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005df883 */
    frame->state = 0xffffffffu;                /* 0x005df888 */
    arr[0] = r;                                /* 0x005df893 */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005df895 */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005df89d */
    frame->state = 1;                          /* 0x005df8a3 */
    if (p == 0) {
      r = 0;                                   /* 0x005df8da */
    }
    else {
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, idx, DAT_009cfc6c, 0x1964, 0x7d0,
                              0xffffffffu, 1, 0, 0, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x08 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005df8dc */
    frame->state = 0xffffffffu;                /* 0x005df8e1 */
    arr[1] = r;                                /* 0x005df8ec */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005df8ef */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005df8f7 */
    frame->state = 2;                          /* 0x005df8fd */
    if (p == 0) {
      r = 0;                                   /* 0x005df934 */
    }
    else {
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, idx, DAT_009cfc70, 0x1964, 0x7d0,
                              0xffffffffu, 1, 0, 0, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x0c */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005df936 */
    frame->state = 0xffffffffu;                /* 0x005df93b */
    arr[2] = r;                                /* 0x005df946 */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005df949 */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005df951 */
    frame->state = 3;                          /* 0x005df957 */
    if (p == 0) {
      r = 0;                                   /* 0x005df98e */
    }
    else {
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, idx, DAT_009cfc74, 0x1964, 0x7d0,
                              0xffffffffu, 1, 0, 0, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x10 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005df990 */
    frame->state = 0xffffffffu;                /* 0x005df995 */
    arr[3] = r;                                /* 0x005df9a0 */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005df9a3 */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005df9ab */
    frame->state = 4;                          /* 0x005df9b1 */
    if (p == 0) {
      r = 0;                                   /* 0x005df9e8 */
    }
    else {
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, idx, DAT_009cfc78, 0x1b58, 0x9c4,
                              0xffffffffu, 1, 0, 0, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x14 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005df9ea */
    frame->state = 0xffffffffu;                /* 0x005df9ef */
    arr[4] = r;                                /* 0x005df9fa */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005df9fd */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005dfa05 */
    frame->state = 5;                          /* 0x005dfa0b */
    if (p == 0) {
      r = 0;                                   /* 0x005dfa42 */
    }
    else {
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, idx, DAT_009cfb04, 0x1d4c, 0x9c4,
                              0xffffffffu, 1, 0, 0, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x18 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005dfa44 */
    frame->state = 0xffffffffu;                /* 0x005dfa4c */
    arr[5] = r;                                /* 0x005dfa57 */
    p = (u32)cm_fn_00944cf1(0x25d);            /* 0x005dfa5a */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005dfa62 */
    frame->state = 6;                          /* 0x005dfa68 */
    if (p == 0) {
      r = 0;                                   /* 0x005dfa9c */
    }
    else {
      r = cm_fn_008af520((void *)p, edi, idx, DAT_009cfcdc, 0, 0, DAT_009cf54c,
                         1, 2, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x1c */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005dfa9e */
    frame->state = 0xffffffffu;                /* 0x005dfaa6 */
    arr[6] = r;                                /* 0x005dfab1 */
    p = (u32)cm_fn_00944cf1(0xa2);             /* 0x005dfab4 */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005dfabc */
    frame->state = 7;                          /* 0x005dfac2 */
    if (p == 0) {
      r = 0;                                   /* 0x005dfb07 */
    }
    else {
      r = cm_fn_00766e10((void *)p, edi, idx, DAT_009cfb08, 0x1770, 0x7d0,
                         DAT_009cf54c, 7, *(volatile u32 *)(loc + 4), 4,
                         *(volatile u32 *)(loc + 4) + 1, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x20 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005dfb09 */
    frame->state = 0xffffffffu;                /* 0x005dfb0e */
    arr[7] = r;                                /* 0x005dfb19 */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005dfb1c */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005dfb24 */
    frame->state = 8;                          /* 0x005dfb2a */
    if (p == 0) {
      r = 0;                                   /* 0x005dfb66 */
    }
    else {
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, idx, DAT_009cfbf8, 0x1770, 0x7d0,
                              DAT_009cf54c, 1, 0, 0, param_2, 0);
      idx = idx + 1;
    }

    /* element 0x24 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005dfb68 */
    frame->state = 0xffffffffu;                /* 0x005dfb6d */
    arr[8] = r;                                /* 0x005dfb78 */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005dfb7b */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005dfb83 */
    frame->state = 9;                          /* 0x005dfb89 */
    if (p == 0) {
      r = 0;                                   /* 0x005dfbc5 */
    }
    else {
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, idx, DAT_009cfc7c, 0x1388, 0x7d0,
                              DAT_009cf54c, 1, 0, 1, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x28 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005dfbc7 */
    frame->state = 0xffffffffu;                /* 0x005dfbcf */
    arr[9] = r;                                /* 0x005dfbda */
    p = (u32)cm_fn_00944cf1(0x25d);            /* 0x005dfbdd */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005dfbe5 */
    frame->state = 10;                         /* 0x005dfbeb */
    if (p == 0) {
      r = 0;                                   /* 0x005dfc1f */
    }
    else {
      r = cm_fn_008af520((void *)p, edi, idx, DAT_009cfce0, 0, 0, DAT_009cf550,
                         1, 2, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x2c */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005dfc21 */
    frame->state = 0xffffffffu;                /* 0x005dfc29 */
    arr[10] = r;                               /* 0x005dfc34 */
    p = (u32)cm_fn_00944cf1(0xa2);             /* 0x005dfc37 */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005dfc3f */
    frame->state = 11;                         /* 0x005dfc45 */
    if (p == 0) {
      r = 0;                                   /* 0x005dfc8a */
    }
    else {
      r = cm_fn_00766e10((void *)p, edi, idx, DAT_009cfb0c, 0x1194, 0x3e8,
                         DAT_009cf550, 7, *(volatile u32 *)(loc + 4), 4,
                         *(volatile u32 *)(loc + 4) + 1, param_2, 1);
      idx = idx + 1;
    }

    /* element 0x30 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005dfc8c */
    frame->state = 0xffffffffu;                /* 0x005dfc91 */
    arr[11] = r;                               /* 0x005dfc9c */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005dfc9f */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005dfca7 */
    frame->state = 12;                         /* 0x005dfcad */
    if (p == 0) {
      r = 0;                                   /* 0x005dfce9 */
    }
    else {
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, idx, DAT_009cfbfc, 0x1194, 0x3e8,
                              DAT_009cf550, 1, 0, 0, param_2, 0);
      idx = idx + 1;
    }

    /* element 0x34 */
    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005dfceb */
    frame->state = 0xffffffffu;                /* 0x005dfcf0 */
    arr[12] = r;                               /* 0x005dfcfb */
    p = (u32)cm_fn_00944cf1(0x2b);             /* 0x005dfcfe */
    *(volatile u32 *)(loc + 0) = p;            /* 0x005dfd06 */
    frame->state = 13;                         /* 0x005dfd0c */
    if (p == 0) {
      r = 0;                                   /* 0x005dfd45 */
    }
    else {
      r = (u32)cm_fn_0092fe80((u32 *)p, edi, idx, DAT_009cfd0c, 0xbb8, 0x3e8,
                              DAT_009cf550, 1, 0, 1, param_2, 1);
    }

    arr = (u32 *)*(volatile u32 *)(s + 4);     /* 0x005dfd47 */
    arr[13] = r;                               /* 0x005dfd4b */
  }

  CM_FS(void *, 0) = frame->prev;              /* 0x005dfd4e..0x005dfd58 */
}
