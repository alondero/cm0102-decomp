/* Draft for preferred-image VA 0x005576e0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft` and repaired against the original instruction listing.
   Original binary hash: 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self,u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae770(u32 self, u32 addition);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_004b0700(u32 v);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
/* The call at preferred-image VA 0x00557b57 supplies three stack words,
   including the literal 0xff without sign extension. */
extern u32 CM_THISCALL cm_fn_0054c3b0(short *self, u32 output, u32 size, u32 mode);
extern u32 CM_THISCALL cm_fn_0055ce40(u32 self, volatile u32 source, volatile u32 output, volatile u32 length, volatile u32 mode, volatile u32 extra);
extern char * CM_CDECL cm_fn_0066f4e0(char *dest, const char *fmt, ...);
/* The call at preferred-image VA 0x005579d4 forwards both overlapping date
   loads as full words. This does not assert which bits the target consumes. */
extern u32 CM_THISCALL cm_fn_00729500(u32 self, u32 index, u32 first, u32 second, u32 date_first, u32 date_second);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern unsigned long long CM_CDECL cm_fn_007e4fa0(void *source_arg, void *counter_arg, void *destination_arg);
extern unsigned long long CM_CDECL cm_fn_007e52c0(void *source_arg, void *counter_arg, void *destination_arg);
extern unsigned long long CM_CDECL cm_fn_007e5780(s32 input_value, void *buffer, s32 capacity, u32 mode);
/* The call at preferred-image VA 0x0055791a supplies ECX as well as one stack word. */
extern u32 CM_THISCALL cm_fn_007e6f20(u32 self, u32 input);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

struct cm_seh_frame { volatile u32 prev; volatile u32 handler; volatile u32 state; };

/* The original frame pointer L is the stack pointer after its four saved registers.
   Slots at L+0x3114..L+0x311f are the linked exception record, L+0x3120 the
   return address and L+0x3124..L+0x312c the three incoming stack arguments. */
typedef struct __attribute__((packed, may_alias)) { u16 value; } cm_word;
typedef struct __attribute__((packed, may_alias)) { u32 value; } cm_dword;
#define B(o)  (*(volatile u8 *)(st + (o)))
#define W(o)  (((volatile cm_word *)(st + (o)))->value)
#define D(o)  (((volatile cm_dword *)(st + (o)))->value)
#define P(o)  ((u32)(u32ptr)(st + (o)))

typedef unsigned long u32ptr;

/* The two record tables are walked with different strides: the table at
   0x00ae23b4 with 581 bytes per record and the table at 0x00ae23d0 with 107,
   as the original index arithmetic produces. */
#define T581(i) (CM_GLOBAL(volatile u32, 0x00ae23b4) + (i) * 581u)
#define T107(i) (CM_GLOBAL(volatile u32, 0x00ae23d0) + (i) * 107u)

static s32 cm_s8at(u32 addr)
{
  return *(volatile s8 *)(u32ptr)addr;
}

/* The original appends the block buffer to the shared buffer with the C
   runtime's word-then-byte copy, so the terminator is copied as well. */
static void cm_append(u8 *st, u32 src, u32 dst)
{
  u32 n = 0, d = 0, i;
  while (B(src + n) != 0) n++;
  while (B(dst + d) != 0) d++;
  n++;
  for (i = 0; i + 3 < n; i += 4)
    D(dst + d + i) = D(src + i);
  for (; i < n; i++)
    B(dst + d + i) = B(src + i);
}

/* The format calls of the original use a small number of fixed argument
   shapes.  Each helper keeps the original push order, so the first value
   after the format is the first variadic argument. */

/* The other 581-byte record follows p581 in the format argument list. */
#define cm_fmt_a(st,dest,fmt,a,v37,v52,v1a,p107,p581) \
  cm_fmt_a_impl(st,dest,fmt,a,v37,v52,v1a,p107,p581,base581_35 + 0x38u)
static void cm_fmt_a_impl(u8 *st, u32 dest, u32 fmt, u32 a, u32 v37, u32 v52,
                          u32 v1a, u32 p107, u32 p581, u32 p581b)
{
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, a, a, v37, v37,
                 v52, v52, v1a, v1a, (u32)(u32ptr)(st + 0xdcu),
                  (u32)(u32ptr)(st + 0x54u), p107, p581, p581b);
}

/* a, a, 0x64, v37, v37, v52, v52, v1a, v1a, +0xdc, +0x54, +0x1b0, p107, p581 */
#define cm_fmt_b(st,dest,fmt,a,v37,v52,v1a,p107,p581) \
  cm_fmt_b_impl(st,dest,fmt,a,v37,v52,v1a,p107,p581,base581_35 + 0x38u)
static void cm_fmt_b_impl(u8 *st, u32 dest, u32 fmt, u32 a, u32 v37, u32 v52,
                          u32 v1a, u32 p107, u32 p581, u32 p581b)
{
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, a, a, 0x64u,
                 v37, v37, v52, v52, v1a, v1a, (u32)(u32ptr)(st + 0xdcu),
                 (u32)(u32ptr)(st + 0x54u), (u32)(u32ptr)(st + 0x1b0u),
                  p107, p581, p581b);
}

/* a, a, v37, v37, w, w, v1a, v1a, +0xdc, bl, +0x54, p107, p581 */
#define cm_fmt_c(st,dest,fmt,a,v37,w,v1a,p107,p581,blv) \
  cm_fmt_c_impl(st,dest,fmt,a,v37,w,v1a,p107,p581,blv,base581_35 + 0x38u)
static void cm_fmt_c_impl(u8 *st, u32 dest, u32 fmt, u32 a, u32 v37, u32 w,
                          u32 v1a, u32 p107, u32 p581, u32 blv, u32 p581b)
{
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, a, a, v37, v37,
                 w, w, v1a, v1a, (u32)(u32ptr)(st + 0xdcu), blv,
                  (u32)(u32ptr)(st + 0x54u), p107, p581, p581b);
}

/* a, a, 0x64, v37, v37, w, w, v1a, v1a, +0xdc, bl, +0x54, +0x1b0, p107 */
#define cm_fmt_d(st,dest,fmt,a,v37,w,v1a,p107,blv) \
  cm_fmt_d_impl(st,dest,fmt,a,v37,w,v1a,p107,blv,base581_31 + 0x38u,base581_35 + 0x38u)
static void cm_fmt_d_impl(u8 *st, u32 dest, u32 fmt, u32 a, u32 v37, u32 w,
                          u32 v1a, u32 p107, u32 blv, u32 p581, u32 p581b)
{
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, a, a, 0x64u,
                 v37, v37, w, w, v1a, v1a, (u32)(u32ptr)(st + 0xdcu), blv,
                  P(0x54), P(0x1b0), p107, p581, p581b);
}

/* The three-way families of the main branch use their own argument shapes. */

static void cm_fmt_t1(u8 *st, u32 dest, u32 fmt, u32 a, u32 v52, u32 v1a,
                      u32 p581, u32 p581b)
{
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, a, a, v52, v52,
                  v1a, v1a, P(0xdc),
                 (u32)(u32ptr)(st + 0x54u), p581,
                 (u32)(u32ptr)(st + 0x14u), p581b);
}

#define cm_fmt_t2(st,dest,fmt,a,v52,v1a,p581,blv) \
  cm_fmt_t2_impl(st,fmt,a,v52,v1a,p581,blv,base581_35 + 0x38u)
static void cm_fmt_t2_impl(u8 *st, u32 fmt, u32 a, u32 v52, u32 v1a,
                           u32 p581, u32 blv, u32 p581b)
{
  cm_fn_0066f4e0((char *)(st + 0x61c), (const char *)fmt, a, a, v52, v52,
                  v1a, v1a, P(0xdc), blv, P(0x54), p581, P(0x14), p581b);
}

static void cm_fmt_t3(u8 *st, u32 dest, u32 fmt, u32 a, u32 v52, u32 v1a,
                      u32 p581, u32 p581b)
{
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, a, a, 0x64u,
                  v52, v52, v1a, v1a, P(0xdc), P(0x54), P(0x1b0), p581, P(0x14),
                 p581b);
}

#define cm_fmt_t4(st,dest,fmt,a,v52,v1a,p581,blv) \
  cm_fmt_t4_impl(st,dest,fmt,a,v52,v1a,p581,blv,base581_35 + 0x38u)
static void cm_fmt_t4_impl(u8 *st, u32 dest, u32 fmt, u32 a, u32 v52, u32 v1a,
                           u32 p581, u32 blv, u32 p581b)
{
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, a, a, 0x64u,
                  v52, v52, v1a, v1a, P(0xdc), blv, P(0x54),
                  P(0x1b0), p581, P(0x14), p581b);
}

/* a, a, v52, v52, v1a, v1a, +0xdc, +0x54, edi, p581, +0x14, p581 */
static void cm_fmt_f(u8 *st, u32 dest, u32 fmt, u32 a, u32 v52, u32 v1a,
                     u32 p581, u32 p581b, u32 ediv)
{
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, a, a, v52, v52,
                 v1a, v1a, (u32)(u32ptr)(st + 0xdcu),
                 (u32)(u32ptr)(st + 0x54u), ediv, p581,
                 (u32)(u32ptr)(st + 0x14u), p581b);
}

static void cm_fmt_g(u8 *st, u32 dest, u32 fmt, u32 a, u32 v52, u32 v1a,
                     u32 p581, u32 p581b, u32 ediv)
{
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, a, a, 0x64u,
                  v52, v52, v1a, v1a, P(0xdc),
                 (u32)(u32ptr)(st + 0x54u), ediv,
                 (u32)(u32ptr)(st + 0x1b0u), p581,
                 (u32)(u32ptr)(st + 0x14u), p581b);
}

#define cm_fmt_s1(st, dest, fmt, b13) cm_fmt_s1_impl(st, fmt, format_byte, b13)
static void cm_fmt_s1_impl(u8 *st, u32 fmt, u32 a, u32 b13)
{
  cm_fn_0066f4e0((char *)(st + 0x61c), (const char *)fmt, a, a,
                 (u32)(u32ptr)(st + 0xdcu), (u32)(u32ptr)(st + 0x54u), b13);
}

#define cm_fmt_s2(st, dest, fmt, b13) cm_fmt_s2_impl(st, fmt, format_byte, b13)
static void cm_fmt_s2_impl(u8 *st, u32 fmt, u32 a, u32 b13)
{
  cm_fn_0066f4e0((char *)(st + 0x61c), (const char *)fmt, a, a, 0x64u,
                  0x64u, (u32)(u32ptr)(st + 0xdcu),
                  (u32)(u32ptr)(st + 0x54u), (u32)(u32ptr)(st + 0x1b0u), b13);
}

#define cm_fmt_s2b(st, dest, fmt, b13) cm_fmt_s2b_impl(st, fmt, format_byte, b13)
static void cm_fmt_s2b_impl(u8 *st, u32 fmt, u32 a, u32 b13)
{
  cm_fn_0066f4e0((char *)(st + 0x61c), (const char *)fmt, a, a, 0x64u,
                  (u32)(u32ptr)(st + 0xdcu), (u32)(u32ptr)(st + 0x54u),
                  (u32)(u32ptr)(st + 0x1b0u), b13);
}

#define cm_fmt_s3(st, dest, fmt, blv, b13) cm_fmt_s4_impl(st, fmt, format_byte, blv, b13)
#define cm_fmt_s4(st, dest, fmt, blv, b13) cm_fmt_s4_impl(st, fmt, format_byte, blv, b13)
static void cm_fmt_s4_impl(u8 *st, u32 fmt, u32 a, u32 blv, u32 b13)
{
  cm_fn_0066f4e0((char *)(st + 0x61c), (const char *)fmt, a, a,
                 (u32)(u32ptr)(st + 0xdcu), blv,
                 (u32)(u32ptr)(st + 0x54u), b13);
}

#define cm_fmt_s5(st, dest, fmt, b13) cm_fmt_s5_impl(st, fmt, format_byte, blv, b13)
static void cm_fmt_s5_impl(u8 *st, u32 fmt, u32 a, u32 blv, u32 b13)
{
  cm_fn_0066f4e0((char *)(st + 0x61c), (const char *)fmt, a, a, 0x64u,
                  P(0xdc), blv, P(0x54), P(0x1b0), b13);
}

/* a, a, +0xdc, +0x54, edi, b13 */
#define cm_fmt_s6(st, dest, fmt, a, ediv, b13) cm_fmt_s6_impl(st, fmt, format_byte, ediv, b13)
#define cm_fmt_s7(st, dest, fmt, ediv, b13) cm_fmt_s6_impl(st, fmt, format_byte, ediv, b13)
static void cm_fmt_s6_impl(u8 *st, u32 fmt, u32 a, u32 ediv, u32 b13)
{
  cm_fn_0066f4e0((char *)(st + 0x61c), (const char *)fmt, a, a,
                 (u32)(u32ptr)(st + 0xdcu), (u32)(u32ptr)(st + 0x54u),
                 ediv, b13);
}

#define cm_fmt_s8(st, dest, fmt, b13, ediv) cm_fmt_s8_impl(st, fmt, format_byte, b13, ediv)
static void cm_fmt_s8_impl(u8 *st, u32 fmt, u32 a, u32 b13, u32 ediv)
{
  cm_fn_0066f4e0((char *)(st + 0x61c), (const char *)fmt, a, a, 0x64u,
                  P(0xdc), P(0x54), ediv, P(0x1b0), b13);
}

/* The repeated score-comparison block: a and b are the two signed control bytes
   and x indexes the table at 0x00ae23b4.  Every case of the block writes to
   the same buffer; the equal forms carry a shorter argument list. */
static void cm_score(u8 *st, s32 a, s32 b, u32 dest)
{
  s32 diff = a - b;
  s32 sum = a + b;
  u32 fmt;

  if (diff > 5) fmt = 0x9c0f50u;
  else if (diff > 3) fmt = 0x9c0efcu;
  else if (a > b) fmt = (sum > 5) ? 0x9c0ea8u : 0x9c0e5cu;
  else if (a == 0) {
    if (a != b) fmt = 0;
    else {
      cm_fn_0066f4e0((char *)(st + dest), (const char *)0x9c0da8u,
                     (u32)(u32ptr)(st + 0x14u));
      return;
    }
  } else if (a == b) {
    cm_fn_0066f4e0((char *)(st + dest),
                   (const char *)((sum > 5) ? 0x9c0e1cu : 0x9c0de4u),
                   (u32)(u32ptr)(st + 0x14u));
    return;
  } else fmt = 0;

  if (fmt == 0) {
    if (diff < -5) fmt = 0x9c0d30u;
    else if (diff < -3) fmt = 0x9c0cdcu;
    else fmt = (sum > 5) ? 0x9c0c7cu : 0x9c0c30u;
  }
  u32 x = D(0x31);
  u32 base = T581(x);
  u32 val = (u32)cm_s8at(base + 0x52u);
  cm_fn_0066f4e0((char *)(st + dest), (const char *)fmt, val, val, base + 0x38u,
                 (u32)(u32ptr)(st + 0x14u));
}

void CM_THISCALL cm_fn_005576e0(u32 self, u32 a1, u32 a2, u32 a3)
{
  u8 st[0x3140] __attribute__((aligned(16)));
  struct cm_seh_frame *frame = (struct cm_seh_frame *)(st + 0x3114u);
  u32 tok, t16, bl, tok4, ebpv, idx, r, format_byte;
  u32 date_word;
  u32 v31, v35, v28, table581, base581_31, base581_35, p107_28;
  u32 s37, s52, s1a, ediv, b13, blv;

  frame->state = (u32)-1;          /* initial exception state is pushed first */
  u32 prev = CM_FS(u32, 0);
  frame->handler = 0x00957d31u;
  frame->prev = prev;
  CM_FS(u32, 0) = (u32)(u32ptr)frame;

  D(0xb8) = self;                  /* incoming ECX home */
  B(0x12) = 0;
  cm_fn_0054a110((u16 *)(st + 0xd0u));
  frame->state = 0;
  cm_fn_0054a110((u16 *)(st + 0x20u));
  D(0x4c) = 0;
  D(0x40) = 0;

#define TOK(dst) do { u32 _old = (u32)B(0x12); \
    B(0x12) = (u8)(_old + 1u); \
    (dst) = (u32)cm_fn_00785830((void *)(u32ptr)a1, _old); } while (0)

  *(volatile u8 *)&frame->state = 1;
  TOK(tok); B(0x53) = (u8)tok;
  TOK(tok);
  TOK(tok); bl = (u8)tok;
  TOK(tok4);
  TOK(tok); D(0x1a8) = tok;
  TOK(tok); D(0x1a4) = tok;
  TOK(tok); B(0x48) = (u8)tok;
  TOK(tok); B(0x49) = (u8)tok;
  TOK(tok); B(0x4a) = (u8)tok;
  TOK(tok); B(0x4b) = (u8)tok;
  TOK(tok); B(0x47) = (u8)tok;
  TOK(tok); B(0x13) = (u8)tok;
  TOK(ebpv);
  TOK(tok);
  TOK(tok); B(0x11) = (u8)tok;

  blv = (u32)(s32)(s8)(u8)bl;
  ediv = (u32)(s32)(s16)(u16)tok4;

  B(0x12) = (u8)(B(0x12) + 2u);
  cm_fn_007e52c0((void *)(u32ptr)a1, (void *)(st + 0x12u), (void *)(st + 0xc0u));
  TOK(t16);
  if (t16 != 0) {
    D(0x4c) = 1;
    cm_fn_007e4fa0((void *)(u32ptr)a1, (void *)(st + 0x12u), (void *)(st + 0x20u));
    idx = D(0x28);
    u32 record = T107(idx);
    if (cm_fn_007e6f20(CM_GLOBAL(volatile u32, 0x00b74434), record) == 0)
      D(0x40) = 1;
    if (cm_fn_004b0700(D(0x28)) == 0) goto L_557963;
    u16 code = W(0x2c);
    if (code == 0x418u || code == 0x419u || code == 0xa0u || W(0x2e) != 0)
      D(0x40) = 0;
  }

L_557963:
   {
     u32 third = D(0xc8), second = D(0xc4), first = D(0xc0);
     u32 person = D(0xcc);
     idx = CM_GLOBAL(volatile u32, 0x00ae23bc) + person * 110u;
     r = cm_fn_0053e990(idx, first, second, third, P(0xd0));
   }
  D(0xbc) = r;
   if (D(0x4c) != 0) {
     u32 date_second = D(0x22), date_first = D(0x20), third = D(0x35);
     u32 second = D(0x31), first = D(0x3b);
     D(0xd8) = cm_fn_00729500(CM_GLOBAL(volatile u32, 0x00b6b7c0), first, second,
                              third, date_first, date_second);
   }

  if (a2 == 0) {
     u32 person = D(0xcc), third = D(0xc8), second = D(0xc4), first = D(0xc0);
     cm_fn_0053e140(first, second, third, P(0xdc), 0xc8u, 5u, person);
    if ((s8)bl <= -1) {
      cm_fn_007e5780((s32)(s16)(u16)tok4, (void *)(st + 0x214u), 0x1eu, 0u);
      cm_fn_0066f4e0((char *)0x00de1f64u, (const char *)0x9c1198u, P(0xdc), P(0x214));
    } else if (bl == 1u) {
      cm_fn_0066f4e0((char *)0x00de1f64u, (const char *)0x9c1230u, P(0xdc));
    } else {
      cm_fn_0066f4e0((char *)0x00de1f64u, (const char *)0x9c11e4u, P(0xdc),
                     (u32)(s32)(s8)(u8)bl);
    }
    cm_fn_004ae660((void *)(u32ptr)a3, 0x00de1f64u);
    if (r == 0) goto L_done;
    u32 person_index = D(0xcc);
    idx = CM_GLOBAL(volatile u32, 0x00ae23bc) + person_index * 110u;
    cm_fn_004ae8a0(a3, (const char *)(st + 0xdcu), 0x7d9u, idx);
    goto L_done;
  }

   {
     u32 person = D(0xcc), third = D(0xc8), second = D(0xc4), first = D(0xc0);
     cm_fn_0053e140(first, second, third, P(0xdc), 0xc8u, 1u, person);
   }
  date_word = D(0x1a4);
  if ((u16)date_word != 0) {
    cm_fn_00549ef0((void *)(st + 0x1a8u), D(0x1a8), date_word);
    *(volatile u8 *)&frame->state = 2;
    cm_fn_0054c3b0((short *)(st + 0x1a8u), P(0x1b0), 0x64u, 0xffu);
    *(volatile u8 *)&frame->state = 1;
  }

  if (D(0x4c) != 0) {
     s32 first = (s8)B(0x39), second = (s8)B(0x3a);
     if (first >= second)
      cm_fn_0066f4e0((char *)(st + 0x14u), (const char *)0x9c116cu,
                      first, second);
    else
      cm_fn_0066f4e0((char *)(st + 0x14u), (const char *)0x9c116cu,
                      second, first);
  }
  cm_fn_0055ce40(D(0xb8), P(0x48), P(0x54), 0x64u, ebpv, 4u);
  if (B(0x4b) != 0 || ebpv == 0) goto L_557fb8;

  if (D(0x40) != 0) {
    /* the original reads both records from the 581-stride table and the third
       value from the 107-stride table */
    v35 = D(0x35);
    table581 = CM_GLOBAL(volatile u32, 0x00ae23b4);
    base581_35 = table581 + v35 * 581u;
    v31 = D(0x31);
    base581_31 = table581 + v31 * 581u;
    v28 = D(0x28);
    s52 = (u32)cm_s8at(base581_31 + 0x52u);
    p107_28 = T107(v28);
    s1a = (u32)cm_s8at(base581_35 + 0x38u + 0x1au);
    s37 = (u32)cm_s8at(p107_28 + 0x52u);
    cm_fn_0066f4e0((char *)(st + 0x61cu), (const char *)0x9c1078u,
                   s37, s37, s52, s52, s1a, s1a,
                   P(0xdcu), ediv,
                   p107_28 + 0x38u, base581_31 + 0x38u, base581_35 + 0x38u);
  } else {
    v35 = D(0x35);
    table581 = CM_GLOBAL(volatile u32, 0x00ae23b4);
    base581_35 = table581 + v35 * 581u;
    v31 = D(0x31);
    base581_31 = table581 + v31 * 581u;
    s1a = (u32)cm_s8at(base581_35 + 0x38u + 0x1au);
    s52 = (u32)cm_s8at(base581_31 + 0x52u);
    cm_fn_0066f4e0((char *)(st + 0x61cu), (const char *)0x9c0fa8u,
                   s52, s52, s1a, s1a, (u32)(u32ptr)(st + 0xdcu), ediv,
                   base581_31 + 0x38u, base581_35 + 0x38u);
  }
  cm_fn_004ae660((void *)(u32ptr)a3, P(0x61c));
  if (D(0x4c) != 0) {
    s32 first = (s8)B(0x39);
    if (first <= -1)
      goto L_score_done;
    s32 second = (s8)B(0x3a);
    cm_score(st, first, second, 0x61cu);
    cm_fn_004ae770(a3, P(0x61c));
    if (D(0xd8) != 0)
      cm_fn_004ae8a0(a3, (const char *)(st + 0x14u), 0x7d3u, D(0x3b));
  }

L_score_done:
  if (D(0xbc) != 0) {
    u32 person_index = D(0xcc);
    idx = CM_GLOBAL(volatile u32, 0x00ae23bc) + person_index * 110u;
    cm_fn_004ae8a0(a3, (const char *)(st + 0xdcu), 0x7d9u, idx);
  }
  v31 = D(0x31);
  idx = T581(v31);
  cm_fn_004ae8a0(a3, (const char *)(idx + 0x38u), 0x7d5u, idx);
  v35 = D(0x35);
  idx = T581(v35);
  cm_fn_004ae8a0(a3, (const char *)(idx + 0x38u), 0x7d5u, idx);
  goto L_done;

#define a11 format_byte
#define LOAD_THREE_RECORDS() \
  do { \
    v35 = D(0x35); \
    table581 = CM_GLOBAL(volatile u32, 0x00ae23b4); \
    base581_35 = table581 + v35 * 581u; \
    v31 = D(0x31); \
    base581_31 = table581 + v31 * 581u; \
    v28 = D(0x28); \
    if (bl != 1u && !use_first_variant && (u16)date_word != 0) { \
      s1a = (u32)cm_s8at(base581_35 + 0x52u); \
      p107_28 = T107(v28); \
      s52 = (u32)cm_s8at(base581_31 + 0x52u); \
      D(0x40) = s52; \
    } else { \
      s52 = (u32)cm_s8at(base581_31 + 0x52u); \
      if (bl != 1u) D(0x40) = s52; \
      p107_28 = T107(v28); \
      s1a = (u32)cm_s8at(base581_35 + 0x52u); \
    } \
    s37 = (u32)cm_s8at(p107_28 + 0x37u); \
  } while (0)
/* The three-way comparison of the two control bytes in the main branch: the
   greater, the smaller and the equal case each pick their own format, and
   every case splits again on the byte value and on the two control flags. */
#define CM_FAM3B(g1, g2, g3, g4, g5, g6, l1, l2, l3, l4, l5, l6, e1, e2, e3, e4, e5, e6) \
  do { \
    if ((s8)B(0x39) > (s8)B(0x3a)) { \
      if (bl == 1u) { \
        if (B(0x11) != 0) { cm_fmt_t1(st, 0x61cu, (g1), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u); goto L_55b773; } \
         if ((u16)date_word != 0) { cm_fmt_t3(st, 0x61cu, (g2), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u); goto L_55b773; } \
        cm_fmt_t1(st, 0x61cu, (g3), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u); goto L_55b773; \
      } \
      if (B(0x11) != 0) { cm_fmt_t2(st, 0x620u, (g4), a11, s52, s1a, base581_31 + 0x38u, blv); goto L_55b773; } \
       if ((u16)date_word != 0) { cm_fmt_t4(st, 0x61cu, (g5), a11, s52, s1a, base581_31 + 0x38u, blv); goto L_55b773; } \
      cm_fmt_t2(st, 0x620u, (g6), a11, s52, s1a, base581_31 + 0x38u, blv); goto L_55b773; \
    } \
    if ((s8)B(0x39) < (s8)B(0x3a)) { \
      if (bl == 1u) { \
        if (B(0x11) != 0) { cm_fmt_t1(st, 0x61cu, (l1), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u); goto L_55b773; } \
         if ((u16)date_word != 0) { cm_fmt_t3(st, 0x61cu, (l2), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u); goto L_55b773; } \
        cm_fmt_t1(st, 0x61cu, (l3), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u); goto L_55b773; \
      } \
      if (B(0x11) != 0) { cm_fmt_t2(st, 0x620u, (l4), a11, s52, s1a, base581_31 + 0x38u, blv); goto L_55b773; } \
       if ((u16)date_word != 0) { cm_fmt_t4(st, 0x61cu, (l5), a11, s52, s1a, base581_31 + 0x38u, blv); goto L_55b773; } \
      cm_fmt_t2(st, 0x620u, (l6), a11, s52, s1a, base581_31 + 0x38u, blv); goto L_55b773; \
    } \
    if (bl == 1u) { \
      if (B(0x11) != 0) { cm_fmt_t1(st, 0x61cu, (e1), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u); goto L_55b773; } \
       if ((u16)date_word != 0) { cm_fmt_t3(st, 0x61cu, (e2), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u); goto L_55b773; } \
      cm_fmt_t1(st, 0x61cu, (e3), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u); goto L_55b773; \
    } \
    if (B(0x11) != 0) { cm_fmt_t2(st, 0x620u, (e4), a11, s52, s1a, base581_31 + 0x38u, blv); goto L_55b773; } \
     if ((u16)date_word != 0) { cm_fmt_t4(st, 0x61cu, (e5), a11, s52, s1a, base581_31 + 0x38u, blv); goto L_55b773; } \
    cm_fmt_t2(st, 0x620u, (e6), a11, s52, s1a, base581_31 + 0x38u, blv); goto L_55b773; \
  } while (0)

/* The three-way comparison of the two control bytes that the record based
   families share: the greater, the smaller and the equal case each pick their
   own format, and every case splits again on the two control flags. */
#define CM_FAM3(g1, g2, g3, l1, l2, l3, e1, e2, e3) \
  do { \
    if ((s8)B(0x39) > (s8)B(0x3a)) { \
      if (B(0x11) != 0) { cm_fmt_f(st, 0x61cu, (g1), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u, ediv); goto L_55b773; } \
       if ((u16)date_word != 0) { cm_fmt_g(st, 0x61cu, (g2), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u, ediv); goto L_55b773; } \
      cm_fmt_f(st, 0x61cu, (g3), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u, ediv); goto L_55b773; \
    } \
    if ((s8)B(0x39) < (s8)B(0x3a)) { \
      if (B(0x11) != 0) { cm_fmt_f(st, 0x61cu, (l1), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u, ediv); goto L_55b773; } \
       if ((u16)date_word != 0) { cm_fmt_g(st, 0x61cu, (l2), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u, ediv); goto L_55b773; } \
      cm_fmt_f(st, 0x61cu, (l3), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u, ediv); goto L_55b773; \
    } \
    if (B(0x11) != 0) { cm_fmt_f(st, 0x61cu, (e1), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u, ediv); goto L_55b773; } \
     if ((u16)date_word != 0) { cm_fmt_g(st, 0x61cu, (e2), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u, ediv); goto L_55b773; } \
    cm_fmt_f(st, 0x61cu, (e3), a11, s52, s1a, base581_31 + 0x38u, base581_35 + 0x38u, ediv); goto L_55b773; \
  } while (0)

L_557fb8:
  if ((s8)bl <= -1) {
    format_byte = (u32)(s32)(s8)cm_fn_0055ce40(D(0xb8), P(0x48), P(0x54), 0x64u, ebpv, 6u);
    b13 = (u32)(s32)(s8)B(0x13);
    if (B(0x47) == 0u) {
      if (B(0x11) != 0) { cm_fmt_s6(st, 0x620u, 0x9bb438u, a11, ediv, b13); goto L_55b773; }
       if ((u16)date_word != 0) { cm_fmt_s8(st, 0x620u, 0x9bb2a0u, b13, ediv); goto L_55b773; }
      cm_fmt_s7(st, 0x620u, 0x9bb388u, ediv, b13); goto L_55b773;
    }
    if (B(0x47) == 4u) {
      if (B(0x11) != 0) { cm_fmt_s6(st, 0x620u, 0x9ba568u, a11, ediv, b13); goto L_55b773; }
       if ((u16)date_word != 0) { cm_fmt_s8(st, 0x620u, 0x9ba398u, b13, ediv); goto L_55b773; }
      cm_fmt_s7(st, 0x620u, 0x9ba49cu, ediv, b13); goto L_55b773;
    }
    if (B(0x47) == 1u && B(0x13) != 1u) {
      if (B(0x11) != 0) { cm_fmt_s6(st, 0x620u, 0x9ba7dcu, a11, ediv, b13); goto L_55b773; }
       if ((u16)date_word != 0) { cm_fmt_s8(st, 0x620u, 0x9ba63cu, b13, ediv); goto L_55b773; }
      cm_fmt_s7(st, 0x620u, 0x9ba728u, ediv, b13); goto L_55b773;
    }
    if (B(0x47) != 1u && B(0x47) != 2u && B(0x47) != 3u)
      goto L_55b773;
    /* the remaining families of this branch use the record based shapes */
    v35 = D(0x35);
    table581 = CM_GLOBAL(volatile u32, 0x00ae23b4);
    base581_35 = table581 + v35 * 581u;
    v31 = D(0x31);
    base581_31 = table581 + v31 * 581u;
    s1a = (u32)cm_s8at(base581_35 + 0x38u + 0x1au);
    s52 = (u32)cm_s8at(base581_31 + 0x52u);
    if (B(0x47) == 1u)
      CM_FAM3(0x9bb190u, 0x9baf4cu, 0x9bb088u,
              0x9bae3cu, 0x9babf4u, 0x9bad34u,
              0x9baae4u, 0x9ba89cu, 0x9ba9dcu);
    if (B(0x47) == 2u)
      CM_FAM3(0x9ba28cu, 0x9ba04cu, 0x9ba188u,
              0x9b9f3cu, 0x9b9cfcu, 0x9b9e38u,
              0x9b9becu, 0x9b99acu, 0x9b9ae8u);
    if (B(0x47) == 3u)
      CM_FAM3(0x9b98a4u, 0x9b9674u, 0x9b97a8u,
               0x9b956cu, 0x9b933cu, 0x9b9470u,
               0x9b9234u, 0x9b9004u, 0x9b9138u);
    goto L_55b773;
  }

  format_byte = (u32)(s32)(s8)cm_fn_0055ce40(D(0xb8), P(0x48), P(0x54), 0x64u, ebpv,
                                              (bl == 1u) ? 5u : 6u);
  b13 = (u32)(s32)(s8)B(0x13);
  if (B(0x47) == 0u) {
    if (bl == 1u) {
      if (B(0x11) != 0) { cm_fmt_s1(st, 0x620u, 0x9c0b98u, b13); goto L_55b773; }
       if ((u16)date_word != 0) { cm_fmt_s2(st, 0x61cu, 0x9c0a3cu, b13); goto L_55b773; }
      cm_fmt_s1(st, 0x620u, 0x9c0b08u, b13); goto L_55b773;
    }
    if (B(0x11) != 0) { cm_fmt_s3(st, 0x620u, 0x9c098cu, blv, b13); goto L_55b773; }
     if ((u16)date_word != 0) { cm_fmt_s5(st, 0x620u, 0x9c080cu, b13); goto L_55b773; }
    cm_fmt_s4(st, 0x620u, 0x9c08e8u, blv, b13); goto L_55b773;
  }
  if (B(0x47) == 4u) {
    if (bl == 1u) {
      if (B(0x11) != 0) { cm_fmt_s1(st, 0x620u, 0x9be9c4u, b13); goto L_55b773; }
       if ((u16)date_word != 0) { cm_fmt_s2b(st, 0x61cu, 0x9be834u, b13); goto L_55b773; }
      cm_fmt_s1(st, 0x620u, 0x9be918u, b13); goto L_55b773;
    }
    if (B(0x11) != 0) { cm_fmt_s3(st, 0x620u, 0x9be768u, blv, b13); goto L_55b773; }
     if ((u16)date_word != 0) { cm_fmt_s5(st, 0x620u, 0x9be5b0u, b13); goto L_55b773; }
    cm_fmt_s4(st, 0x620u, 0x9be6a8u, blv, b13); goto L_55b773;
  }
  if (B(0x47) == 1u) {
    if (B(0x13) != 1u) {
      if (bl == 1u) {
        if (B(0x11) != 0) { cm_fmt_s1(st, 0x620u, 0x9bee20u, b13); goto L_55b773; }
         if ((u16)date_word != 0) { cm_fmt_s2b(st, 0x61cu, 0x9becb8u, b13); goto L_55b773; }
        cm_fmt_s1(st, 0x620u, 0x9bed88u, b13); goto L_55b773;
      }
      if (B(0x11) != 0) { cm_fmt_s3(st, 0x620u, 0x9bec04u, blv, b13); goto L_55b773; }
       if ((u16)date_word != 0) { cm_fmt_s5(st, 0x620u, 0x9bea78u, b13); goto L_55b773; }
      cm_fmt_s4(st, 0x620u, 0x9beb58u, blv, b13); goto L_55b773;
    }
    if (D(0x40) == 0) {
      v35 = D(0x35);
      table581 = CM_GLOBAL(volatile u32, 0x00ae23b4);
      base581_35 = table581 + v35 * 581u;
      v31 = D(0x31);
      base581_31 = table581 + v31 * 581u;
      s1a = (u32)cm_s8at(base581_35 + 0x38u + 0x1au);
      s52 = (u32)cm_s8at(base581_31 + 0x52u);
      CM_FAM3B(0x9c0058u, 0x9bfe50u, 0x9bff70u, 0x9bfd4cu, 0x9bfb1cu, 0x9bfc50u,
               0x9bfa2cu, 0x9bf824u, 0x9bf944u, 0x9bf71cu, 0x9bf4ecu, 0x9bf620u,
               0x9bf3fcu, 0x9bf1f4u, 0x9bf314u, 0x9bf0ecu, 0x9beebcu, 0x9beff0u);
    }
    u8 use_first_variant = B(0x11);
    LOAD_THREE_RECORDS();
    if (bl == 1u) {
      if (use_first_variant) { cm_fmt_a(st, 0x61cu, 0x9c0704u, a11, s37, s52, s1a, p107_28 + 4u, base581_31 + 0x38u); goto L_fam_score; }
       if ((u16)date_word != 0) { cm_fmt_b(st, 0x61cu, 0x9c04c8u, a11, s37, s52, s1a, p107_28 + 4u, base581_31 + 0x38u); goto L_fam_score; }
      cm_fmt_a(st, 0x61cu, 0x9c0600u, a11, s37, s52, s1a, p107_28 + 4u, base581_31 + 0x38u); goto L_fam_score;
    }
    if (use_first_variant) { cm_fmt_c(st, 0x61cu, 0x9c03a8u, a11, s37, D(0x40), s1a, p107_28 + 4u, base581_31 + 0x38u, blv); goto L_fam_score; }
    if ((u16)date_word != 0) { cm_fmt_d(st, 0x61cu, 0x9c0148u, a11, s37, D(0x40), s1a, p107_28 + 4u, blv); goto L_fam_score; }
    cm_fmt_c(st, 0x61cu, 0x9c0294u, a11, s37, D(0x40), s1a, p107_28 + 4u, base581_31 + 0x38u, blv); goto L_fam_score;
  }
  if (B(0x47) == 2u) {
    if (D(0x40) == 0) {
      v35 = D(0x35);
      table581 = CM_GLOBAL(volatile u32, 0x00ae23b4);
      base581_35 = table581 + v35 * 581u;
      v31 = D(0x31);
      base581_31 = table581 + v31 * 581u;
      s1a = (u32)cm_s8at(base581_35 + 0x38u + 0x1au);
      s52 = (u32)cm_s8at(base581_31 + 0x52u);
      CM_FAM3B(0x9bde40u, 0x9bdc4cu, 0x9bdd60u, 0x9bdb50u, 0x9bd938u, 0x9bda60u,
               0x9bd854u, 0x9bd65cu, 0x9bd774u, 0x9bd560u, 0x9bd344u, 0x9bd46cu,
               0x9bd260u, 0x9bd068u, 0x9bd180u, 0x9bcf6cu, 0x9bcd50u, 0x9bce78u);
    }
    u8 use_first_variant = B(0x11);
    LOAD_THREE_RECORDS();
    if (bl == 1u) {
      if (use_first_variant) { cm_fmt_a(st, 0x61cu, 0x9be4b0u, a11, s37, s52, s1a, p107_28 + 4u, base581_31 + 0x38u); goto L_fam_score; }
       if ((u16)date_word != 0) { cm_fmt_b(st, 0x61cu, 0x9be288u, a11, s37, s52, s1a, p107_28 + 4u, base581_31 + 0x38u); goto L_fam_score; }
      cm_fmt_a(st, 0x61cu, 0x9be3b8u, a11, s37, s52, s1a, p107_28 + 4u, base581_31 + 0x38u); goto L_fam_score;
    }
    if (use_first_variant) { cm_fmt_c(st, 0x61cu, 0x9be174u, a11, s37, D(0x40), s1a, p107_28 + 4u, base581_31 + 0x38u, blv); goto L_fam_score; }
    if ((u16)date_word != 0) { cm_fmt_d(st, 0x61cu, 0x9bdf24u, a11, s37, D(0x40), s1a, p107_28 + 4u, blv); goto L_fam_score; }
    cm_fmt_c(st, 0x61cu, 0x9be068u, a11, s37, D(0x40), s1a, p107_28 + 4u, base581_31 + 0x38u, blv); goto L_fam_score;
  }
  if (B(0x47) == 3u) {
    if (D(0x40) == 0) {
      v35 = D(0x35);
      table581 = CM_GLOBAL(volatile u32, 0x00ae23b4);
      base581_35 = table581 + v35 * 581u;
      v31 = D(0x31);
      base581_31 = table581 + v31 * 581u;
      s1a = (u32)cm_s8at(base581_35 + 0x38u + 0x1au);
      s52 = (u32)cm_s8at(base581_31 + 0x52u);
      CM_FAM3B(0x9bc5e0u, 0x9bc3ecu, 0x9bc500u, 0x9bc2f0u, 0x9bc0d8u, 0x9bc200u,
               0x9bbff4u, 0x9bbdfcu, 0x9bbf14u, 0x9bbd00u, 0x9bbae4u, 0x9bbc0cu,
               0x9bba00u, 0x9bb808u, 0x9bb920u, 0x9bb70cu, 0x9bb4f0u, 0x9bb618u);
    }
    u8 use_first_variant = B(0x11);
    LOAD_THREE_RECORDS();
    if (bl == 1u) {
      if (use_first_variant) { cm_fmt_a(st, 0x61cu, 0x9bcc50u, a11, s37, s52, s1a, p107_28 + 4u, base581_31 + 0x38u); goto L_fam_score; }
       if ((u16)date_word != 0) { cm_fmt_b(st, 0x61cu, 0x9bca28u, a11, s37, s52, s1a, p107_28 + 4u, base581_31 + 0x38u); goto L_fam_score; }
      cm_fmt_a(st, 0x61cu, 0x9bcb58u, a11, s37, s52, s1a, p107_28 + 4u, base581_31 + 0x38u); goto L_fam_score;
    }
    if (use_first_variant) { cm_fmt_c(st, 0x61cu, 0x9bc914u, a11, s37, D(0x40), s1a, p107_28 + 4u, base581_31 + 0x38u, blv); goto L_fam_score; }
    if ((u16)date_word != 0) { cm_fmt_d(st, 0x61cu, 0x9bc6c4u, a11, s37, D(0x40), s1a, p107_28 + 4u, blv); goto L_fam_score; }
    cm_fmt_c(st, 0x61cu, 0x9bc808u, a11, s37, D(0x40), s1a, p107_28 + 4u, base581_31 + 0x38u, blv); goto L_fam_score;
  }
  goto L_55b773;

L_fam_score:
  if (D(0x4c) != 0) {
    s32 first = (s8)B(0x39), second = (s8)B(0x3a);
    cm_score(st, first, second, 0x234u);
    cm_append(st, 0x234u, 0x61cu);
  }

L_55b773:
  if (B(0x53) != 0) {
    cm_fn_0066f4e0((char *)(st + 0x2d2cu), (const char *)0x9b8f68u);
    cm_fn_00944c9f(0x00de1f64u, 0x991948u, P(0x61c), P(0x2d2c));
  } else {
    cm_fn_00944c9f(0x00de1f64u, 0x991944u, P(0x61c));
  }
  cm_fn_004ae660((void *)(u32ptr)a3, 0x00de1f64u);
  if (D(0xbc) != 0) {
    u32 person_index = D(0xcc);
    idx = CM_GLOBAL(volatile u32, 0x00ae23bc) + person_index * 110u;
    cm_fn_004ae8a0(a3, (const char *)(st + 0xdcu), 0x7d9u, idx);
  }
  v31 = D(0x31);
  idx = T581(v31);
  cm_fn_004ae8a0(a3, (const char *)(idx + 0x38u), 0x7d5u, idx);
  v35 = D(0x35);
  idx = T581(v35);
  cm_fn_004ae8a0(a3, (const char *)(idx + 0x38u), 0x7d5u, idx);
  if (D(0xd8) != 0)
    cm_fn_004ae8a0(a3, (const char *)(st + 0x14u), 0x7d3u, D(0x3b));

L_done:
  CM_FS(u32, 0) = frame->prev;
}
