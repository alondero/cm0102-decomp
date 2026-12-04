/* Translation of preferred-image VA 0x005f2840, image base 0x00400000,
   pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   ABI notes from original instructions (preferred-image VAs):
   - The call at 0x005f290f is thiscall; ECX is loaded with 0x00b74450 at
     0x005f2901, so the receiver is passed explicitly as the first parameter.
   - At 0x005f2996 and 0x005f29f0 a single stack argument is consumed (one
     `add esp,4` follows); the two preceding pushes belong to the following
     four-argument compare call at 0x005f29a4 / 0x005f29fe.
   - The two calls at 0x005f2a71 and 0x005f2a7d are fastcall: the single
     parameter is the pointer placed in ECX (base+0x10), while the value at
     base+0x12 and the sign-extended results are pushed as later varargs for
     the formatting call at 0x005f2a92. */

#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0

#define DAT_00989ad8 CM_GLOBAL(u8, 0x00989ad8)
#define DAT_009cedb0 CM_GLOBAL(u8, 0x009cedb0)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae235c CM_GLOBAL(int, 0x00ae235c)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae2378 CM_GLOBAL(int, 0x00ae2378)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)

#define S_HISTORY      ((const char *)0x009cedb8)
#define S_ERROR        ((const char *)0x009870e0)
#define S_VERIFYING    ((const char *)0x009ced98)
#define S_FMT4         ((const char *)0x009ced08)
#define S_FMT01        ((const char *)0x009ced58)
#define S_FMT23        ((const char *)0x009ced18)
#define S_FMT4END      ((const char *)0x009cecd0)
#define S_FMTDEFAULT   ((const char *)0x009cec94)

extern u32 CM_CDECL cm_fn_004c0aa0(const char *path, u32 *rec, u32 mode);
extern u32 CM_CDECL cm_fn_004c0b50(u32 *rec);
extern u32 CM_CDECL cm_fn_004c0c10(u32 object);
extern u32 CM_CDECL cm_fn_005455a0(u32 arg);
extern int *cm_fn_00545880(int *param_1);
extern int CM_FASTCALL cm_fn_0054cf70(short *param_1);
extern int CM_FASTCALL cm_fn_0054cfb0(short *param_1);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern int cm_fn_005f2580(u32 param_1);
extern char *cm_fn_0066f4e0(int param_1, char *param_2);
extern u32 CM_THISCALL cm_fn_00802f80(u32 self, volatile u32 text_arg, volatile u32 field2, volatile u32 field3, volatile u16 selector_arg);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern s32 CM_CDECL cm_fn_0090c1d0(volatile u32 left_home, volatile u32 right_home, volatile s32 mode, volatile u32 limit_home);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void CM_CDECL cm_fn_00945b13(volatile u8 *output, const volatile u8 *drive, const volatile u8 *directory, const volatile u8 *name, const volatile u8 *extension);

/* Copy a NUL-terminated run the way the original repne scasb / rep movsd /
   rep movsb sequence does: scan inclusive of the terminator, then copy that
   many bytes. Returns the length including the NUL. */
static u32 copy_cstr(char *dst, const char *src)
{
  u32 ecx;
  u32 n;
  char c = 0;
  const char *p = src;
  char *d = dst;

  ecx = 0xffffffffu;
  for (;;) {
    if (ecx == 0) break;
    ecx--;
    c = *p;
    p++;
    if (c == 0) break;
  }
  n = ~ecx;
  p = p - n;
  while (n >= 4) {
    *(u32 *)d = *(const u32 *)p;
    d += 4;
    p += 4;
    n -= 4;
  }
  while (n != 0) {
    *d = *p;
    d++;
    p++;
    n--;
  }
  return ~ecx;
}

/* Locate the last '.' in a NUL-terminated string and replace it with NUL,
   matching the original backwards scan that starts just before the NUL. */
static void strip_extension(char *s)
{
  u32 ecx;
  int i;
  char c = 0;
  const char *p = s;

  ecx = 0xffffffffu;
  for (;;) {
    if (ecx == 0) break;
    ecx--;
    c = *p;
    p++;
    if (c == 0) break;
  }
  i = (int)~ecx - 2;
  while (i >= 0) {
    if (s[i] == '.') {
      s[i] = '\0';
      break;
    }
    i--;
  }
}

void cm_fn_005f2840(void)
{
  /* One allocation keeps the four original relative buffers adjacent:
     path at frame+0x14, record at frame+0x118, found-name at frame+0x128
     and the source string at frame+0x22c. */
  u8 frame[0x330];
  char *path = (char *)(frame + 0x14);
  u32 *rec = (u32 *)(frame + 0x118);
  char *fname = (char *)(frame + 0x128);
  char *src = (char *)(frame + 0x22c);

  u32 v320;
  u32 v32c;
  u32 v328;
  int v324;
  u8 flag;
  char *fmt;
  u32 tmp;
  int i;
  u32 res;

  v320 = 0;
  copy_cstr(src, (const char *)cm_fn_0090bde0((u8 *)S_HISTORY, &DAT_00ad9c64));
  flag = 1;

  for (;;) {
    v328 = 0;
    cm_fn_00945b13((volatile u8 *)path, NULL, (const volatile u8 *)src,
                   (const volatile u8 *)&DAT_00989ad8,
                   (const volatile u8 *)&DAT_009cedb0);
    tmp = cm_fn_004c0aa0(path, rec, 0);
    if (tmp == 0) {
      v32c = 1;
      for (;;) {
        if (flag == 2) {
          cm_fn_0066f4e0((int)&DAT_00de1f64, (char *)S_VERIFYING);
          cm_fn_00802f80(0x00b74450u, (volatile u32)&DAT_00de1f64,
                         (volatile u32)v32c, (volatile u32)v320,
                         (volatile u16)0xffffu);

          copy_cstr(path, fname);
          strip_extension(path);

          res = (u32)cm_fn_005f2580((u32)path);
          if (res > 4) {
            fmt = (char *)S_FMTDEFAULT;
          } else {
            switch (res) {
            case 0:
            case 1:
              i = 0;
              if (DAT_00ae235c > 0) {
                u32 off = 0;
                do {
                  u32 p = (u32)DAT_00ae23b4 + (u32)off;
                  u32 r = (u32)cm_fn_00545880((int *)p);
                  int cmp = (int)cm_fn_0090c1d0((volatile u32)(u32)path,
                                                (volatile u32)r, 1, 0);
                  if (cmp == 0) goto increment;
                  i++;
                  off += 0x245;
                } while (i < DAT_00ae235c);
              }
              fmt = (char *)S_FMT01;
              break;
            case 2:
            case 3:
              i = 0;
              if (DAT_00ae2378 > 0) {
                u32 off = 0;
                do {
                  u32 a = (u32)DAT_00ae23d0 + (u32)off;
                  u32 r = cm_fn_005455a0(a);
                  int cmp = (int)cm_fn_0090c1d0((volatile u32)(u32)path,
                                                (volatile u32)r, 1, 0);
                  if (cmp == 0) goto increment;
                  i++;
                  off += 0x6b;
                } while (i < DAT_00ae2378);
              }
              fmt = (char *)S_FMT23;
              break;
            case 4:
              i = 0;
              v324 = 0;
              if (DAT_00ae2364 > 0) {
                u32 off = 0;
                do {
                  u32 base = (u32)DAT_00ae23bc + (u32)off;
                  u32 b = *(u32 *)(base + 8);
                  u32 e;
                  u16 f12;
                  short *p10;
                  int rb;
                  int ra;
                  int rd;
                  int cmp;
                  if (b == 0) b = 0x00989ad8u;
                  e = *(u32 *)(base + 4);
                  if (e == 0) e = 0x00989ad8u;
                  f12 = *(u16 *)(base + 0x12);
                  p10 = (short *)(base + 0x10);
                  rb = cm_fn_0054cfb0(p10);
                  ra = (int)(s8)(u8)rb + 1;
                  rd = cm_fn_0054cf70(p10);
                  {
                    int rdx = (int)(s16)(u16)rd;
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)S_FMT4,
                                   (u32)e, (u32)b, (u32)rdx, (u32)ra,
                                   (u32)f12);
                  }
                  cmp = (int)cm_fn_0090c1d0((volatile u32)(u32)path,
                                            (volatile u32)&DAT_00de1f64, 1, 0);
                  if (cmp == 0) goto increment;
                  v324++;
                  off += 0x6e;
                } while (v324 < DAT_00ae2364);
              }
              fmt = (char *)S_FMT4END;
              break;
            default:
              fmt = (char *)S_FMTDEFAULT;
              break;
            }
          }

          cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)fmt, (u32)fname);
          cm_fn_005e8290(S_ERROR, (const char *)&DAT_00de1f64, 0);
        }
increment:
        v328++;
        v32c++;
        tmp = cm_fn_004c0b50(rec);
        if (tmp == 0) continue;
        break;
      }
    }
    cm_fn_004c0c10((u32)rec);
    if (flag != 1) return;
    v320 = v328;
    flag = 2;
  }
}
