/* Preferred-image VA 0x008c0080, image base 0x00400000.
   Plain C reconstruction from the original instructions only (pinned CM0102
   3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   ABI read from the listing:
   - 0x008c009a `mov ebx, ecx`; [ebx+0x856], [ebx], [ebx+0x86e] and
     `mov ecx, ebx` before the calls at 0x008c01b3 / 0x022e / 0x032d / 0x04ca /
     0x0527 / 0x05c4 / 0x05d1 -> ECX is `this`.
   - entry ESP = S. After `push -1` (state), `push 0x963b48` (handler),
     `push fs:[0]` (prev), `sub esp,0x6c`, four saved registers, S is fixed:
     0x008c00ac reads arg1 at [esp+0x8c] and 0x008c0135 reads arg2 at
     [esp+0x90] with `ret 8` at 0x008c065a -> two dword stack arguments.
   - no `add esp` follows any callee call except the cdecl 0x00600a50, so every
     other callee pops its own stack arguments (thiscall, receiver = the
     listing's ECX setup).
   - stack locals from S: flag S+0x13, per2 S+0x14, out S+0x18, iv S+0x1c,
     person S+0x20, dv S+0x24, scratch buffer S+0x2c..S+0x7b, SEH prev S+0x7c, handler S+0x80, state S+0x84, arg1 home S+0x8c, arg2 home S+0x90. Offsets are as the listing writes them (from the post-prologue ESP).
   - the original overwrites its caller-owned arg2 home at [esp+0x90] with the
     dword iterator (0x008c040f) and re-reads it as a dword (0x008c01f7,
     0x008c04d4): modelled as one dword local with a byte view.

   Boundaries (explicit unknowns with no consumer evidence in this listing):
   - 0x008c044c `mov dl,[edi+5]` and 0x008c0467 `mov cl,[edi+5]` only replace the
     low byte, so EDX/ECX keep residue from the preceding 0x00600a50 /
     0x0085fc50 calls and both pushes (0x008c0459 -> 0x0085fc50 param 4,
     0x008c0472 -> 0x005968d0 param 2) forward that residue. Modelled
     zero-extended.
   - 0x008c03b6 `setne al` runs while EAX still holds the 0x00849ce0 pointer, so
     the dword pushed at 0x008c03b9 carries its upper 24 bits. Modelled
     zero-extended.
   - the record pointer returned by 0x00849ce0 (0x008c039e, 0x008c062d) and the
     iterator from 0x0068d1b0 are forwarded unchanged; their pointee layout is
     outside this listing. */
#include "cmre.h"

typedef struct {
  u32 prev;
  u32 handler;
  s32 state;
} cm_seh_t;

#define GB_PERSON CM_GLOBAL(u32, 0x00ae23b4)
#define GB_CLUB CM_GLOBAL(u32, 0x00ae23bc)
#define GB_OBJ CM_GLOBAL(u32, 0x00ae1050)
#define GB_OBJ2 CM_GLOBAL(u32, 0x00b7431c)
#define GB_SAVE CM_GLOBAL(u32, 0x00ae1080)
#define GB_X CM_GLOBAL(u32, 0x00ae2a38)

extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004d0c60(u32 self, u32 a, u32 b, u32 c, u32 d, u32 e);
extern u32 CM_THISCALL cm_fn_005968d0(u32 self, u32 a, u32 b);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 a);
extern u32 CM_CDECL cm_fn_00600a50(u32 a, u32 b, u32 c, u32 d, u32 e);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1f0(u32 self, u32 target);
extern u32 CM_THISCALL cm_fn_007875e0(u32 self, u32 club);
extern u32 CM_THISCALL cm_fn_00843e10(u32 self, u32 a, u32 b, u32 c, u32 d);
extern long double CM_THISCALL cm_fn_00846920(u32 self, u32 a, u32 b, u32 c, u32 d,
                                              u32 e, u32 *f);
extern u32 CM_THISCALL cm_fn_00849ce0(u32 self, u32 a, u32 b, u32 c, u32 d);
extern u8 CM_THISCALL cm_fn_00849f00(u32 self, u32 a, u32 b, u32 c);
extern u32 CM_THISCALL cm_fn_0084aeb0(u32 self, u32 a, u32 b);
extern void CM_THISCALL cm_fn_0084b580(u32 self, u32 a, u32 b, u32 c);
extern u32 CM_THISCALL cm_fn_0085e410(u32 self);
extern s32 CM_THISCALL cm_fn_0085fc50(u32 self, u32 a, u32 b, u32 c, u32 d, u32 e,
                                      u32 f, u32 g);
extern u32 CM_THISCALL cm_fn_008c6220(u32 self, u32 a, s32 b, u8 c);
extern void CM_THISCALL cm_fn_008c8090(u32 self, u32 a, u32 b);
extern u32 CM_THISCALL cm_fn_008d0d90(u32 self, u32 object);
extern u32 CM_THISCALL cm_fn_008d76d0(u32 self, u32 item);
extern u32 CM_THISCALL cm_fn_008d7cd0(u32 self, u32 input);
extern void CM_THISCALL cm_fn_008d8310(u32 self, u32 record, u32 option);
extern void CM_THISCALL cm_fn_008d8910(u32 self, u32 a, u32 b, u32 c);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *p);

void CM_THISCALL cm_fn_008c0080(u32 self, u32 arg1, u32 arg2)
{
  volatile cm_seh_t frame;
  u8 buf[0x50];              /* S+0x2c scratch: self of 0x0085e410 / 0x0085fc50 */
  union {
    u32 d;
    u8 b[4];
  } a2;                      /* caller's arg2 home, S+0x90 */
  u8 flag;                   /* S+0x13 */
  u32 rec;                   /* *arg1, current record */
  u32 club;                  /* edi / ebp: GB_CLUB + index*0x6e */
  u32 person;                /* S+0x20: GB_PERSON + rec[2]*0x245 (also ebp) */
  u32 person1;               /* 0x008c017c fresh recomputation, eax */
  u32 per2;                  /* S+0x14 */
  u32 pr;                    /* ebp of the 0x008c0226 branch */
  u32 it;                    /* iterator from 0x0068d1b0 */
  u32 v;
  s32 iv;                    /* S+0x1c int slot */
  u32 out;                   /* S+0x18 out slot */
  u32 r;
  double dv;                 /* S+0x24 */
  long double ld;
  u8 st;
  u8 *p;

  /* 0x008c0080 push -1 / 0x008c0082 push 0x963b48 / 0x008c0087 fs:[0] */
  frame.state = -1;
  frame.handler = 0x00963b48u;
  frame.prev = CM_FS(u32, 0);
  CM_FS(u32, 0) = (u32)&frame;

  flag = 0;                                         /* 0x008c00a2 */
  cm_fn_0085e410((u32)buf);                         /* 0x008c00a7 */
  frame.state = 0;                                  /* 0x008c00b3 [esp+0x84] */
  a2.d = arg2;
  r = *(u32 *)arg1;                                 /* 0x008c00be */
  club = GB_CLUB + (*(u32 *)(r + 0xc)) * 0x6e;      /* edi */
  person = GB_PERSON + (*(u32 *)(r + 8)) * 0x245;   /* ebp */
  v = cm_fn_004cf5a0(GB_OBJ, club);                 /* 0x008c00f6 */
  GB_SAVE = v;                                      /* 0x008c00fd */
  if ((v != 0) && ((*(u8 *)(v + 0x35) & 0x3f) != 5)) {
    per2 = GB_PERSON + (*(u32 *)(v + 4)) * 0x245;   /* 0x008c010f */
  } else {
    per2 = 0;                                       /* 0x008c012b */
  }
  rec = *(u32 *)arg1;                                /* 0x008c0133 */
  *(u8 *)(rec + 0x2e) = 0;                           /* 0x008c013e */
  if (a2.d != 0) {
    *(u8 *)(rec + 0x2d) = 1;                         /* 0x008c014b */
    cm_fn_0084b580(CM_GLOBAL(u32, self + 0x856), club, person, *(u32 *)rec);
  }
  *(u8 *)(rec + 0x2e) = 0;                           /* 0x008c0164 */
  *(u8 *)(rec + 0x2c) = 5;                           /* 0x008c0168 */
  /* 0x008c0161..0x008c017c reloads rec->8 and GB_PERSON; ebp keeps the
     older slot value that 0x008c01e9 / 0x008c020e push again. */
  person1 = GB_PERSON + (*(u32 *)(rec + 8)) * 0x245;
  if (cm_fn_007875e0(GB_OBJ2, person1) != 0)         /* 0x008c0186 */
    flag = 1;                                        /* 0x008c018f */
  if ((per2 != 0) && (cm_fn_007875e0(GB_OBJ2, per2) != 0))
    flag = (u8)(flag + 1);                           /* 0x008c01ac */
  cm_fn_008d76d0(self, rec);                         /* 0x008c01b3 */
  if (*(u8 *)(rec + 0x11) != 0xb)
    goto LAB_03f2;

  /* 0x008c01c2: rec[0x11] == 0xb */
  if (cm_fn_00600a50(person, 0, 1, 0, 0) != 0) {
    a2.b[0] = 1;                                     /* 0x008c01d7 */
  } else {
    a2.b[0] = cm_fn_00849f00(CM_GLOBAL(u32, self + 0x856), club, person, 0);
  }
  v = a2.d;                                          /* 0x008c01f7 dword reread */
  ld = cm_fn_00846920(CM_GLOBAL(u32, self + 0x856), club, person, 0, 0, v, &out);
  if (!(ld < CM_GLOBAL(double, 0x00969040)))          /* 0x008c0215 fcomp */
    goto LAB_03f2;
  cm_fn_008d8310(self, rec, out);                    /* 0x008c022e */
  *(u8 *)(rec + 0x2c) = 0xf;                         /* 0x008c0236 */
  *(u8 *)(rec + 0x2e) = 3;                           /* 0x008c023a */
  club = GB_CLUB + (*(u32 *)(rec + 0xc)) * 0x6e;     /* 0x008c0233..0x008c0252 */
  v = cm_fn_004cf5a0(GB_OBJ, club);                  /* 0x008c0256 */
  GB_SAVE = v;                                       /* 0x008c0261 */
  if (v != 0)
    pr = GB_PERSON + (*(u32 *)(v + 4)) * 0x245;      /* 0x008c026a */
  else
    pr = 0;                                          /* 0x008c027c */
  cm_fn_0084aeb0(CM_GLOBAL(u32, self + 0x856),
                 GB_PERSON + (*(u32 *)(rec + 8)) * 0x245, club);  /* 0x008c0296 */
  if (*(u32 *)(rec + 4) != 0) {
    r = *(u32 *)(rec + 4);
    *(u32 *)(r + 0xa) = *(u32 *)(r + 2);             /* 0x008c02a5 */
    it = cm_fn_0068d1b0(*(u32 *)(rec + 4));          /* 0x008c02ab */
    while (it != 0) {
      cm_fn_0084aeb0(CM_GLOBAL(u32, self + 0x856), pr,
                     GB_CLUB + (*(u32 *)it) * 0x6e); /* 0x008c02d0 */
      it = cm_fn_0068d1b0(*(u32 *)(rec + 4));        /* 0x008c02d8 */
    }
  }
  cm_fn_008c6220(self, rec, 10, 0);                  /* 0x008c02e8 */
  st = *(u8 *)(rec + 0x2c);
  if ((st == 2) || (st == 3) || (st == 0x14) || (st == 0x10) || (st == 4)) {
    goto LAB_0312;
  } else if (st == 0xf) {
    if (*(u8 *)(rec + 0x2e) < 3)                     /* 0x008c0310 jb */
      goto LAB_035e;
  } else {
    goto LAB_035e;
  }
LAB_0312:
  r = *(u32 *)rec;
  if (r != 0) {
    *(u32 *)(r + 0xa) = *(u32 *)(r + 2);
    it = cm_fn_0068d1b0(*(u32 *)rec);
    while (it != 0) {
      v = cm_fn_008d0d90(self, *(u32 *)((*(u32 *)self) + (*(u32 *)it) * 4));
      if (v == 0)
        goto LAB_035e;
      it = cm_fn_0068d1b0(*(u32 *)rec);
    }
  }
  v = *(u32 *)(rec + 0xc);
  p = (u8 *)(CM_GLOBAL(u32, self + 0x86e) + v * 8);
  st = *p;
  if ((st & 1) != 0)
    *p = (u8)(st & 0xfe);                            /* 0x008c035a */
LAB_035e:
  st = *(u8 *)(rec + 0x11);
  v = (st != 0xb) ? 1u : 0u;                         /* 0x008c0368 setne al */
  p = (u8 *)cm_fn_00849ce0(CM_GLOBAL(u32, self + 0x856),
                           GB_PERSON + (*(u32 *)(rec + 8)) * 0x245,
                           GB_CLUB + (*(u32 *)(rec + 0xc)) * 0x6e, v, 0);
  if (p == (u8 *)0)
    goto done;
  v = (*(u8 *)p != 0xb) ? 1u : 0u;                   /* 0x008c03b6 setne al */
  cm_fn_00843e10(CM_GLOBAL(u32, self + 0x856),
                 GB_CLUB + (*(u32 *)(rec + 0xc)) * 0x6e,
                 GB_PERSON + (*(u32 *)(rec + 8)) * 0x245, 1, v);
  goto done;

LAB_03f2:
  r = *(u32 *)(rec + 4);                             /* 0x008c03f2 */
  if (r == 0)
    goto LAB_05bc;
  *(u32 *)(r + 0xa) = *(u32 *)(r + 2);               /* 0x008c0400 */
  it = cm_fn_0068d1b0(*(u32 *)(rec + 4));            /* 0x008c0406 */
  a2.d = it;                                         /* 0x008c040f */
  if (it == 0)
    goto LAB_0598;

LAB_041c:
  v = *(u32 *)it;                                    /* 0x008c041c */
  club = GB_CLUB + v * 0x6e;                         /* ebp at 0x008c0439 */
  if (cm_fn_00600a50(per2, 0, 1, 0, 0) != 0)         /* 0x008c043c */
    *(u8 *)(it + 5) = 2;                             /* 0x008c0448 */
  {
    u8 b5 = *(u8 *)(it + 5);                         /* 0x008c044c */
    u8 b5b;
    iv = cm_fn_0085fc50((u32)buf, club, per2, 0xffffffffu, (u32)b5, 0xb, 0, 0);
    dv = (double)iv;                                 /* 0x008c0473 fild/fstp */
    b5b = *(u8 *)(it + 5);                           /* 0x008c0467 re-read */
    v = cm_fn_005a0590(GB_X, per2);                  /* 0x008c0483 */
    v = cm_fn_005968d0(v, club, (u32)b5b);           /* 0x008c048a */
    iv = (s32)v;
    if (!(((double)iv) * CM_GLOBAL(double, 0x00968940) < dv))
      goto LAB_0551;                                 /* 0x008c04a6 je */
  }
  v = cm_fn_004d0c60(GB_OBJ, club, person, 0, 0xffffffffu, 0);  /* 0x008c04be */
  v = v + *(u32 *)(rec + 0x1b);                      /* 0x008c04c8 */
  cm_fn_008d8910(self, rec, club, v);                /* 0x008c04cf */
  cm_fn_0068d1f0(*(u32 *)(rec + 4), a2.d);           /* 0x008c04df */
  p = (u8 *)(CM_GLOBAL(u32, self + 0x86e) + (*(u32 *)club) * 8 + 2);
  *p = (u8)(*p - 1);                                 /* 0x008c04f7 dec */
  *(u32 *)(rec + 0x1b) = v;                          /* 0x008c04ff */
  if (per2 != 0) {
    if (cm_fn_00600a50(per2, 0, 1, 0, 0) == 0) {     /* 0x008c050f */
      cm_fn_008c8090(self, arg1, 1);                 /* 0x008c0527 */
      st = *(u8 *)(rec + 0x2c);
      if ((st == 2) || (st == 3) || (st == 0x14) || (st == 0x10) || (st == 4)) {
        goto LAB_056b;
      } else if (st == 0xf) {
        if (*(u8 *)(rec + 0x2e) >= 3)                /* 0x008c054f jae */
          goto LAB_056b;
      }
    }
  }

LAB_0551:
  v = cm_fn_0068d1b0(*(u32 *)(rec + 4));             /* 0x008c0554 */
  a2.d = v;                                          /* 0x008c055b */
  if (v == 0)
    goto LAB_0598;
  it = v;
  goto LAB_041c;

LAB_056b:
  r = *(u32 *)(rec + 4);                             /* 0x008c056b */
  if (*(u16 *)r != 0)                                /* 0x008c056e cmp word */
    goto done;
  if (r != 0) {
    cm_fn_0068d040(r);                               /* 0x008c057e */
    cm_fn_00944c94((void *)r);                       /* 0x008c0584 */
  }
  *(u32 *)(rec + 4) = 0;                             /* 0x008c058c */
  goto done;

LAB_0598:
  r = *(u32 *)(rec + 4);                             /* 0x008c0598 */
  if (*(u16 *)r != 0)
    goto LAB_05bc;
  if (r != 0) {
    cm_fn_0068d040(r);
    cm_fn_00944c94((void *)r);
  }
  *(u32 *)(rec + 4) = 0;
LAB_05bc:
  if (flag != 0)
    cm_fn_008d7cd0(self, rec);                        /* 0x008c05c7 */
  cm_fn_008c6220(self, rec, 0, 1);                    /* 0x008c05d3 */
  if (*(u32 *)(rec + 4) != 0) {
    if (cm_fn_00600a50(per2, 0, 1, 0, 0) == 0) {      /* 0x008c05ec */
      r = *(u32 *)(rec + 4);
      *(u32 *)(r + 0xa) = *(u32 *)(r + 2);            /* 0x008c05fe */
      it = cm_fn_0068d1b0(*(u32 *)(rec + 4));         /* 0x008c0604 */
      while (it != 0) {
        v = GB_CLUB + (*(u32 *)it) * 0x6e;            /* 0x008c0622 */
        p = (u8 *)cm_fn_00849ce0(CM_GLOBAL(u32, self + 0x856), per2, v, 0, 0);
        if (p != (u8 *)0)
          *(u32 *)(p + 0x17) = *(u32 *)(rec + 0x20);  /* 0x008c0639 */
        it = cm_fn_0068d1b0(*(u32 *)(rec + 4));       /* 0x008c063f */
      }
    }
  }
done:
  CM_FS(u32, 0) = frame.prev;                         /* 0x008c0650 */
  return;
}
