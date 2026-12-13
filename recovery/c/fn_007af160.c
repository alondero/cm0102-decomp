/* Preferred-image VA 0x007af160, image base 0x00400000.
   Binary CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86 */
#include "cmre.h"

typedef u32 unaligned_u32 __attribute__((aligned(1), may_alias));

#define DAT_008189f0 CM_GLOBAL(u8, 0x008189f0)
#define DAT_00819870 CM_GLOBAL(u8, 0x00819870)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c90 CM_GLOBAL(u32, 0x00ae2c90)
#define DAT_00ae2c94 CM_GLOBAL(u32, 0x00ae2c94)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b7433c CM_GLOBAL(u32, 0x00b7433c)

#define STR_A701B0 ((u32)0x00a701b0)
#define STR_9870E0 ((u32)0x009870e0)
#define STR_9870E8 ((u32)0x009870e8)

extern u32 cm_fn_004849f0(int *param_1, int *param_2, int param_3);
/* 0x007af213: ECX = [edi+0x1ee]+0x18 ; stack: [esp]=ae2c90, [esp+4]=ae2c94 */
extern u32 CM_THISCALL cm_fn_004a7f20(u32 self, u32 first, u32 unused);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
/* 0x007af1e4: ECX = param_2 (loaded at 0x007af16e, jne at 0x007af177) */
extern u32 CM_THISCALL cm_fn_0068d080(u32 self);
/* 0x007af547: ECX = [esp+0x224]=param_2 (0x007af53d), EDX = live residue,
   stack: [esp]=esi(src), [esp+4]=0x2d(count) */
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
/* 0x007af4fd: ECX = [0xb7433c] (0x007af4f5); stack: [esp]=date, [esp+4]=key */
extern u32 CM_THISCALL cm_fn_00795750(u32 self, u32 date, u32 key);
/* 0x007af425: ECX = ebp (out record, 0x007af41a); stack: [esp]=esi(src) */
extern u32 CM_THISCALL cm_fn_007af580(u32 self, u32 src);
/* 0x007af31b: ECX = edi (0x007af319); stack: [esp]=record */
extern u32 CM_THISCALL cm_fn_007af720(u32 self, u32 record);
/* 0x007af21e: ECX = edi (0x007af21c) */
extern u32 CM_FASTCALL cm_fn_007afa70(int *param_1);
/* 0x007af2c9: ECX = edi (0x007af2c7) */
extern u32 CM_FASTCALL cm_fn_007b0e40(u32 *param_1);
/* 0x007af561: ECX = edi (0x007af55f) */
extern u32 CM_THISCALL cm_fn_007b11b0(u8 *param_1);
/* 0x007af3c5: ECX = edi (0x007af3c3); stack: [esp]=0 */
extern u32 CM_THISCALL cm_fn_007b1520(u32 self, u32 arg1);
/* 0x007af40d: ECX = edi+0x1fa (0x007af3f6); stack: [esp]=esi(rec) */
extern u32 CM_THISCALL cm_fn_00807450(u32 self,u32 candidate);
/* 0x007af1a7 / 0x007af383: (buf, buf, size); pushes also serve the 00944c9f varargs */
extern char * cm_fn_0090d130(u32 b1, u32 b2, u32 n);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
/* 0x007af52f: EAX=param_4 (0x007af521), EDX=live residue;
   stack: [esp]=base, [esp+4]=count, [esp+8]=0x2d, [esp+0xc]=param_4 */
extern unsigned long long CM_CDECL __attribute__((regparm(2))) cm_fn_00945333(u32 eax_in, u32 edx_in, volatile u32 base_arg, volatile u32 count_arg, volatile u32 width_arg, volatile u32 compare_arg);
extern void cm_fn_00945934(u32 param_1);

int CM_THISCALL cm_fn_007af160(int *param_1,int param_2,u32 *param_3,u8 *param_4)
{
  u8 *self = (u8 *)param_1;
  u32 arg1 = (u32)param_2;   /* 0x007af16e: loaded once into ECX, reused by 0x007af1e4 call */
  /* one scratch allocation keeps the two 0x100 buffers at L+0x10 and L+0x110 adjacent */
  u8 scratch[0x210];
  u8 *bufA = scratch + 0x10;
  u8 *bufB = scratch + 0x110;
  u32 cntA = 0;              /* [esp+0x10] at B */
  u32 cntB = 0;              /* [esp+0x18] at B */
  u32 loopctr;               /* [esp+0x1c] at B */
  u8 *pv;
  u32 edx93;                 /* EDX residue at 0x007af52f */
  u32 edx68;                 /* EDX residue at 0x007af547 */

  if (arg1 == 0) {
    cm_fn_00944cff(STR_A701B0, 0, 0, (void *)bufB, (void *)bufA);
    {
      char *s = cm_fn_0090d130((u32)bufB, (u32)bufA, 0x29a);
      cm_fn_00944c9f((u32)&DAT_00ae24d0, STR_9870E8, (u32)s,
                     (u32)bufB, (u32)bufA, 0x29a);
    }
    cm_fn_005e8290((const char *)STR_9870E0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    return 0;
  }

  cm_fn_0068d080(arg1);

  {
    u8 mode = *(u8 *)(self + 0xa);
    if (mode == 2 || mode == 3) {
      if (*(u32 *)(self + 0x1f6) == 0) {
        cm_fn_007afa70(param_1);
      } else {
        u32 r = cm_fn_004a7f20(*(u32 *)(self + 0x1ee) + 0x18u,
                               DAT_00ae2c90, DAT_00ae2c94);
        if (r == 0) cm_fn_007afa70(param_1);
      }
    }
  }

  if (*(int *)(self + 0x190) > -1) {
    int *pi2 = (int *)(u32)param_1[0x5c];
    if (pi2 != (int *)0) {
      int *p = pi2 + 1;
      int i;
      for (i = 0; i < 50; i++) {
        int idx = *p;
        if (idx != -1) {
          u32 rec_addr = DAT_00ae23bc + (u32)idx * 0x6eu;
          if (rec_addr == 0 || *(int *)rec_addr < DAT_00ae2364) {
            u32 ppv = *(volatile unaligned_u32 *)(rec_addr + 0x39u);
            if (ppv == 0 || *(int *)ppv != *pi2) {
              *p = -1;
              *(volatile u16 *)((u8 *)p + 4) = 0;
              *(volatile u8 *)((u8 *)p + 0x1a0) = 0;
              *(volatile u8 *)((u8 *)p + 0x1a1) = 0;
            }
          }
        }
        p = (int *)((u8 *)p + 0x1a2);
      }
      {
        u32 f = *(u32 *)(self + 0x1ee);
        if (f != 0) {
          cm_fn_009452ca(f);
          *(u32 *)(self + 0x1ee) = 0;
        }
        *(u32 *)(self + 0x1f2) = 0;
        *(u32 *)(self + 0x1f6) = 0;
        *(u32 *)(self + 0x2a4) = 0;
      }
    }
  }

  cm_fn_007b0e40((u32 *)param_1);
  cntB = 0;
  cntA = 0;
  *param_3 = 0;

  if (*(int *)(self + 0x190) > -1 && param_1[0x5c] != 0) {
    u32 off;
    for (off = 0; off < 0x51a4; off += 0x1a2) {
      int idx = *(int *)((u8 *)(u32)(*(u32 *)(self + 0x170)) + 4 + off);
      if (idx != -1) {
        cm_fn_007af720((u32)param_1,
                       (u32)((u32)DAT_00ae23bc + (u32)idx * 0x6eu));
      }
    }
  }

  if (*(int *)(self + 0x1f6) == 0) goto skip_free;
  {
    u32 sz = (u32)*(int *)(self + 0x1f6) * 0x2du;
    unsigned long long a = cm_fn_00944e46(sz);
    pv = (u8 *)(u32)a;
    edx93 = (u32)(a >> 32);
    edx68 = edx93;
  }
  if (pv == (u8 *)0) {
    cm_fn_00944cff(STR_A701B0, 0, 0, (void *)bufA, (void *)bufB);
    {
      char *s = cm_fn_0090d130((u32)bufA, (u32)bufB, 0x2dc);
      cm_fn_00944c9f((u32)&DAT_00ae24d0, STR_9870E8, (u32)s,
                     (u32)bufA, (u32)bufB, 0x2dc);
    }
    cm_fn_005e8290((const char *)STR_9870E0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934((u32)-1);
  }

  cm_fn_007b1520((u32)param_1, 0);
  loopctr = 0;
  if (*(int *)(self + 0x1f6) > 0) {
    u32 ebx = 0;
    u8 *out = pv;
    do {
      u8 *rec = (u8 *)((u32)(*(u32 *)(self + 0x1ee)) + ebx);
      if ((*(u8 *)(rec + 0x20) & 1) == 0) {
        if ((*(u32 *)(self + 0x1fa) == 0x14140081u &&
             *(u32 *)(self + 0x1fe) == 0x44aaa884u) ||
            cm_fn_00807450((u32)(self + 0x1fa), (u32)rec) != 0) {
          cntA++;
          cm_fn_007af580((u32)out, (u32)rec);
          out += 0x2d;
        }
        cntB++;
        if ((*(u8 *)(rec + 0x20) & 2) == 0) {
          *param_3 = 1;
        }
      }
      ebx += 0x2d;
      loopctr++;
    } while ((int)loopctr < *(volatile int *)(self + 0x1f6));
  }

  if (param_4 == (u8 *)0) goto do_copy;
  if (cntA == 0) goto free_buf;

  if (param_4 == &DAT_00819870) {
    u8 *p = pv + 0x2b;
    u32 n = cntA;
    while (n != 0) {
      u32 idx = *(u32 *)(p - 0x1f);
      u8 v = (u8)cm_fn_004849f0((int *)((u32)DAT_00ae23bc + idx * 0x6eu),
                                (int *)0, 0);
      *p = v;
      p += 0x2d;
      n--;
      edx93 = (u32)DAT_00ae23bc + idx * 0x6eu;
    }
  } else if (param_4 == &DAT_008189f0) {
    u8 *p = pv + 0x2c;
    u32 n = cntA;
    while (n != 0) {
      u32 selfid = *(u32 *)param_1;
      u32 idx = *(u32 *)(p - 0x20);
      u32 r = cm_fn_00795750(DAT_00b7433c,
                             (u32)DAT_00ae23bc + selfid * 0x6eu,
                             (u32)DAT_00ae23bc + idx * 0x6eu);
      if (r == 0) *p = 0xff;
      else *p = *(u8 *)(r + 0x113);
      p += 0x2d;
      n--;
      edx93 = (u32)DAT_00ae23bc + selfid * 0x6eu;
    }
  }
  {
    unsigned long long rr = cm_fn_00945333((u32)param_4, edx93,
                                            (u32)pv, cntA, 0x2d, (u32)param_4);
    edx68 = (u32)(rr >> 32);
  }

do_copy:
  if (cntA > 0) {
    u32 n = cntA;
    u8 *p = pv;
    while (n != 0) {
      cm_fn_0068d0d0((u8 *)(u32)param_2, edx68, (const u8 *)p, 0x2d);
      p += 0x2d;
      n--;
    }
  }

free_buf:
  cm_fn_009452ca((u32)pv);
skip_free:
  cm_fn_007b11b0(self);
  return (int)cntB;
}
