/* fn_005bb160 -- comp\leagues\fra_first.cpp
   Preferred-image VA 0x005bb160, image base 0x00400000.
   Pinned binary: CM0102/Game/cm0102.exe, CM 3.9.68
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   Reconstructed from the original instructions only (listing in the job
   bundle).  Original frame, E = ESP after the four saved registers:

     E+0x218 frame.prev    E+0x21c frame.handler    E+0x220 frame.state
     E+0x20c..E+0x10c  buffer A   E+0x10c..E+0x00c  buffer B

   The two scratch buffers are one contiguous block: buffer at [esp+0x18] is
   the low half, buffer at [esp+0x118] the high half.  Two further original
   frame slots (E+0x14 and E+0x10) are written but never read; they are dead
   stores into this function's own frame and are not reconstructed.
*/
#include "cmre.h"

typedef struct cm_seh_record_ {
  void *prev;
  u32 handler;
  u32 state;
} cm_seh_record;

typedef void (CM_THISCALL *cm_vt_call)(void *self, int arg);

extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4,
                                   void *arg5);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern char * CM_CDECL cm_fn_0090d130(void *param_1, void *param_2,
                                      int param_3);
extern void cm_fn_005e8290(const char * param_1, const char * param_2,
                           int param_3);
extern unsigned long long CM_THISCALL cm_fn_0048c580(void *arg);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 * CM_THISCALL cm_fn_005b91c0(u32 *self, u16 param_2);
extern u32 CM_THISCALL cm_fn_005bc2b0(u32 self);
extern u32 CM_THISCALL cm_fn_005bc410(void *self);
extern u32 * CM_THISCALL cm_fn_005bd600(u32 *param_1, u16 param_2);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);

#define G_int_009cf548 CM_GLOBAL(int, 0x009cf548)
#define G_int_009cf5d8 CM_GLOBAL(int, 0x009cf5d8)
#define G_int_009cf764 CM_GLOBAL(int, 0x009cf764)
#define G_int_00ae2350 CM_GLOBAL(int, 0x00ae2350)
#define G_int_00ae235c CM_GLOBAL(int, 0x00ae235c)
#define G_int_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define G_int_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define G_u32_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* Assertion tail 0x005bb348..0x005bb376, reached from five sites.  Each site
   pushes the same two buffer operands in one order:
     005bb328/005bb329 (or 005bb391/005bb392 etc.) -> args 4 and 5 of
       0x00944cff, which therefore equal args 1 and 2 of 0x0090d130 at
       005bb346/005bb347.
   The format string at 0x009870e8 is "v %s %s %s %d" (three string
   conversions and one integer), and the three 0x0090d130 argument slots are
   still on the stack when 0x00944c9f reads its varargs at 0x005bb358 (no
   callee cleanup ran: the first `add esp` after them is 0x005bb36d).  The
   converted text plus the two buffer pointers plus the line number are
   therefore the varargs, in that stack order. */
static void cm_005bb160_fail(u8 *a4, u8 *a5, int line)
{
  u32 text;

  cm_fn_00944cff(0x009ccb5cu, 0u, 0u, (void *)a4, (void *)a5);
  text = (u32)cm_fn_0090d130((void *)a4, (void *)a5, line);
  cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, text, (u32)a4, (u32)a5,
                 (u32)line);
  cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
  G_u32_00b67a34 = 0;
  return;
}

u32 * CM_THISCALL cm_fn_005bb160(u32 *param_1, u16 param_2, u32 param_3)
{
  cm_seh_record volatile frame;
  u8 block[0x200];
  u8 *buf_lo;                            /* original [esp+0x18]  */
  u8 *buf_hi;                            /* original [esp+0x118] */
  u32 *p1;
  u32 *p2;
  u32 r;
  u32 arg_d;
  u16 arg_w;
  u32 cell;
  u32 head;
  s32 i;
  u8 *rec;
  cm_vt_call vt;

  buf_lo = block;
  buf_hi = block + 0x100;

  /* 0x005bb160..0x005bb16e: SEH prologue, linked in listing order */
  frame.state = 0xffffffffu;             /* 005bb160 push -1 */
  frame.handler = 0x00959981u;           /* 005bb162 push 0x959981 */
  frame.prev = CM_FS(void *, 0);         /* 005bb167 mov eax,fs:[0] */
  CM_FS(void *, 0) = (void *)&frame;     /* 005bb16e mov fs:[0],esp */

  cm_fn_00682200(param_1);               /* 005bb185, ECX = this */

  arg_w = param_2;                       /* 005bb18a mov ax,[esp+0x228] */
  arg_d = param_3;                       /* 005bb192 mov ecx,[esp+0x22c] */

  frame.state = 0;                       /* 005bb1a0 dword store */
  *(u32 *)param_1 = 0x0096aa24u;         /* 005bb1a7 */
  *(u16 *)((u8 *)param_1 + 0x40) = arg_w;/* 005bb1ad */
  *(u32 *)((u8 *)param_1 + 0x04) = arg_d;/* 005bb1b1 */
  *((u8 *)param_1 + 0x50) = 0x0c;        /* 005bb1b4 */

  p1 = (u32 *)(u32)cm_fn_00944cf1(0xa3u);/* 005bb1b8 */
  *(volatile u8 *)&frame.state = 1;      /* 005bb1c8 */
  if (p1 != (u32 *)0x0) {
    cm_fn_0048c580(p1);                  /* 005bb1d4 */
    *p1 = 0x0096a994u;                   /* 005bb1d9 */
    r = (u32)G_int_009cf5d8 * 107u + (u32)G_int_00ae23d0; /* 005bb1df..1f4 */
    *((u8 *)p1 + 0x42) = 1;              /* 005bb1f6 */
    *(u32 *)((u8 *)p1 + 0x04) = r;       /* 005bb1fa */
    *((u8 *)p1 + 0x50) = 0xff;           /* 005bb1fd */
  }
  else {
    p1 = (u32 *)0x0;                     /* 005bb203 */
  }
  *(volatile u8 *)&frame.state = 0;       /* 005bb20a */
  *(u32 *)((u8 *)param_1 + 0xee) = (u32)p1; /* 005bb211 */

  p1 = (u32 *)(u32)cm_fn_00944cf1(0xa3u);/* 005bb217 */
  *(volatile u8 *)&frame.state = 2;      /* 005bb227 */
  if (p1 != (u32 *)0x0) {
    cm_fn_0048c580(p1);                  /* 005bb233 */
    *p1 = 0x0096a904u;                   /* 005bb238 */
    r = (u32)G_int_009cf548 * 107u + (u32)G_int_00ae23d0; /* 005bb23e..253 */
    *((u8 *)p1 + 0x42) = 1;              /* 005bb255 */
    *(u32 *)((u8 *)p1 + 0x04) = r;       /* 005bb259 */
    *((u8 *)p1 + 0x50) = 0xff;           /* 005bb25c */
  }
  else {
    p1 = (u32 *)0x0;                     /* 005bb262 */
  }
  *(volatile u8 *)&frame.state = 0;       /* 005bb268 */
  *(u32 *)((u8 *)param_1 + 0xf2) = (u32)p1; /* 005bb26f */

  r = cm_fn_00687b10((int *)param_1, 1); /* 005bb275 */
  if (r != 0) goto unlink;               /* 005bb27c */

  /* 0x005bb282..0x005bb2ff: rewrite of the 0x00ae23b4 record array.  The
     guard at 0x005bb2b8 re-tests a pointer already known non-zero at
     0x005bb2a5; that branch is unreachable and is not reconstructed. */
  /* Original load order at 0x005bb282/0x005bb288/0x005bb292:
     0x00ae2350, then 0x00ae23b4, then 0x00ae235c. */
  head = (u32)G_int_00ae2350;            /* 005bb282 */
  cell = (u32)G_int_00ae23b4;            /* 005bb288 */
  i = 0;                                 /* 005bb28d */
  r = (u32)G_int_00ae235c - 2u * head;   /* 005bb292..005bb29a */
  if ((s32)r > 0) {                      /* 005bb29c */
    rec = (u8 *)(cell + 0x57u);          /* 005bb29e */
    do {
      cell = *(u32 *)rec;                       /* 005bb2a1 */
      if (cell != 0) {
        head = *(u32 *)(u32)cell;               /* 005bb2a7 */
        if (head == (u32)G_int_009cf5d8) {
          *(u32 *)(rec + 9) = cell;             /* 005bb2b3 */
        }
        else {
          head = *(u32 *)(u32)cell;             /* 005bb2bc reload */
          if (head != (u32)G_int_009cf548) goto next_row; /* 005bb2c6 */
          *(u32 *)(rec + 9) = 0;                /* 005bb2c8 */
        }
        *(u32 *)rec = (u32)G_int_009cf764 * 107u + (u32)G_int_00ae23d0;
      }
    next_row:
      head = (u32)G_int_00ae2350;                /* 005bb2e6 reload */
      i = i + 1;                                 /* 005bb2ec */
      rec = rec + 0x245;                         /* 005bb2ed */
      r = (u32)G_int_00ae235c - 2u * head;       /* 005bb2f2..005bb2fb */
    } while (i < (s32)r);                        /* 005bb2fd/005bb2ff */
  }

  *((u8 *)param_1 + 0x44) = 0xff;          /* 005bb303 */
  *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu; /* 005bb307 */
  *(u32 *)((u8 *)param_1 + 0x2c) = 0;      /* 005bb30e */
  *(u32 *)((u8 *)param_1 + 0x0c) = 0;      /* 005bb311 */

  r = cm_fn_005bc410(param_1);             /* 005bb314 */
  if (r == 0) {                            /* 005bb31b */
    /* 005bb328 pushes buf_lo (arg 5), 005bb329 pushes buf_hi (arg 4);
       005bb346/005bb347 then call 0x0090d130(buf_hi, buf_lo, 0x65). */
    cm_005bb160_fail(buf_hi, buf_lo, 0x65);
    goto unlink;
  }

  r = cm_fn_005bc2b0((u32)param_1);        /* 005bb37d */
  if (r == 0) {                            /* 005bb384 */
    /* 005bb391 pushes buf_hi (arg 5), 005bb392 pushes buf_lo (arg 4). */
    cm_005bb160_fail(buf_lo, buf_hi, 0x6c);
    goto unlink;
  }

  r = cm_fn_006835c0((int *)param_1);      /* 005bb3b5 */
  if (r == 0) {                            /* 005bb3bc */
    /* 005bb3c9 pushes buf_hi (arg 5), 005bb3ca pushes buf_lo (arg 4). */
    cm_005bb160_fail(buf_lo, buf_hi, 0x73);
    goto unlink;
  }

  r = cm_fn_006827d0((int)(u32)param_1, 0);/* 005bb3f1 */
  if (r == 0) {                            /* 005bb3f8 */
    /* 005bb405 pushes buf_hi (arg 5), 005bb406 pushes buf_lo (arg 4). */
    cm_005bb160_fail(buf_lo, buf_hi, 0x7c);
    goto unlink;
  }

  p1 = (u32 *)(u32)cm_fn_00944cf1(0x5ceu); /* 005bb42e */
  *(volatile u8 *)&frame.state = 3;        /* 005bb43c */
  if (p1 != (u32 *)0x0) {
    p1 = cm_fn_0049ee70(p1, (u32)param_1); /* 005bb449 */
  }
  else {
    p1 = (u32 *)0x0;                       /* 005bb450 */
  }
  *(volatile u8 *)&frame.state = 0;        /* 005bb454 */
  *(u32 *)((u8 *)param_1 + 0x08) = (u32)p1;/* 005bb45b */
  if (p1 == (u32 *)0x0) {                  /* 005bb45e */
    /* 005bb46b pushes buf_hi (arg 5), 005bb46c pushes buf_lo (arg 4). */
    cm_005bb160_fail(buf_lo, buf_hi, 0x83);
    goto unlink;
  }

  cm_fn_0068a850((u32)param_1);            /* 005bb495 */

  p1 = (u32 *)(u32)cm_fn_00944cf1(0xeeu);  /* 005bb49f */
  *(volatile u8 *)&frame.state = 4;        /* 005bb4ad */
  if (p1 != (u32 *)0x0) {
    p1 = cm_fn_005b91c0(p1, *(u16 *)((u8 *)param_1 + 0x40)); /* 005bb4be */
  }
  else {
    p1 = (u32 *)0x0;                       /* 005bb4c7 */
  }
  *(volatile u8 *)&frame.state = 0;        /* 005bb4ce */

  p2 = (u32 *)(u32)cm_fn_00944cf1(0xeeu);  /* 005bb4d5 */
  *(volatile u8 *)&frame.state = 5;        /* 005bb4e3 */
  if (p2 != (u32 *)0x0) {
    p2 = cm_fn_005bd600(p2, *(u16 *)((u8 *)param_1 + 0x40)); /* 005bb4f4 */
  }
  else {
    p2 = (u32 *)0x0;                       /* 005bb4fd */
  }
  *(volatile u8 *)&frame.state = 0;        /* 005bb501 */

  if (p1 != (u32 *)0x0) {
    vt = *(cm_vt_call *)(*(u32 *)p1);      /* 005bb50a */
    vt((void *)p1, 1);                     /* 005bb511 ECX=p1, push 1 */
  }
  if (p2 != (u32 *)0x0) {
    vt = *(cm_vt_call *)(*(u32 *)p2);      /* 005bb517 */
    vt((void *)p2, 1);                     /* 005bb51d ECX=p2, push 1 */
  }

unlink:
  CM_FS(void *, 0) = frame.prev;           /* 005bb51f..005bb52c */
  return param_1;                          /* 005bb526 mov eax,esi */
}
