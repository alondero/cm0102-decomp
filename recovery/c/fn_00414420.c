/* fn_00414420, preferred-image VA 0x00414420, image base 0x00400000.
   Translated from the original CM0102 3.9.68 instructions; pinned binary
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   Convention: thiscall.  ECX is read before written (`mov edi, ecx` at
   0x0041443f, later `[edi+8]` at 0x00414499), the three arguments are at
   [esp+4]/[esp+8]/[esp+0xc] and the routine ends with `ret 0xc`
   (0x004147ec).

   SEH frame: `push -1` (0x00414420), `push 0x953d6b` (0x00414422), the old
   fs:[0] pushed (0x0041442d), fs:[0] linked to esp (0x0041442e), the state
   dword cleared at 0x00414455 and the previous record restored at
   0x004147d4 (`mov ecx, [esp+0x168]; mov fs:[0], ecx`).

   Stack model.  Let B be esp after `sub esp, 0x158` (0x00414435) and the
   four saved registers (0x0041443b..0x0041443e).  Saved registers occupy
   B+0x00..B+0x0f, the scratch frame B+0x10..B+0x167, the SEH record
   B+0x168..B+0x173 and the return address B+0x174.  The epilogue pops the
   four registers and then `add esp, 0x164` (scratch 0x158 + the three SEH
   dwords 0xc), which accounts for every byte; the argument pushes of the
   thiscall callees are therefore callee-cleaned, and the cdecl ones are
   released by the `add esp` at 0x004144e4, 0x004145a8, 0x004146ed,
   0x00414728, 0x00414741 and 0x0041477c.  Each `[esp+N]` below is resolved
   at its own instruction with the pushes live at that point; where a store
   sits between the pushes of the next call its offset is four bytes higher
   (0x0041447f -> B+0x28, 0x0041448c -> B+0x34, 0x00414692 -> B+0x1c,
   0x0041469f -> B+0x10, 0x004146ac -> B+0x14). */
#include "cmre.h"
/* The entry point pops three stack arguments at preferred-image VA 0x004147ec. */

#define PTR32(a) ((void *)(unsigned long)(a))

/* Callee boundaries: ECX receiver plus the right-to-left pushes at each
   original call site. */
extern u16 CM_THISCALL cm_fn_00418140(int param_1, int *param_2);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae770(u32 self, u32 addition);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a,
                                      u32 key_b);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output,
                                   u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third,
                                   u32 date);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first,
                                                     u32 second);
/* Variadic: 0x004144d8 pushes five arguments, 0x00414723 seven and
   0x0041473c three, each released by its own `add esp`. */
extern char *CM_CDECL cm_fn_0066f4e0(int param_1, const char *param_2, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern u32 CM_THISCALL cm_fn_00786d30(u32 self, u32 a1, u32 a2, u32 a3, u32 a4,
                                      u32 a5);
extern u32 CM_CDECL cm_fn_007e4920(u32 source, u32 destination);

#define DAT_00ae23b4 CM_GLOBAL(u32, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(u32, 0x00ae23bc)
#define DAT_00b7431c CM_GLOBAL(u32, 0x00b7431c)
#define DAT_00b74c26 CM_GLOBAL(u32, 0x00b74c26)
#define DAT_00b77c7a CM_GLOBAL(s16, 0x00b77c7a)

#define STR_00987e5c ((const char *)(unsigned long)0x00987e5cu)
#define STR_00987e94 ((const char *)(unsigned long)0x00987e94u)
#define STR_00987ef4 ((const char *)(unsigned long)0x00987ef4u)
#define STR_00987f64 ((const char *)(unsigned long)0x00987f64u)

/* Scratch frame, B+0x10..B+0x167.  Offsets below are relative to the frame
   start S = B+0x10. */
typedef struct {
  u32 id[4];     /* S+0x00 = B+0x10..B+0x1c.  First arm: the sixteen bytes
                    0x007e4920 copies here, later sent as the 0x00786d30
                    values for indices 7, 8, 9 and 6 (0x004145f9..0x0041464d)
                    and as the three 0x0053e140 arguments plus its person
                    index.  Second arm: 0x00785830 indices 7, 8, 9 and 6
                    (0x00414692..0x004146b5). */
  u32 obj[2];    /* S+0x10 = B+0x20: receiver of 0x0054a110
                    (0x00414441 `lea ecx, [esp+0x20]`); nothing else in this
                    routine addresses these eight bytes. */
  u32 w28;       /* S+0x18 = B+0x28: 0x00785830 index 2, then [eax] of the
                    0x00549ef0 result (stored 0x00414522, word read
                    0x00414526) */
  u32 w2c;       /* S+0x1c = B+0x2c: [eax+4] of that result (0x0041452f) */
  u32 w30;       /* S+0x20 = B+0x30: 0x00785830 index 4, tested at
                    0x004144f3 */
  u32 w34;       /* S+0x24 = B+0x34: 0x00785830 index 3, and the receiver of
                    0x00549ef0 (0x00414514 `lea ecx, [esp+0x3c]`) */
  u32 w38;       /* S+0x28 = B+0x38: not addressed by this routine */
  u8 fmt[0x12c]; /* S+0x2c = B+0x3c: output buffer of 0x0053e140
                    (0x004146d7 `lea eax, [esp+0x44]` with esp = B-8) and
                    its 0x12c byte count; ends at B+0x167 */
} frame_t;

/* SEH registration record pushed at 0x00414420..0x0041442e. `prev` is read
   back at 0x004147d4 as [esp+0x168], so the record sits at B+0x168 with the
   state dword last (the value pushed first). */
typedef struct {
  u32 prev;
  u32 handler;
  u32 state;
} seh_record;

void CM_THISCALL cm_fn_00414420(u32 self, u32 arg1, u32 arg2, u32 arg3)
{
  frame_t s;
  volatile seh_record seh;
  u32 idx0;
  u32 idx1;
  u32 obj;
  u32 rec;
  u32 eobj;
  u32 bi;

  seh.state = 0xffffffffu;                         /* 0x00414420 push -1 */
  seh.handler = 0x00953d6bu;                       /* 0x00414422 */
  seh.prev = (u32)(unsigned long)CM_FS(void *, 0); /* 0x00414427 */
  CM_FS(void *, 0) = (void *)(unsigned long)&seh.prev; /* 0x0041442e */

  cm_fn_0054a110((u16 *)&s.obj[0]); /* 0x00414445, ecx = B+0x20 */
  seh.state = 0u;                   /* 0x00414455, B+0x170 */

  /* 0x00414460..0x00414495: 0x00785830 indices 0..4 on arg1. */
  idx0 = (u32)cm_fn_00785830(PTR32(arg1), 0u);
  idx1 = (u32)cm_fn_00785830(PTR32(arg1), 1u);
  s.w28 = (u32)cm_fn_00785830(PTR32(arg1), 2u);  /* 0x0041447f, B+0x28 */
  s.w34 = (u32)cm_fn_00785830(PTR32(arg1), 3u);  /* 0x0041448c, B+0x34 */
  s.w30 = (u32)cm_fn_00785830(PTR32(arg1), 4u);  /* 0x00414495, B+0x30 */

  {
    u32 p8 = *(u32 *)PTR32(self + 8u);    /* 0x00414499 */
    u32 e1 = *(u32 *)PTR32(p8 + idx0 * 4u); /* 0x0041449c */
    u32 e2 = *(u32 *)PTR32(e1 + 4u);      /* 0x004144a8 */
    obj = *(u32 *)PTR32(e2 + idx1 * 4u);  /* 0x004144ab */
  }
  rec = *(u32 *)PTR32(obj + 5u); /* 0x004144ae */

  if (arg3 == 0u) { /* 0x0041449f / 0x004144b1 */
    int c = (int)*(s8 *)PTR32(rec + 0x52u); /* 0x004144b3 movsx */
    (void)cm_fn_0066f4e0((int)0x00de1f64, STR_00987f64, c,
                         c, rec + 0x38u); /* 0x004144b7..0x004144d8 */
  } else {
    int c = (int)*(s8 *)PTR32(rec + 0x37u); /* 0x004144c4 movsx */
    (void)cm_fn_0066f4e0((int)0x00de1f64, STR_00987ef4, c,
                         c, rec + 4u); /* 0x004144c8..0x004144d8 */
  }

  (void)cm_fn_004ae660(PTR32(arg2), 0x00de1f64u); /* 0x004144ee */

  if (s.w30 == 0u) { /* 0x004144f3 / 0x004144f9 */
    eobj = *(u32 *)PTR32(obj + 0x1fu); /* 0x004144ff */
    if (eobj == 0u) goto L654;         /* 0x00414502 / 0x00414504 */

    {
      /* 0x0041450a..0x00414518: receiver B+0x34, then the B+0x28 value,
         then the B+0x34 value. */
      u32 a1 = s.w28;
      u32 a2 = s.w34;
      unsigned long long r = cm_fn_00549ef0(PTR32(&s.w34), a1, a2);
      u32 p = (u32)r;
      u32 d0 = *(u32 *)PTR32(p);      /* 0x0041451d */
      u32 d1 = *(u32 *)PTR32(p + 4u); /* 0x0041451f */
      u16 hiw;
      u16 compared;

      s.w28 = d0; /* 0x00414522 */
      hiw = *(u16 *)((u8 *)&s.w28 + 2u); /* 0x00414526, word view of the
                                            slot just stored */
      compared = *(volatile u16 *)PTR32(eobj + 0x3au);
      *(volatile u32 *)&s.w2c = d1;
      if (hiw != compared) goto L654;
      if ((u16)d0 != *(u16 *)PTR32(eobj + 0x38u)) goto L654; /* 0x00414539 */
    }

    {
      u32 key = (u32)(s32)DAT_00b77c7a;  /* 0x00414543 movsx */
      u32 gv;
      u32 base;
      u32 off;
      u16 hit;

      hit = cm_fn_00418140(
          (int)eobj,
          (int *)PTR32(*(u32 *)PTR32(0x00b74c26u + key * 0x300u)));
      /* 0x0041454a..0x00414559: (3*key) << 8 = key * 0x300, table entry at
         0x00b74c26, receiver eobj. */

      if ((s16)hit < 0) goto L654; /* 0x0041455e / 0x00414561 jl */

      base = *(u32 *)PTR32(eobj);      /* 0x00414578 */
      off = (u32)(s32)(s16)hit * 0xeu; /* 0x00414567 movsx, 0x0041456e
                                          `lea edx,[eax*8]; sub edx,eax`
                                          then the *2 of the scaled index */
      bi = *(u32 *)PTR32(base + off + 4u); /* 0x00414580 */
      {
        u32 fld = *(u32 *)PTR32(base + off); /* 0x00414584 / 0x00414587 */
        /* 0x00414589..0x00414592: eax + 5*eax, +2*that, +4*that = *110 */
        u32 src = DAT_00ae23bc + fld * 110u;

        (void)cm_fn_007e4920(src, (u32)(unsigned long)PTR32(&s.id[0]));
      }

      /* 0x0041459b re-reads the key global, 0x004145b5 the table entry. */
      gv = *(u32 *)PTR32(0x00b74c26u +
                         (u32)((s32)DAT_00b77c7a * 0x300));

      (void)cm_fn_00786d30(DAT_00b7431c, gv, *(u32 *)PTR32(arg1 + 0xd6u), 4u,
                           1u, 0u); /* 0x004145a2..0x004145c5 */
      (void)cm_fn_00786d30(DAT_00b7431c, gv, *(u32 *)PTR32(arg1 + 0xd6u), 5u,
                           bi, 0u); /* 0x004145ca..0x004145dd */
      (void)cm_fn_00786d30(DAT_00b7431c, gv, *(u32 *)PTR32(arg1 + 0xd6u), 6u,
                           s.id[3], 0u); /* 0x004145e2..0x004145f9 */
      (void)cm_fn_00786d30(DAT_00b7431c, gv, *(u32 *)PTR32(arg1 + 0xd6u), 7u,
                           s.id[0], 0u); /* 0x004145fe..0x00414615 */
      (void)cm_fn_00786d30(DAT_00b7431c, gv, *(u32 *)PTR32(arg1 + 0xd6u), 8u,
                           s.id[1], 0u); /* 0x0041461a..0x00414631 */
      (void)cm_fn_00786d30(DAT_00b7431c, gv, *(u32 *)PTR32(arg1 + 0xd6u), 9u,
                           s.id[2], 0u); /* 0x00414636..0x0041464d */
    }
    goto L146b9; /* 0x00414652 */

  L654:
    {
      u32 p5 = *(u32 *)PTR32(obj + 5u); /* 0x00414654 */
      (void)cm_fn_004ae8a0(arg2, (const char *)(unsigned long)(p5 + 0x38u),
                           0x7d4u, p5); /* 0x00414659..0x00414663 */
    }
    {
      u32 p5b = *(u32 *)PTR32(obj + 5u); /* 0x00414668 reload */
      (void)cm_fn_004ae8a0(arg2, (const char *)(unsigned long)(p5b + 4u),
                           0x7d4u, p5b); /* 0x0041466b..0x00414675 */
    }
    goto L7d4;
  } else {
    bi = (u32)cm_fn_00785830(PTR32(arg1), 5u);  /* 0x0041467a..0x00414687 */
    s.id[3] = (u32)cm_fn_00785830(PTR32(arg1), 6u);  /* 0x00414692 */
    s.id[0] = (u32)cm_fn_00785830(PTR32(arg1), 7u);  /* 0x0041469f */
    s.id[1] = (u32)cm_fn_00785830(PTR32(arg1), 8u);  /* 0x004146ac */
    s.id[2] = (u32)cm_fn_00785830(PTR32(arg1), 9u);  /* 0x004146b5 */
  }

L146b9:
  if (arg3 == 0u) goto L7d4; /* 0x004146b9 / 0x004146c2 */

  /* 0x004146c8..0x004146e8: seven cdecl arguments, one `add esp, 0x1c`.
     Push order at the site is id[3] (0x004146d0), 1 (0x004146d5), 0x12c
     (0x004146db), &fmt (0x004146e0, `lea eax,[esp+0x44]` with two pushes
     live = S+0x2c), id[2] (0x004146e5), id[1] (0x004146e6), id[0]
     (0x004146e7), so right-to-left the callee sees id[0], id[1], id[2],
     &fmt, 0x12c, 1, id[3]. */
  (void)cm_fn_0053e140(s.id[0], s.id[1], s.id[2], (u32)(unsigned long)&s.fmt[0],
                       0x12cu, 1u, s.id[3]);

  if (bi == 0xffffffffu) { /* 0x004146f0 */
    (void)cm_fn_0066f4e0((int)0x00de1f64, STR_00987e5c,
                         (u32)(unsigned long)&s.fmt[0]); /* 0x0041472d */
  } else {
    u32 rec2 = DAT_00ae23b4 + bi * 0x245u; /* 0x004146f5..0x00414705 */
    int c = (int)*(s8 *)PTR32(rec2 + 0x52u); /* 0x0041470d movsx */

    (void)cm_fn_0066f4e0((int)0x00de1f64, STR_00987e94, c, c, 0x64u,
                         rec2 + 0x38u,
                         (u32)(unsigned long)&s.fmt[0]); /* 0x00414723 */
  }

  (void)cm_fn_004ae770(arg2, 0x00de1f64u); /* 0x0041474b */

  /* 0x00414750..0x00414777: five cdecl arguments, `add esp, 0x14`. */
  if (cm_fn_0053e990(DAT_00ae23bc + s.id[3] * 110u, s.id[0], s.id[1], s.id[2],
                     0u) != 0u) { /* 0x0041477f / 0x00414781 */
    /* 0x00414783..0x004147a6 recompute the same record address. */
    (void)cm_fn_004ae8a0(arg2, (const char *)PTR32(&s.fmt[0]), 0x7d7u,
                         DAT_00ae23bc + s.id[3] * 110u);
  }

  if (bi == 0xffffffffu) goto L7d4; /* 0x004147ab */
  {
    u32 rec3 = DAT_00ae23b4 + bi * 0x245u; /* 0x004147b0..0x004147c0 */
    (void)cm_fn_004ae8a0(arg2, (const char *)(unsigned long)(rec3 + 0x38u),
                         0x7d5u, rec3); /* 0x004147c3..0x004147cf */
  }

L7d4:
  CM_FS(void *, 0) = (void *)(unsigned long)seh.prev; /* 0x004147d4..0x004147df */
  return;
}
