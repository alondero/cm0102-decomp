/* Faithful translation of the command-code report routine at preferred-image VA
   0x004e06e0 (image base 0x00400000, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Scratch memory here mirrors the original frame: offset 0 is the stack pointer
   after the four saved registers, and the incoming arguments live at 0x884..0x894.
   The SEH record at 0x874..0x87c is linked and unlinked in listing order. */
#include "cmre.h"

#define CM_UI64(a) CM_GLOBAL(volatile double, a)

/* Original globals, at their preferred-image addresses. */
#define g_owner CM_GLOBAL(volatile u32, 0x00ae1050)
#define g_status CM_GLOBAL(volatile u32, 0x00ae1080)
#define g_count_limit CM_GLOBAL(volatile s32, 0x00ae235c)
#define g_index_base CM_GLOBAL(volatile u32, 0x00ae23b4)
#define g_date_lo CM_GLOBAL(volatile u32, 0x00ae2c90)
#define g_date_hi CM_GLOBAL(volatile u32, 0x00ae2c94)
#define g_colour CM_GLOBAL(volatile u16, 0x00ae3184)
#define g_colour2 CM_GLOBAL(volatile u16, 0x00ae31aa)
#define g_colour_b CM_GLOBAL(volatile u16, 0x00aebdea)
#define g_colour_c CM_GLOBAL(volatile u16, 0x00aebdec)
#define g_colour_d CM_GLOBAL(volatile u16, 0x00aebe04)
#define g_dest CM_GLOBAL(volatile u32, 0x00de1f54)
#define g_lang CM_GLOBAL(volatile s16, 0x00b77c7a)
#define g_abs CM_GLOBAL(volatile s8, 0x00a83608)

/* The exception handler address is pushed as an immediate in the listing. */
#define SEH_HANDLER 0x009571f3u

/* Jump-table targets retained as original DWORD-table reads. */
#define RATING_TABLE 0x004e2250u
#define COMMENT_TABLE 0x004e2264u

/* Original call boundaries; receivers are explicit first parameters. */
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern unsigned long long CM_THISCALL cm_fn_0043f4e0(u32 self, u32 flags);
extern u32 CM_THISCALL cm_fn_0043f720(u32 self, u32 selection, u32 table, u32 count);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
/* The receiver and single stack argument are set up at 0x004e0703–0x004e0704. */
extern u32 CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004ae630(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(u32 self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae770(u32 self, u32 addition);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, u32 name, u32 key_a, u32 key_b);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32 self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8);
extern u32 CM_THISCALL cm_fn_004afa40(volatile u32 *self);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004d4660(u32 self, u32 argument);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_CDECL cm_fn_00547810(u32 target, u32 object);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 CM_THISCALL cm_fn_0054a650(short *param_1,int param_2,short param_3,char param_4);
extern u32 CM_THISCALL cm_fn_0054ba20(short *param_1,int param_2,short param_3,char param_4);
extern int CM_FASTCALL cm_fn_0054cfb0(short *param_1);
extern u32 * cm_fn_0054d210(u32 param_1);
/* The calls at 0x004e1e1d and 0x004e1f52 have eighteen stack words, which
   are gone at the loop back edges. The register values come from the
   language lookup and the preceding partial register writes. */
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_0055f990(u32 incoming_eax, u32 incoming_edx, u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern char * cm_fn_0066f4e0(int param_1,char *param_2, ...);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 choice);
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,u32 param_3,int param_4);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9);
extern u32 CM_THISCALL cm_fn_0085e410(u32 self);
extern u32 CM_THISCALL cm_fn_0085e750(u32 self, u32 output, u32 mode, u32 extra_flags);
/* At 0x004e0c13 and 0x004e0f50 the source object is the receiver and
   the stack arguments are the scratch buffer and mode. */
extern u32 CM_THISCALL cm_fn_0085fa30(void *self, u32 arg1, u32 arg2);
extern u8 CM_THISCALL cm_fn_00867d30(u32 self);
/* Receiver loads immediately precede the calls at 0x004e201d, 0x004e0ec3
   and 0x004e0eed. The following accesses use the restored stack base. */
extern void CM_THISCALL cm_fn_008d0bb0(u32 self, void *target_a, void *target_b);
extern u8 CM_THISCALL cm_fn_008e4ae0(u32 self, int param_1,int param_2,u32 param_3,u32 param_4,u32 param_5, double param_6,u8 *param_7);

/* The exception record of the original frame: predecessor, handler and state. */
typedef struct { u32 prev; u32 handler; u32 state; } cm_seh_frame;

#define b8(o)  (*(volatile u8  *)(S + (o)))
#define w16(o) (*(volatile u16 *)(S + (o)))
#define d32(o) (*(volatile u32 *)(S + (o)))
#define i32(o) (*(volatile s32 *)(S + (o)))
#define fdbl(o) (*(volatile double *)(S + (o)))
#define ff32(o) (*(volatile float *)(S + (o)))
#define adr(o) ((u32)(u32 *)(S + (o)))
#define adrv(o) ((void *)(S + (o)))

/* The argument homes at 0x004e085c, 0x004e0898–0x004e089f,
   0x004e08e9 and 0x004e131b use a five-word cdecl frame. The two bounds
   are loaded before the caller removes the argument to the preceding call. */
void cm_fn_004e06e0(u32 p_person, u32 p_source, u32 p_third, u32 p_from, u32 p_to)
{
  _Alignas(8) u8 S[0x874];
  volatile cm_seh_frame frame;
  volatile cm_seh_frame *seh = &frame;
  u32 a, b, c;
  u32 eax, ecx, edx, ebx, edi, ebp;
  u32 rating, owner, idx, target, report;
  s16 w;
  u32 lo, hi, lo2, hi2;
  s32 sa;
  unsigned long long la, lb;
  u32 amount, colour_b, colour_c, colour2;
  long double t, prod, val;
  double fraction;
  int take, have;
  u8 bl, cl, al;
  u8 *msg;

  /* SEH: state, handler and predecessor are written before the list is linked. */
  seh->state = 0xffffffffu;
  seh->handler = SEH_HANDLER;
  seh->prev = (u32)CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)seh;

  d32(0x10) = 0;
  b8(0x4c) = 2; b8(0x4d) = 14; b8(0x4e) = 2; b8(0x4f) = 14;
  b8(0x50) = 2; b8(0x51) = 2;  b8(0x52) = 2;
  cm_fn_004ae590(adr(0x24), 0);
  seh->state = 0;
  /* The second object pointer comes from lea ecx,[esp+0x248]. */
  cm_fn_0085e410(adr(0x248));
  *(volatile u8 *)&seh->state = 1;
  d32(0x18) = 0;
  d32(0x78) = 0;
  d32(0x7c) = 50000; d32(0x80) = 100000; d32(0x84) = 250000;
  d32(0x88) = 500000; d32(0x8c) = 1000000; d32(0x90) = 2000000;
  d32(0x94) = 3000000;
  b8(0x61c) = 0;

  b8(0x33) = (u8)cm_fn_007ff010(0x00b74450u, 0x1c);
  d32(0x54) = cm_fn_007ff010(0x00b74450u, 0x15);
  d32(0x70) = cm_fn_007ff010(0x00b74450u, 3);
  b8(0x1e) = (u8)cm_fn_007ff010(0x00b74450u, 8);
  b8(0x1f) = (u8)cm_fn_007ff010(0x00b74450u, 0xd);
  d32(0x68) = cm_fn_007ff010(0x00b74450u, 0x1d);
  d32(0x2c) = cm_fn_007ff010(0x00b74450u, 0x18);
  fdbl(0x44) = (double)(s32)d32(0x2c);
  d32(0x2c) = cm_fn_007ff010(0x00b74450u, 0x19);
  d32(0x38) = cm_fn_007ff010(0x00b74450u, 0x1a);
  t = (long double)i32(0x38);
  t *= CM_GLOBAL(volatile float, 0x009690c0);
  ff32(0x20) = (float)t;
  d32(0x3c) = cm_fn_007ff010(0x00b74450u, 0x1b);

  /* The index of the reported record, with the listing's signed bounds. */
  eax = *(volatile u32 *)(p_source + 4);
  d32(0x38) = eax;
  if ((s32)eax > 0 && (s32)eax < g_count_limit)
    d32(0x18) = (u32)g_index_base + eax * 581u;

  /* The width of one year divides the distance between the two bounds; the
     listing keeps only the low byte of the quotient in the frame. */
  ebx = cm_fn_005e5cd0(3);
  eax = p_to - p_from;
  eax = (u32)((s32)eax / (s32)ebx);
  b8(0x14) = (u8)eax;

  /* ECX before this call is loaded from the language-index table. */
  edx = d32(0x14);
  eax = (u32)(s32)g_lang;
  ecx = (eax + eax * 2) << 8;
  owner = CM_GLOBAL(volatile u32, 0x00b74c4c + ecx);
  report = cm_fn_0055fba0(owner, 0x6e, p_from, 0x30c, p_to, 7,
                        adr(0x4c), edx, 0, 2, 0, 0xffffffffu);
  /* The owner of the record is looked up and kept in the global slot. */
  eax = cm_fn_004cf5a0(g_owner, p_third);
  g_status = eax;
  ebp = 0;
  if (eax != 0 && ((*(u8 *)(eax + 0x35) & 0x3f) != 5)) {
    edx = *(u32 *)(eax + 4);
    ebp = (u32)g_index_base + edx * 581u;
  }

  /* The high nibble selects the rating formula through the original table. */
  rating = 0;
  idx = d32(0x18);
  if (idx != 0) {
    eax = (u32)(*(u8 *)(p_source + 0x4f) >> 4);
    eax = eax - 1;
    if (eax <= 4) {
      target = CM_GLOBAL(volatile u32, RATING_TABLE + eax * 4);
      t = 0.0L;
      have = 0;
      if (target == 0x004e0950) {
        w = *(s16 *)(idx + 0x80);
        if (w > 0x1c52) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) * CM_UI64(0x00968928) + CM_UI64(0x00968910);
          have = 1;
        } else if (w > 0x186a) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) + CM_UI64(0x009690b8);
          have = 1;
        } else if (w > 0x128e) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) * CM_UI64(0x00969040) + CM_UI64(0x009690b0);
          have = 1;
        }
      } else if (target == 0x004e09bb) {
        w = *(s16 *)(idx + 0x80);
        if (w > 0x1c52) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) + CM_UI64(0x009690b8);
          have = 1;
        } else if (w > 0x186a) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) * CM_UI64(0x00969040) + CM_UI64(0x009688e8);
          have = 1;
        } else if (w > 0x128e) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) * CM_UI64(0x00968968);
          have = 1;
        }
      } else if (target == 0x004e0a20) {
        w = *(s16 *)(idx + 0x80);
        if (w > 0x1c52) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) * CM_UI64(0x00969040) + CM_UI64(0x009688e8);
          have = 1;
        } else if (w > 0x186a) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) * CM_UI64(0x00968968) + CM_UI64(0x009690b0);
          have = 1;
        } else if (w > 0x128e) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) * CM_UI64(0x009689e0);
          have = 1;
        }
      } else if (target == 0x004e0a78) {
        w = *(s16 *)(idx + 0x80);
        if (w > 0x1c52) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) * CM_UI64(0x00968968);
          have = 1;
        } else if (w > 0x186a) {
          d32(0x14) = (u32)(s32)(s16)w;
          t = (long double)(s32)d32(0x14) * CM_UI64(0x009689e0);
          have = 1;
        }
      }
      if (have)
        rating = (u32)(long long)t; /* Original conversion call at 0x004e0aaf. */
    }
  }

  /* Check the amount only if the owner lookup permits it. */
  eax = cm_fn_004d4660(g_owner, p_source);
  take = 0;
  if (eax != 0) {
    ecx = *(u32 *)(p_source + 0xc);
    d32(0x14) = ecx;
    val = (long double)i32(0x14);
    prod = (long double)fdbl(0x44) * CM_UI64(0x00968940);
    if (prod > val) {
      if ((double)ff32(0x20) > CM_UI64(0x009690a8) ||
          (ebp == d32(0x18) && (b8(0x3c) & 2) != 0))
        take = 1;
      else {
        bl = b8(0x1e);
        take = ((bl == 8 || bl == 10 || bl == 9) && (s32)ecx < 3200) ||
               (*(s8 *)(p_third + 0x18) < 0x18 &&
                (s32)ecx < (s32)(s16)rating + 0xcb2);
      }
    }
  }

  if (take) {
    /* The report is produced from the record the owner accepted. */
    ebx = p_third;
    cm_fn_0053dba0(p_third, adr(0xb8), 2000, 1);
    cm_fn_0085e750(p_source, adr(0x3c4), 2, 2);
    d32(0x3c) = *(u32 *)(p_source + 8);
    *(volatile u8 *)&seh->state = 2;
    la = cm_fn_0043f460((const int *)adr(0x3c), 6);
    cm_fn_00441c10(adr(0x360), 2000, (u32)la, (u32)(la >> 32), 6);
    al = *(u8 *)(p_source + 0x35);
    if ((al & 0x3f) == 1) {
      if ((al & 0x80) != 0)
        cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0e4c,
                       (char *)adrv(0xb8), (char *)adrv(0x3c4));
      else
        cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0de4,
                       (char *)adrv(0xb8), (char *)adrv(0x3c4));
    } else {
      cm_fn_0085fa30((void *)p_source, adr(0x298), 1);
      if ((*(u8 *)(p_source + 0x35) & 0x80) != 0) {
        cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0d58, 100,
                       (char *)adrv(0xb8), (char *)adrv(0x3c4),
                       (char *)adrv(0x298));
      } else if (*(u32 *)(p_source + 8) == 0) {
        cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0ae8, 100,
                       (char *)adrv(0xb8), (char *)adrv(0x3c4),
                       (char *)adrv(0x298));
      } else {
        ecx = *(u32 *)p_third & 1u;
        if (ecx == 0) {
          if (*(s8 *)(p_third + 0x5b) > 10 && *(s8 *)(p_third + 0x59) > 10)
            cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0c08, 100,
                           (char *)adrv(0xb8), (char *)adrv(0x3c4),
                           (char *)adrv(0x298), (char *)adrv(0x360));
          else
            cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0b58, 100,
                           (char *)adrv(0xb8), (char *)adrv(0x3c4),
                           (char *)adrv(0x298), (char *)adrv(0x360));
        } else {
          cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0cb8, 100,
                         (char *)adrv(0xb8), (char *)adrv(0x3c4),
                         (char *)adrv(0x298), (char *)adrv(0x360));
        }
      }
      cm_fn_004ae8a0(adr(0x24), adr(0x298), 0xb, 0);
    }
    cm_fn_004ae660(adr(0x24), 0x00de1f64);
    cm_fn_004ae8a0(adr(0x24), adr(0xb8), 0x7da, p_third);
    cm_fn_004ae8a0(adr(0x24), adr(0x3c4), 6, 0);
    *(volatile u8 *)&seh->state = 1;
  } else {
    /* The report is refused; the owner of the record chooses the text. */
    ebx = p_third;
    cm_fn_0053dba0(p_third, adr(0xb8), 2000, 1);
    cm_fn_0085e750(p_source, adr(0x3c4), 2, 2);
    ecx = 0xffffffffu;
    eax = 0xffffffffu;
    if (ebp != 0 && ebp == d32(0x18)) {
      eax = cm_fn_004cf5a0(g_owner, p_third);
      if (eax == 0) {
        cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0964, (char *)adrv(0xb8));
      } else {
        ecx = *(u32 *)(eax + 0x45);
        if ((ecx & 2) != 0 && *(s32 *)(p_source + 0xc) < 25000 &&
            (s32)*(u32 *)(eax + 0xc) > 0x834)
          cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0a94, (char *)adrv(0xb8));
        else if ((ecx & 0x6214) != 0)
          cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0a30, (char *)adrv(0xb8));
        else if ((ecx & 2) != 0) {
          if (b8(0x1f) == 1)
            cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0a94, (char *)adrv(0xb8));
          else
            cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b09c8, (char *)adrv(0xb8));
        } else
          cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0964, (char *)adrv(0xb8));
      }
    } else {
      /* The other record is compared with the reported one. */
       if (ebp != 0) {
         edx = *(volatile u32 *)(ebp + 0xcf);
        if (edx != 0)
          ecx = *(u32 *)edx;
      }
       idx = d32(0x18);
       edx = *(volatile u32 *)(idx + 0xcf);
      if (edx != 0)
        eax = *(u32 *)edx;
       fraction = ff32(0x20);
       if (ebp != 0) {
         a = d32(0x2c);
         b = *(volatile u32 *)ebp;
         idx = d32(0x18);
         c = *(volatile u32 *)idx;
         bl = cm_fn_008e4ae0(g_dest, (s32)b, (s32)c, ecx, eax, a,
                             fraction, (u8 *)adrv(0x61c));
         ebp = d32(0x18);
       } else {
         a = d32(0x2c);
         ebp = d32(0x18);
         c = *(volatile u32 *)ebp;
         bl = cm_fn_008e4ae0(g_dest, -1, (s32)c, ecx, eax, a,
                             fraction, (u8 *)adrv(0x61c));
      }

      /* The width of the year decides which comment the record receives. */
      d32(0x3c) = cm_fn_007ff010(0x00b74450u, 0x16);
      val = (long double)i32(0x3c);
      prod = (long double)fdbl(0x44);
      prod *= CM_UI64(0x00968940);
      if (prod >= val) {
        eax = (u32)(*(u8 *)(p_source + 0x4f) >> 4);
        eax = eax - 1;
        if (eax <= 5) {
          target = CM_GLOBAL(volatile u32, COMMENT_TABLE + eax * 4);
          if (target == 0x004e1013 || target == 0x004e1061 ||
              target == 0x004e10af || target == 0x004e10fd ||
              target == 0x004e1145) {
            if (bl != 0 && (double)ff32(0x20) > CM_UI64(0x00968928)) {
              if (target == 0x004e1013) msg = (u8 *)0x009b0844;
              else if (target == 0x004e1061) msg = (u8 *)0x009b07c4;
              else if (target == 0x004e10af) msg = (u8 *)0x009b06e4;
              else if (target == 0x004e10fd) msg = (u8 *)0x009b05fc;
              else msg = (u8 *)0x009b0514;
              cm_fn_0066f4e0((int)0x00de1f64, (char *)msg,
                             (char *)adrv(0xb8), (char *)adrv(0x61c));
            } else {
              if (target == 0x004e1013) msg = (u8 *)0x009b08ac;
              else if (target == 0x004e1061) msg = (u8 *)0x009b075c;
              else if (target == 0x004e10af) msg = (u8 *)0x009b0684;
              else if (target == 0x004e10fd) msg = (u8 *)0x009b0590;
              else msg = (u8 *)0x009b04b0;
              cm_fn_0066f4e0((int)0x00de1f64, (char *)msg, (char *)adrv(0xb8));
            }
          }
        } else if (*(u32 *)(p_third + 0x69) != 0) {
            cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0450,
                           (char *)adrv(0xb8));
        }
      } else {
           /* A smaller (or unordered) amount takes the alternative path. */
        if (!((double)ff32(0x20) >= CM_UI64(0x00968e58)) ||
             *(s32 *)(p_source + 0xc) >= 0x2ab98 ||
            ((*(u8 *)(p_source + 0x35) & 0x3f) == 1)) {
          if (bl != 0) {
            cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0844,
                           (char *)adrv(0xb8), (char *)adrv(0x61c));
           } else if ((double)ff32(0x20) >= CM_UI64(0x00969040)) {
            cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b08ac,
                           (char *)adrv(0xb8));
          } else {
            sa = (s8)*(u8 *)(ebp + 0x37);
            ebp = ebp + 4;
            cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b08f8,
                           (int)sa, (int)sa, (char *)adrv(0xb8),
                            (char *)ebp);
          }
        } else {
           cm_fn_0085fa30((void *)p_source, adr(0x298), 1);
          msg = (u8 *)(((*(u8 *)(p_source + 0x35) & 0x80) == 0) ?
                       0x009b0ae8 : 0x009b0d58);
          cm_fn_0066f4e0((int)0x00de1f64, (char *)msg, 100,
                         (char *)adrv(0xb8), (char *)adrv(0x3c4),
                         (char *)adrv(0x298));
          cm_fn_004ae8a0(adr(0x24), adr(0x298), 0xb, 0);
        }
      }
    }
    /* The shared tail of the refused report. */
    cm_fn_004ae660(adr(0x24), 0x00de1f64);
    cm_fn_004ae8a0(adr(0x24), adr(0xb8), 0x7da, p_third);
  }

  /* The listing draws the report header with the scratch object. */
  cm_fn_004aeaf0(adr(0x24), report, 0x78, 0x302, (u32)adr(0x10), 3,
                 (u16)g_colour, 0, 0);
  cm_fn_004afa40((volatile u32 *)adrv(0x24));
  d32(0x10) += 2;
  t = (long double)fdbl(0x44);
  edi = (u32)(long long)t; /* Original conversion call at 0x004e1224. */
  d32(0x254) = edi;
  d32(0x58) = edi;
  *(volatile u8 *)&seh->state = 3;
  cm_fn_0085e750(adr(0x248), adr(0x554), 2, 2);
  /* The listing asks the record whether the report may name the fixture. */
  msg = (u8 *)0x009b0324;
  if (p_third != 0 && (idx = d32(0x18)) != 0 &&
      (eax = *(u32 *)(p_third + 0x61)) != 0 &&
      (sa = (s32)*(s16 *)(eax + 0xb), *(s16 *)(idx + 0x80) < sa + 0x2ee) &&
      cm_fn_00547810(p_third, *(u32 *)(idx + 0xbf)) != 0) {
    eax = cm_fn_004cf5a0(g_owner, p_third);
    g_status = eax;
    if (eax == 0 || ((*(u8 *)(eax + 0x35) & 0x3f) == 5))
      edx = 0;
    else
      edx = (u32)g_index_base + *(u32 *)(eax + 4) * 581u;
    msg = (u8 *)((edx == idx) ? 0x009b03d8 : 0x009b036c);
  }
  cm_fn_0066f4e0((int)0x00de1f64, (char *)msg, (char *)adrv(0x554));
  eax = d32(0x58);
  if (*(s32 *)(p_person + 0xc) > (s32)eax)
    *(u32 *)(p_person + 0xc) = eax;
  cm_fn_004ae660(adr(0x24), 0x00de1f64);
  cm_fn_004ae8a0(adr(0x24), adr(0x554), 7, edi);
  cm_fn_004aeaf0(adr(0x24), report, 0x78, 0x302, (u32)adr(0x10), 3,
                 (u16)g_colour, 0, 0);
  eax = d32(0x10) + 1;
  d32(0x10) = eax;
  (void)cm_fn_00804100(0x00b74450u, report, 0, eax, 1, 0, 0xc, 3,
                       g_colour, 0);
  d32(0x10) += 1;
  eax = *(u32 *)(*(u32 *)0x00ae3138 + 4);
  if (eax & 0x200000) msg = (u8 *)0x009b0318;
  else if (eax & 0x400000) msg = (u8 *)0x009b0308;
  else msg = (u8 *)0x009b02fc;
  cm_fn_0066f4e0((int)0x00de1f64, (char *)msg);
  (void)cm_fn_008040a0(0x00b74450u, report, 1, d32(0x10), 1, (u16)g_colour2,
                       1, 3, (u16)g_colour, 0x00de1f64, 0, 0);
  if (*(s32 *)(p_person + 0xc) <= 100) {
    la = cm_fn_00804100(0x00b74450u, report, 2, d32(0x10), 0x30,
                         (u16)g_colour_d, 0x2c, 3, (u16)g_colour, 0x0098ba0c);
  } else {
    la = cm_fn_008040a0(0x00b74450u, report, 2, d32(0x10), 0x30,
                         (u16)g_colour_d, 0xc, 3, (u16)g_colour, 0x0098ba0c, 5, 0);
  }
  cm_fn_007ff270(0x00b74450u, 0xf, (u32)(s32)(s16)la, 0);
  cm_fn_0085e750(p_person, adr(0x3c4), 0, 2);
  d32(0x60) = cm_fn_008040a0(0x00b74450u, report, 3, d32(0x10), 1,
                             (u16)g_colour_b, 0xc, 3, (u16)g_colour,
                             (u32)adr(0x3c4), 0, 0);
  d32(0x5c) = *(u32 *)(p_person + 0xc);
  *(volatile u8 *)&seh->state = 4;
  (void)cm_fn_0043f4e0(adr(0x5c), 8);
  la = cm_fn_0043f460((const int *)adr(0x5c), 8);
  lo = (u32)la; hi = (u32)(la >> 32);
  lb = cm_fn_0043f460((const int *)adr(0x58), 8);
  lo2 = (u32)lb; hi2 = (u32)(lb >> 32);
  if ((s32)hi > (s32)hi2 || (hi == hi2 && lo > lo2)) {
    (void)cm_fn_00804100(0x00b74450u, report, 4, d32(0x10), 0x30,
                         (u16)g_colour_d, 0x2c, 3, (u16)g_colour, 0x009afe7c);
  } else {
    (void)cm_fn_008040a0(0x00b74450u, report, 4, d32(0x10), 0x30,
                         (u16)g_colour_d, 0xc, 3, (u16)g_colour, 0x009afe7c, 4, 0);
  }
  (void)cm_fn_008040a0(0x00b74450u, report, 5, d32(0x10), 0x30, (u16)g_colour_d,
                       0xc, 3, (u16)g_colour, 0x009afe78, 6, 0);
  d32(0x10) += 1;
  cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b02ec);
  (void)cm_fn_008040a0(0x00b74450u, report, 1, d32(0x10), 1, (u16)g_colour2,
                       1, 3, (u16)g_colour, 0x00de1f64, 0, 0);
  if (*(u32 *)(p_person + 8) == 0) {
    la = cm_fn_00804100(0x00b74450u, report, 2, d32(0x10), 0x30,
                         (u16)g_colour_d, 0x2c, 3, (u16)g_colour, 0x0098ba0c);
  } else {
    la = cm_fn_008040a0(0x00b74450u, report, 2, d32(0x10), 0x30,
                         (u16)g_colour_d, 0xc, 3, (u16)g_colour, 0x0098ba0c, 0x18, 0);
  }
  cm_fn_007ff270(0x00b74450u, 0x10, (u32)(s32)(s16)la, 0);
  d32(0x34) = *(u32 *)(p_person + 8);
  *(volatile u8 *)&seh->state = 5;
  la = cm_fn_0043f460((const int *)adr(0x34), 6);
  cm_fn_00441c10(0x00de1f64, 2000, (u32)la, (u32)(la >> 32), 6);
  /* The listing measures the text that was produced. */
  c = (u32)0x00de1f64;
  while (*(volatile u8 *)c != 0)
    c += 1;
  if ((u32)(c - (u32)0x00de1f64) > 8) {
    la = cm_fn_0043f460((const int *)adr(0x34), 5);
    cm_fn_00441c10(0x00de1f64, 2000, (u32)la, (u32)(la >> 32), 5);
  }
  d32(0x2c) = cm_fn_008040a0(0x00b74450u, report, 3, d32(0x10), 1,
                             (u16)g_colour_b, 0xc, 3, (u16)g_colour,
                             0x00de1f64, 0, 0);
  d32(0x74) = *(u32 *)(p_person + 8);
  *(volatile u8 *)&seh->state = 6;
  eax = cm_fn_0043f4e0(adr(0x74), 4);
  if ((s32)eax > i32(0x54)) {
    (void)cm_fn_00804100(0x00b74450u, report, 4, d32(0x10), 0x30,
                         (u16)g_colour_d, 0x2c, 3, (u16)g_colour, 0x009afe7c);
  } else {
    (void)cm_fn_008040a0(0x00b74450u, report, 4, d32(0x10), 0x30,
                         (u16)g_colour_d, 0xc, 3, (u16)g_colour, 0x009afe7c, 0x17, 0);
  }
  (void)cm_fn_008040a0(0x00b74450u, report, 5, d32(0x10), 0x30, (u16)g_colour_d,
                       0xc, 3, (u16)g_colour, 0x009afe78, 0x16, 0);
  d32(0x10) += 1;
  ecx = g_date_lo;
  edx = g_date_hi;
  d32(0x3c) = ecx;
  d32(0x40) = edx;
  eax = (u32)*(u16 *)(p_person + 0x27);
  edx = w16(0x3e);
  if (edx < eax || (edx == eax && (s16)ecx < *(s16 *)(p_person + 0x25))) {
    cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b02d8);
    (void)cm_fn_008040a0(0x00b74450u, report, 1, d32(0x10), 1, (u16)g_colour2,
                         1, 3, (u16)g_colour, 0x00de1f64, 0, 0);
    cm_fn_0054a650((short *)(p_person + 0x25), 0x00de1f64, 2000, 0xff);
    (void)cm_fn_008040a0(0x00b74450u, report, 3, d32(0x10), 1, 0, 0xc, 3,
                         (u16)g_colour, 0x00de1f64, 0, 0);
    d32(0x10) += 1;
  }
  cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b02c4);
  (void)cm_fn_008040a0(0x00b74450u, report, 1, d32(0x10), 1, (u16)g_colour2,
                       1, 3, (u16)g_colour, 0x00de1f64, 0, 0);
  /* The season of the record is taken from the four listing values. */
  b8(0x1e) = (u8)cm_fn_007ff010(0x00b74450u, 9);
  d32(0x14) = cm_fn_007ff010(0x00b74450u, 0xa);
  bl = (u8)cm_fn_007ff010(0x00b74450u, 0xb);
  b8(0x20) = bl;
  edi = cm_fn_007ff010(0x00b74450u, 0xc);
  eax = (u32)*(u16 *)(p_person + 0x27);
  ecx = edi & 0xffffu;
  eax = (eax & 0xffffu) + 1;
  b8(0x1f) = bl;
  d32(0x3c) = edi;
  d32(0x18) = ecx;
  if (ecx == eax) {
    al = (u8)cm_fn_0054cfb0((short *)(p_person + 0x25));
    if ((s8)bl > (s8)al) {
      cl = b8(0x1f);
      eax = edi - 1;
    } else {
      eax = ((u32)*(u16 *)(p_person + 0x27) & 0xffffu) + 1;
      if (ecx <= eax) {
        cl = (u8)(bl - 1);
        if ((s8)cl >= 0) {
          eax = d32(0x3c);
        } else {
          eax = edi - 1;
          cl = 0xb;
        }
      } else {
        cl = b8(0x1f);
        eax = edi - 1;
      }
    }
  } else {
    eax = ((u32)*(u16 *)(p_person + 0x27) & 0xffffu) + 1;
    if (ecx <= eax) {
      cl = (u8)(bl - 1);
      if ((s8)cl >= 0) {
        eax = d32(0x3c);
      } else {
        eax = edi - 1;
        cl = 0xb;
      }
    } else {
      cl = b8(0x1f);
      eax = edi - 1;
    }
  }
  edx = d32(0x14);
  take = 0;
  if ((u16)eax == (u16)edx) {
    if ((s8)cl > (s8)b8(0x1e))
      take = 1;
  } else if ((u16)eax > (u16)edx) {
    take = 1;
  }
  if (!take) {
    la = cm_fn_00804100(0x00b74450u, report, 2, d32(0x10), 0x30,
                        (u16)g_colour_d, 0x2c, 3, (u16)g_colour, 0x0098ba0c);
  } else if (((*(u8 *)(p_person + 0x35) & 0x3f) == 1)) {
    la = cm_fn_00804100(0x00b74450u, report, 2, d32(0x10), 0x30,
                        (u16)g_colour_d, 0x2c, 3, (u16)g_colour, 0x0098ba0c);
  } else {
    have = 0;
    if ((u16)edi == *(u16 *)(p_person + 0x27)) {
      al = (u8)cm_fn_0054cfb0((short *)(p_person + 0x25));
      if ((s8)bl == (int)(s8)al + 1)
        have = 1;
    }
    if (!have) {
      eax = ((u32)*(u16 *)(p_person + 0x27) & 0xffffu) + 1;
      ecx = d32(0x18);
      if (ecx == eax && bl == 0 &&
          (u8)cm_fn_0054cfb0((short *)(p_person + 0x25)) == 0xb)
        have = 1;
    }
    if (have) {
      la = cm_fn_008040a0(0x00b74450u, report, 2, d32(0x10), 0x30,
                          (u16)g_colour_d, 0xc, 3, (u16)g_colour,
                          0x0098ba0c, 0x1d, 0);
    } else if (((*(u8 *)(p_person + 0x35) & 0x3f) == 1)) {
      la = cm_fn_00804100(0x00b74450u, report, 2, d32(0x10), 0x30,
                          (u16)g_colour_d, 0x2c, 3, (u16)g_colour, 0x0098ba0c);
    } else {
      la = cm_fn_008040a0(0x00b74450u, report, 2, d32(0x10), 0x30,
                          (u16)g_colour_d, 0xc, 3, (u16)g_colour, 0x0098ba0c, 0xa, 0);
    }
  }
  cm_fn_007ff270(0x00b74450u, 0x11, (int)(s16)(u16)la, 0);
  if (((*(u8 *)(p_person + 0x35) & 0x3f) == 1)) {
    cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b02b4);
    edi = d32(0x18);
  } else {
    edi = d32(0x18);
    edx = d32(0x20);
    eax = (u32)cm_fn_0054d210(edx);
    cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0288, (int)eax, (int)edi);
  }
  (void)cm_fn_008040a0(0x00b74450u, report, 3, d32(0x10), 1, 0, 0xc, 3,
                       (u16)g_colour, 0x00de1f64, 0, 0);
  al = *(u8 *)(p_person + 0x35) & 0x3f;
  if (al == 2 && (s32)(edi - (s32)(s8)g_abs) >= CM_GLOBAL(u16, 0x00ae2c92))
    (void)cm_fn_00804100(0x00b74450u, report, 4, d32(0x10), 0x30,
                         g_colour_d, 0x2c, 3, g_colour, 0x009afe7c);
  else
    (void)cm_fn_008040a0(0x00b74450u, report, 4, d32(0x10), 0x30, g_colour_d,
                         0xc, 3, g_colour, 0x009afe7c, al == 1 ? 0x1d : 9, 0);
  (void)cm_fn_008040a0(0x00b74450u, report, 5, d32(0x10), 0x30, (u16)g_colour_d,
                       0xc, 3, (u16)g_colour, 0x009afe78, 0xb, 0);
  d32(0x10) += 1;
  cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0278);
  (void)cm_fn_00804100(0x00b74450u, report, 1, d32(0x10), 1, 0, 1, 3,
                       (u16)g_colour, 0x00de1f64);
  if (((*(u8 *)(p_person + 0x35) & 0x80) == 0)) {
    cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0244, (char *)0x00ad9c64);
  } else {
    cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b026c);
  }
  (void)cm_fn_008040a0(0x00b74450u, report, 3, d32(0x10), 1, (u16)g_colour2,
                       0xc, 3, (u16)g_colour, 0x00de1f64, 0x1e, 0);
  eax = *(volatile u32 *)(p_third + 0x39);
  d32(0x10) += 1;
  if ((eax == 0 || *(u32 *)eax != d32(0x38)) && d32(0x70) == 0) {
    cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b0230);
    (void)cm_fn_008040a0(0x00b74450u, report, 1, d32(0x10), 1, 0, 1, 3,
                         (u16)g_colour, 0x00de1f64, 0x1a, 0);
    bl = (u8)cm_fn_007ff010(0x00b74450u, 7);
    if (bl != 0) {
      cm_fn_0066f4e0((int)0x00de1f64, (char *)0x0098e8d0);
      a = (u16)g_colour;
    } else {
      cm_fn_0066f4e0((int)0x00de1f64, (char *)0x0098e8cc);
      a = (u16)g_colour;
    }
    (void)cm_fn_008040a0(0x00b74450u, report, 3, d32(0x10), 1, 0, 0xc, 3, a,
                         0x00de1f64, 0x1a, bl == 0 ? 1 : 0);
  }

  /* Ratings: eight compiler-lowered conversions into the scratch divisor row. */
  d32(0x18) = 1;
  for (a = 0; a < 8; a++) {
    t = (long double)(s32)d32(0x18) * (long double)fdbl(0x44) *
        (long double)CM_UI64(0x00968fd0);
    eax = (u32)(long long)t; /* Original conversion call at 0x004e1d3b. */
    edx = d32(0x18);
    d32(0x98 + a * 4) = eax;
    d32(0x18) = edx + 1;
  }
  if ((s32)d32(0x98) > 100) {
    amount = d32(0x60);
    colour2 = g_colour2;
    eax = (u32)(s32)g_lang;
    owner = CM_GLOBAL(volatile u32, 0x00b74c4c + ((eax * 3) << 8));
    ebp = cm_fn_0055fba0(owner, 0, 0, 0, 0, 0, 0, 0, 0, 0x130,
                         colour2, amount);
    for (a = 0; a < 8; a++) {
      d32(0x254) = cm_fn_0043f720(adr(0x34), a, adr(0x98), 8);
      cm_fn_0085e750(adr(0x248), 0x00de1f64, 0, 2);
      amount = d32(0x254);
      colour_b = g_colour_b;
      colour_c = g_colour_c;
      colour2 = (amount & 0xffff0000u) | g_colour2;
      eax = (u32)(s32)g_lang;
      edx = (eax * 3) << 8;
      owner = CM_GLOBAL(volatile u32, 0x00b74c4c + edx);
      cm_fn_0055f990(eax, edx,
                     owner,
                     2, 0, 0, 0, 0, 0, 0, 0x10, colour2,
                     colour_c, 1, 1, colour_b,
                     0x00de1f64, 0, 8, amount, ebp);
    }
  }
  if ((s16)d32(0x2c) != -1) {
    /* The listing divides the share by seven with a signed multiply. */
    for (a = 0; a < 8; a++) {
      eax = d32(0x54);
      if ((s32)eax >= 3000000) eax = 3000000;
      ecx = (s32)((u32)a * (u32)eax);
      d32(0x78 + a * 4) = (u32)((s32)ecx / 7);
    }
    if ((s32)(d32(0x7c) - d32(0x78)) > 1000) {
      amount = d32(0x2c);
      colour2 = g_colour2;
      eax = (u32)(s32)g_lang;
      owner = CM_GLOBAL(volatile u32, 0x00b74c4c + ((eax * 3) << 8));
      ebp = cm_fn_0055fba0(owner, 0, 0, 0, 0, 0, 0, 0, 0, 0x130,
                           colour2, amount);
      if ((s16)ebp != -1) {
        for (a = 0; a < 8; a++) {
          (void)cm_fn_0043f720(adr(0x34), a, adr(0x78), 8);
          la = cm_fn_0043f460((const int *)adr(0x34), 5);
          cm_fn_00441c10(0x00de1f64, 2000, (u32)la, (u32)(la >> 32), 5);
          amount = d32(0x34);
          colour_b = g_colour_b;
          colour_c = g_colour_c;
          colour2 = (amount & 0xffff0000u) | g_colour2;
          eax = (u32)(s32)g_lang;
          owner = CM_GLOBAL(volatile u32, 0x00b74c4c + ((eax * 3) << 8));
          cm_fn_0055f990(eax,
                         colour_c, owner,
                         2, 0, 0, 0, 0, 0, 0, 0x10, colour2,
                         colour_c, 1, 1, colour_b,
                         0x00de1f64, 0, 0x19, amount, ebp);
        }
      }
    }
  }

  /* Transfer-window report. */
  d32(0x10) += 2;
  if (d32(0x68) != 0) {
    edi = p_third;
    eax = cm_fn_004cf5a0(g_owner, p_third);
    if (eax != 0) {
      eax = cm_fn_004cf5a0(g_owner, p_third);
      bl = cm_fn_00867d30(eax);
      if (bl == 0) {
        cm_fn_0054a110((u16 *)adrv(0x44));
        *(volatile u8 *)&seh->state = 7;
        cm_fn_0054a110((u16 *)adrv(0x60));
        *(volatile u8 *)&seh->state = 8;
        eax = *(u32 *)(p_third + 0x39);
        if (eax != 0 && *(u32 *)eax == d32(0x38))
          cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b01c4);
        else
          cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009b00f4);
        cm_fn_004ae660(adr(0x24), 0x00de1f64);
        cm_fn_008d0bb0(g_dest, adrv(0x44), adrv(0x60));
        eax = g_date_lo;
        edx = g_date_hi;
        d32(0x68) = eax;
        ecx = w16(0x6a);
        have = ecx == w16(0x46);
        d32(0x6c) = edx;
        if (have && (u16)eax == w16(0x44)) {
          cm_fn_0054ba20((short *)adrv(0x60), (u32)adrv(0x7ac), 200, 0xff);
          msg = (u8 *)0x009b00c0;
        } else {
          cm_fn_0054ba20((short *)adrv(0x44), (u32)adrv(0x7ac), 200, 0xff);
          msg = (u8 *)0x009b0090;
        }
        cm_fn_0066f4e0((int)0x00de1f64, (char *)msg, (char *)adrv(0x7ac));
        cm_fn_004ae770(adr(0x24), 0x00de1f64);
        cm_fn_004aeaf0(adr(0x24), report, 0x78, 0x302, (u32)adr(0x10), 3,
                       (u16)g_colour, 0, 0);
        goto epilogue;
      }
    }
    eax = cm_fn_004cf5a0(g_owner, p_third);
    if (eax != 0) {
      eax = cm_fn_004cf5a0(g_owner, p_third);
      bl = cm_fn_00867d30(eax);
      if (bl != 0) {
        eax = *(u32 *)(p_third + 0x39);
        msg = (u8 *)(eax != 0 && *(u32 *)eax == d32(0x38) ? 0x009b0028 : 0x009aff4c);
        cm_fn_0066f4e0((int)0x00de1f64, (char *)msg);
        cm_fn_004ae660(adr(0x24), 0x00de1f64);
        cm_fn_004aeaf0(adr(0x24), report, 0x78, 0x302, (u32)adr(0x10), 3,
                       (u16)g_colour, 0, 0);
        d32(0x10) += 2;
        cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009aff3c);
        (void)cm_fn_00804100(0x00b74450u, report, 1, d32(0x10), 1, 0, 1, 3,
                             (u16)g_colour, 0x00de1f64);
        if (b8(0x33) == 3) {
          cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009aff2c);
          b = (u16)g_colour;
          c = 0;
        } else {
          cm_fn_0066f4e0((int)0x00de1f64, (char *)0x009aff20);
          b = (u16)g_colour;
          c = 3;
        }
        (void)cm_fn_008040a0(0x00b74450u, report, 3, d32(0x10), 1, 0, 0xc, 3, b,
                             0x00de1f64, 0x30, c);
        d32(0x10) += 1;
      }
    }
  }
epilogue:
  seh->state = 0xffffffffu;
  cm_fn_004ae630(adr(0x24));
  CM_FS(void *, 0) = (void *)seh->prev;
}
