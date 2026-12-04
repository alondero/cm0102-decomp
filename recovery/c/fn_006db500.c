/* fn_006db500 (match_man.cpp), preferred image VA 0x006db500, image base 0x00400000.
   Pinned binary: CM0102 3.9.68 cm0102.exe, sha256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   thiscall, `ret 0x24` (9 stack dwords + ECX receiver).

   Boundary notes (explicit unknowns, not findings):
   - The five argument assertions (VAs 0x006db579, 0x006db5f0, 0x006db665,
     0x006db6da, 0x006db74d) end in `call 0x00945934` with EAX/ECX/EDX left by
     the error chain (0x944cff, 0x90d130, 0x944c9f, 0x5e8290, 0x5cc7d0,
     0x5a8f60). Those three registers are caller-saved; the downstream
     consumers of their residue (0x006db76e reloads EAX, 0x006db77b reloads
     ECX, 0x006db78e reloads EDX from the argument homes at 0x006db5f5 /
     0x006db580 / entry EDX) are only reached if 0x00945934 returns, which the
     original contract does not state. This translation carries no invented
     zero/default/reload of those registers; the only values written to
     0x1b/0x1f/0x23/0x27/0x12 are the ones the listing stores on the path the
     listing actually shows. EBX/ESI/EDI/EBP are callee-saved and survive the
     chain, so the 0x006dba28 continuation after 0x00945934 depends only on
     reloaded values.
   - Return: the final EAX is `call 0x008983f0` then `mov al, bl`
     (0x006dbb03), so the upper 24 bits are the callee's residue. Reproduced
     as ((r & 0xffffff00) | bl) instead of truncating the result to a byte. */

#include "cmre.h"

extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_0053ca90(volatile u8 *self);
extern u32 CM_CDECL cm_fn_005409b0(u32 *input);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_005fbd00(u32 self, u32 person);
extern u32 CM_THISCALL cm_fn_005fbe20(u32 self, u32 flag, u32 club, u32 person);
extern u32 CM_THISCALL cm_fn_005fd480(u32 self, u32 person);
extern u32 CM_THISCALL cm_fn_005fd6b0(u32 self, u32 person, u32 output);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 CM_CDECL cm_fn_00600e90(u32 self);
extern u8 CM_THISCALL cm_fn_006dbb80(u32 self);
extern s8 CM_THISCALL cm_fn_006dbc50(u32 self, u32 param_2, s8 param_3);
extern u32 CM_THISCALL cm_fn_008983f0(u32 self, u32 arg1, u32 arg2, u32 arg3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void CM_CDECL cm_fn_00945934(u32 param_1);

u32 CM_THISCALL
cm_fn_006db500(u8 *param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5,
               u32 param_6, u32 param_7, u32 param_8, u32 param_9, u32 param_10)
{
  /* One scratch frame for the 0x200 bytes below the four saved registers:
     [esp+0x10] is L+0, [esp+0x110] is L+0x100. */
  u8 L[0x200];
  u8 *const bufA = L;
  u8 *const bufB = L + 0x100;
  char *nm;
  s8 cv;
  u8 bl;
  u32 c;

  if (param_2 == 0) {
    cm_fn_00944cff(0x00a15da4u, 0, 0, bufB, bufA);
    nm = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)nm, (u32)bufB, (u32)bufA, 0x69);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    (void)cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
  }
  if (param_4 == 0) {
    cm_fn_00944cff(0x00a15da4u, 0, 0, bufA, bufB);
    nm = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)nm, (u32)bufA, (u32)bufB, 0x6b);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    (void)cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
  }
  if (param_5 == 0) {
    cm_fn_00944cff(0x00a15da4u, 0, 0, bufA, bufB);
    nm = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)nm, (u32)bufA, (u32)bufB, 0x6d);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    (void)cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
  }
  if (param_7 == 0) {
    cm_fn_00944cff(0x00a15da4u, 0, 0, bufA, bufB);
    nm = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)nm, (u32)bufA, (u32)bufB, 0x6f);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    (void)cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
  }
  if (param_8 == 0) {
    cm_fn_00944cff(0x00a15da4u, 0, 0, bufA, bufB);
    nm = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)nm, (u32)bufA, (u32)bufB, 0x71);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    (void)cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
  }

  /* 0x006db752 */
  if (param_3 != 0) {
    *(u32 *)(param_1 + 0x1b) = param_3;
    *(u32 *)(param_1 + 0x1f) = *(u32 *)(param_3 + 0x69);
  }
  else {
    *(u32 *)(param_1 + 0x1b) = 0;
    *(u32 *)(param_1 + 0x1f) = 0;
  }
  *(u32 *)(param_1 + 0x23) = param_5;
  *(u8 *)(param_1 + 0x18) = (u8)param_6;
  *(u32 *)(param_1 + 0x27) = param_4;
  *(u32 *)(param_1 + 0x2f) = param_7;
  *(u32 *)(param_1 + 0x12) = param_2;
  *(u32 *)(param_1 + 0x37) = param_9;
  *(u32 *)(param_1 + 0x3b) = 0;
  *(u32 *)(param_1 + 0x0e) = 0;
  *(u32 *)(param_1 + 0x0a) = 0;
  *(u32 *)(param_1 + 0x06) = 0;
  *(u32 *)(param_1 + 0x2b) =
      (u32)(param_2 + (u32)((s32)(s8)(u8)param_6 * 6371) + 0x91e2u);
  *(u32 *)(param_1 + 0x33) = param_8;

  /* 0x006db7c1 */
  if ((param_7 == *(u32 *)(param_9 + 0x1c) && *(u8 *)(param_9 + 0x40) == 0) ||
      (param_7 == *(u32 *)(param_9 + 0x20) && *(u8 *)(param_9 + 0x41) == 0)) {
    *(u8 *)(param_1 + 0x19) = 1;
    *(u8 *)(param_1 + 0x1a) = 0;
  }
  else {
    *(u8 *)(param_1 + 0x19) = 0;
    *(u8 *)(param_1 + 0x1a) = 3;
  }

  /* 0x006db7eb */
  c = *(u32 *)(param_1 + 0x1f);
  if (c != 0) {
    *(u16 *)(param_1 + 0x00) = *(u16 *)(c + 0x0a);
    *(u16 *)(param_1 + 0x02) = *(u16 *)(c + 0x08);
    *(u16 *)(param_1 + 0x04) = *(u16 *)(c + 0x0c);
  }

  /* 0x006db80a */
  if (*(u8 *)param_2 != 0) goto L_6dba28;
  if (cm_fn_0053ca90((volatile u8 *)param_7) == 0) goto L_6dba28;
  if (cm_fn_00600a50(param_7, 0, 1, 0, 0) == 0) goto L_6dba28;

  /* 0x006db83a */
  if (cm_fn_005409b0((u32 *)param_7) != 0) {
    u32 nat = *(u32 *)(param_7 + 0x53);
    c = cm_fn_0053b3d0(nat);
    *(u32 *)(param_1 + 0x1b) = *(u32 *)(c + 0xcf);
  }

  /* 0x006db85c */
  cm_fn_005fbe20(CM_GLOBAL(u32, 0x00b63c98), (u32)(s32)*(s8 *)(param_1 + 0x19),
                param_7, *(u32 *)(param_7 + 0xcf));

  /* 0x006db874 */
  {
    u32 *src = (u32 *)cm_fn_005fbd00(CM_GLOBAL(u32, 0x00b63c98), *(u32 *)(param_7 + 0xcf));

    if (src == (u32 *)0 || *(u32 *)(param_1 + 0x2b) == 0) {
      cm_fn_00944cff(0x00a15da4u, 0, 0, bufA, bufB);
      nm = cm_fn_0090d130();
      cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)nm, (u32)bufA, (u32)bufB, 0xbc);
      cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
      CM_GLOBAL(u32, 0x00b67a34) = 0;
      (void)cm_fn_005cc7d0();
      cm_fn_005a8f60();
      cm_fn_00945934(0xffffffffu);
      goto L_6dba28;
    }
    {
      u32 *dst = (u32 *)*(u32 *)(param_1 + 0x2b);
      u32 n = 0x638;

      while (n != 0) {
        *dst = *src;
        src = src + 1;
        dst = dst + 1;
        n = n - 1;
      }
      *(u16 *)dst = *(u16 *)src;
      *(u8 *)((u8 *)dst + 2) = *(u8 *)((u8 *)src + 2);
    }
  }

  /* 0x006db8a7 */
  if (*(u8 *)(param_1 + 0x19) == 0) goto L_6db994;
  if (cm_fn_0053b900((u32 *)param_7) != 0) goto L_6db922;
  if (cm_fn_005fd480(CM_GLOBAL(u32, 0x00b63c98), *(u32 *)(param_7 + 0xcf)) != 0) goto L_6db994;
  goto L_6db8d9;

L_6db922:
  if (*(u8 *)(param_1 + 0x19) == 0) goto L_6db994;
  if (cm_fn_0053b900((u32 *)param_7) == 0) goto L_6db994;
  if (cm_fn_005fd6b0(CM_GLOBAL(u32, 0x00b63c98), *(u32 *)(param_7 + 0xcf), 0) != 0) goto L_6db994;

L_6db8d9:
  c = cm_fn_00600e90(*(u32 *)(param_1 + 0x2f));
  *(u32 *)(param_1 + 0x1b) = c;
  if (c == 0) {
    *(u32 *)(param_1 + 0x1f) = 0;
  }
  else {
    *(u32 *)(param_1 + 0x1f) = *(u32 *)(c + 0x69);
  }
  cv = (s8)cm_fn_006dbc50((u32)param_1, param_8, 1);
  goto L_6db99b;

L_6db994:
  cv = (s8)cm_fn_006dbb80((u32)param_1);

L_6db99b:
  bl = (u8)cv;
  *(u8 *)param_10 = (u8)((*(u8 *)(param_9 + 0x4d) & 0x0f) + 0x0b);
  goto L_6dbac0;

L_6dba28:
  c = *(u32 *)(param_1 + 0x1b);
  if (c != 0) {
    s32 lim = CM_GLOBAL(s32, 0x00ae2364);
    s32 cls = *(s32 *)c;

    if (!(cls < (s32)((u32)lim - 0x10u)) && !(cls >= lim)) {
      if (*(u8 *)(c + 0x5f) != 0) {
        u32 p = cm_fn_00600e90(*(u32 *)(param_1 + 0x2f));

        *(u32 *)(param_1 + 0x1b) = p;
        if (p == 0) {
          *(u32 *)(param_1 + 0x1f) = 0;
        }
        else {
          *(u32 *)(param_1 + 0x1f) = *(u32 *)(p + 0x69);
        }
      }
    }
  }
  cv = (s8)cm_fn_006dbc50((u32)param_1, param_8, 2);
  {
    u32 base = *(u32 *)(param_1 + 0x23);
    u8 cnt = 0;

    bl = (u8)cv;
    *(u8 *)param_10 = 0;
    if ((s8)(u8)((*(u8 *)(param_9 + 0x4d) & 0x0f) + 0x0b) > 0) {
      u8 *q = (u8 *)(base + 0x69);

      do {
        u32 v = *(u32 *)q;

        if (v != 0) {
          u32 w = *(u32 *)v;

          if ((s32)w < CM_GLOBAL(s32, 0x00ae2364)) {
            *(u8 *)param_10 = (u8)(*(u8 *)param_10 + 1);
          }
        }
        cnt = (u8)(cnt + 1);
        q = q + 0x1be;
      } while ((s8)cnt < (s8)(u8)((*(u8 *)(param_9 + 0x4d) & 0x0f) + 0x0b));
    }
  }

L_6dbac0:
  {
    u8 b = *(u8 *)(param_9 + 0x4d);
    s8 hi = (s8)(u8)((u8)(b >> 4) & 0x0f);
    s8 tr = (s8)(u8)((u8)bl - 0x0b);
    s8 mn = (hi < tr) ? hi : tr;
    s32 r = (mn <= 0) ? 0 : (s32)mn;
    u32 flag = (u32)(s32)*(s8 *)(param_1 + 0x19);
    u32 obj = *(u32 *)(param_1 + 0x2f);
    u32 res;

    *(u8 *)(param_1 + 0x17) = (u8)r;
    /* call 0x008983f0; EAX is then patched by `mov al, bl` at 0x006dbb03. */
    res = cm_fn_008983f0(CM_GLOBAL(u32, 0x00de1d08), obj, (u32)param_1 + 0x3f, flag);
    return (u32)((res & 0xffffff00u) | (u32)(u8)bl);
  }
}
