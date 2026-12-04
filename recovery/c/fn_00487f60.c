/* Translation of the original routine at preferred-image VA 0x00487f60
   (CM 01/02 3.9.68, pinned image SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   The routine reserves a 0x1bb8 byte scratch block through the original
   stack-allocation helper, reads twenty-three fields from the argument
   object, renders four text blocks, and then walks a large decision tree
   over the flag words to pick one diagnostic message.

   The entry loads its receiver for the getter from the first stack argument
   at 0x00487f6d. Both exits pop 12 argument bytes, at 0x0048ada4 and
   0x0048af2a; they leave the preceding call's EAX unchanged. */
#include "cmre.h"

#define G23B4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define G23BC CM_GLOBAL(volatile u32, 0x00ae23bc)
#define G2C90 CM_GLOBAL(volatile u16, 0x00ae2c90)
#define G2D0C CM_GLOBAL(volatile u32, 0x00ae2d0c)

/* The getter uses ECX plus one index at 0x00487f75–0x00487f81.
   The append and link calls use ECX plus one and three stack words at
   0x0048ac87–0x0048ac91 and 0x0048acdc–0x0048ace5, respectively.
   The render and lookup calls use caller cleanup at 0x004881e1–0x004881ed
   and 0x0048acc1–0x0048acc6. The message call at 0x0048ae65 is one of the
   caller-cleaned calls with a variable number of words. */
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third,
                                   u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second,
                                   u32 third, u32 date);
extern u32 CM_CDECL cm_fn_005461b0(u32 flags, u32 output, s32 size, u32 kind);
extern u8 CM_CDECL cm_fn_005465a0(u32 person, u32 flags, u32 score,
                                  u32 output, s32 size, u32 age, u32 kind);
extern short * CM_THISCALL cm_fn_00549f70(short *self, short p2, char p3,
                                           u16 p4, u32 p5);
extern u32 cm_fn_0066f4d0(void);
extern char * CM_CDECL cm_fn_0066f4e0(u32 module, u32 message, ...);
extern void CM_CDECL cm_fn_007bdee0(u32 f1, u32 f2, u32 f3, u32 f4,
                                    volatile u8 *destination, u32 a6, u32 a7);
extern u32 CM_CDECL cm_fn_0084b8b0(u32 param_1, const u8 *param_2);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, u32 name, u32 key_a, u32 key_b);

/* scratch frame offsets used by the original */
#define FR_IDX0   0x30
#define FR_IDX1   0x110
#define FR_IDX2   0x114
#define FR_IDX3   0x10c
#define FR_IDX5   0x11c
#define FR_IDX6   0x118
#define FR_IDX7   0x104
#define FR_IDX8   0x1e8
#define FR_IDX9   0x34
#define FR_IDX10  0x08
#define FR_IDX11  0x14
#define FR_IDX12  0x2c
#define FR_IDX13  0x0c
#define FR_IDX14  0x1c
#define FR_IDX17  0x24
#define FR_IDX18  0x28
#define FR_FLAGS  0x14
#define FR_FLAGB  0x1a
#define FR_IDX19  0x03
#define FR_IDX20  0x1b
#define FR_PERSON  0x38
#define FR_BUF1   0x3c
#define FR_BUF2   0x120
#define FR_BUF3   0x380
#define FR_BUF4   0x2b8
#define FR_BUF5   0x1f0
#define FR_PERSN  0x1ec
#define FR_DEST   0x448
#define FR_TEXT   0x830

typedef u32 frame_word __attribute__((__may_alias__));
typedef u16 frame_half __attribute__((__may_alias__));

#define RD32(o) (*(volatile frame_word *)(scratch + (o)))
#define WR32(o, v) (RD32(o) = (v))
#define RD8(o) (*(volatile u8 *)(scratch + (o)))
/* a signed byte load, as the original performs it */
#define RD8S(a) ((u32)(s32)(s8)(*(volatile u8 *)(u32)(a)))

/* one diagnostic message: module id, message id and the format arguments */
#define MSG3(id, a)      cm_fn_0066f4e0(0xde1f64u, (id), (a))
#define MSG4(id, a, b)   cm_fn_0066f4e0(0xde1f64u, (id), (a), (b))
#define MSG5(id, a, b, c) cm_fn_0066f4e0(0xde1f64u, (id), (a), (b), (c))
#define MSG6(id, a, b, c, d) cm_fn_0066f4e0(0xde1f64u, (id), (a), (b), (c), (d))
#define MSG7(id, a, b, c, d, e) cm_fn_0066f4e0(0xde1f64u, (id), (a), (b), (c), (d), (e))
#define MSG8(id, a, b, c, d, e, f) cm_fn_0066f4e0(0xde1f64u, (id), (a), (b), (c), (d), (e), (f))
#define MSG9(id, a, b, c, d, e, f, g) cm_fn_0066f4e0(0xde1f64u, (id), (a), (b), (c), (d), (e), (f), (g))
#define MSG10(id, a, b, c, d, e, f, g, h) cm_fn_0066f4e0(0xde1f64u, (id), (a), (b), (c), (d), (e), (f), (g), (h))

/* The repeated date tests pass a scratch receiver in ECX. The first site
   at 0x004882ab reloads the saved high word before reading the record. */
static int later_stamp(u8 *scratch, u32 person, int first)
{
  short *stamp = cm_fn_00549f70((short *)(scratch + FR_IDX14),
                               0xb, 0xb, 0x7b9, 0xffffffffu);
  u32 lo = *(volatile u32 *)(u32)stamp;
  u32 hi = *(volatile u32 *)((u32)stamp + 4);
  u16 value;
  u16 limit;
  if (first) {
    WR32(0x0c, lo);
    value = *(volatile frame_half *)(scratch + 0x0e);
    WR32(0x10, hi);
    limit = CM_GLOBAL(volatile u16, person + 0x12);
  } else {
    limit = CM_GLOBAL(volatile u16, person + 0x12);
    WR32(0x0c, lo);
    WR32(0x10, hi);
    value = *(volatile frame_half *)(scratch + 0x0e);
  }
  return value > limit ||
         (value == limit && (s16)lo > CM_GLOBAL(volatile s16, person + 0x10));
}

u32 CM_STDCALL cm_fn_00487f60(u32 arg1, u32 arg2, u32 arg3)
{
  _Alignas(u32) u8 scratch[0x1bb8];
  u32 g0, g1, g2, g3, g4, g5, g6, g7, g8, g9, g10, g11, g12, g13, g14, g16, g18;
  u8 g17, g19, g20;
  u32 ebx, eax, edx, esi, ecx, edi;
  u8 al, cl;
  u32 t;
  u32 role_person;
  unsigned long long r;

  /* The EAX-sized stack allocation at 0x00487f60–0x00487f65 is the C frame. */
  RD8(FR_DEST) = 0;
  r = cm_fn_00785830((void *)(unsigned long)arg1, 0);
  g0 = (u32)r;
  WR32(FR_IDX0, g0);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 1);
  g1 = (u32)r;
  WR32(FR_IDX1, g1);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 2);
  g2 = (u32)r;
  WR32(FR_IDX2, g2);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 3);
  g3 = (u32)r;
  WR32(FR_IDX3, g3);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 4);
  g4 = (u32)r;
  r = cm_fn_00785830((void *)(unsigned long)arg1, 5);
  g5 = (u32)r;
  WR32(FR_IDX5, g5);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 6);
  g6 = (u32)r;
  WR32(FR_IDX6, g6);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 7);
  g7 = (u32)r;
  WR32(FR_IDX7, g7);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 8);
  g8 = (u32)r;
  WR32(FR_IDX8, g8);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 9);
  g9 = (u32)r;
  WR32(FR_IDX9, g9);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 10);
  g10 = (u32)r;
  WR32(FR_IDX10, g10);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 11);
  g11 = (u32)r;
  WR32(FR_IDX11, g11);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 12);
  g12 = (u32)r;
  WR32(FR_IDX12, g12);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 13);
  g13 = (u32)r;
  WR32(FR_IDX13, g13);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 14);
  g14 = (u32)r;
  WR32(FR_IDX14, g14);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 15);
  (void)r;
  r = cm_fn_00785830((void *)(unsigned long)arg1, 16);
  g16 = (u32)r;
  r = cm_fn_00785830((void *)(unsigned long)arg1, 17);
  g17 = (u8)r;
  RD8(FR_IDX17) = g17;
  r = cm_fn_00785830((void *)(unsigned long)arg1, 18);
  g18 = (u32)r;
  WR32(FR_IDX18, g18);
  r = cm_fn_00785830((void *)(unsigned long)arg1, 19);
  edi = (u32)(s32)(s16)(u16)r;
  r = cm_fn_00785830((void *)(unsigned long)arg1, 20);
  g19 = (u8)r;
  RD8(FR_IDX19) = g19;
  r = cm_fn_00785830((void *)(unsigned long)arg1, 21);
  g20 = (u8)r;
  RD8(FR_IDX20) = g20;
  (void)cm_fn_00785830((void *)(unsigned long)arg1, 22);

  /* the person record the flags point at */
  ecx = G23B4;
  t = edi * 145u;
  edi += t * 4u;
  WR32(FR_PERSON, edi);
  WR32(FR_PERSN, edi + ecx);
  /* record stride of the second person table */
  eax = g4 + (g4 * 5u) * 2u;
  esi = (eax + eax * 4u) << 1;
  eax = G23BC;
  WR32(0x108, esi);
  RD8(FR_FLAGB) = 0;
  role_person = esi + eax;

  /* The four and seven argument groups at 0x004880c2–0x00488122
     are cleaned together with the next seven at 0x0048816a. */
  eax = cm_fn_005461b0(g16, (u32)(scratch + FR_BUF5), 0xc8, 1);
  g14 = RD32(FR_IDX14);
  RD8(0x04) = (u8)eax;
  eax = cm_fn_005465a0(g4, g16, g14, (u32)(scratch + FR_BUF5),
                      0xc8, RD32(0x04), 1);
  g0 = RD32(FR_IDX0);
  g2 = RD32(FR_IDX2);
  RD8(0x04) = (u8)eax;
  g3 = RD32(FR_IDX3);
  g1 = RD32(FR_IDX1);

  /* four rendered blocks, in listing order */
  cm_fn_0053e140(g1, g2, g3, (u32)(scratch + FR_BUF1), 0xc8, 1, g0);
  g7 = RD32(FR_IDX7);
  g6 = RD32(FR_IDX6);
  g5 = RD32(FR_IDX5);
  cm_fn_0053e140(g5, g6, g7, (u32)(scratch + FR_BUF2), 0xc8, 1, g4);
  g3 = RD32(FR_IDX3);
  g2 = RD32(FR_IDX2);
  g1 = RD32(FR_IDX1);
  cm_fn_0053e140(g1, g2, g3, (u32)(scratch + FR_BUF3), 0xc8, 5, g0);
  g7 = RD32(FR_IDX7);
  g6 = RD32(FR_IDX6);
  g5 = RD32(FR_IDX5);
  cm_fn_0053e140(g5, g6, g7, (u32)(scratch + FR_BUF4), 0xc8, 5, g4);

  if (arg2 == 0) {
    /* the second entry point: no person to attach the message to */
    u32 e0, e1, e2, e3, e4, e5, e6, e7;
    u32 p110;

    r = cm_fn_00785830((void *)(unsigned long)arg1, 0);
    e0 = (u32)r;
    WR32(FR_IDX0, e0);
    r = cm_fn_00785830((void *)(unsigned long)arg1, 1);
    e1 = (u32)r;
    WR32(FR_IDX17, e1);
    r = cm_fn_00785830((void *)(unsigned long)arg1, 2);
    e2 = (u32)r;
    WR32(FR_IDX18, e2);
    r = cm_fn_00785830((void *)(unsigned long)arg1, 3);
    e3 = (u32)r;
    WR32(FR_IDX12, e3);
    r = cm_fn_00785830((void *)(unsigned long)arg1, 4);
    e4 = (u32)r;
    r = cm_fn_00785830((void *)(unsigned long)arg1, 5);
    e5 = (u32)r;
    r = cm_fn_00785830((void *)(unsigned long)arg1, 6);
    e6 = (u32)r;
    r = cm_fn_00785830((void *)(unsigned long)arg1, 7);
    e7 = (u32)r;

    e3 = RD32(FR_IDX12);
    e0 = RD32(FR_IDX0);
    e2 = RD32(FR_IDX18);
    e1 = RD32(FR_IDX17);
    WR32(0x108, e7);
    cm_fn_0053e140(e1, e2, e3, (u32)(scratch + FR_BUF1), 0x190, 5, e0);
    cm_fn_0053e140(e5, e6, e7, (u32)(scratch + FR_BUF2), 0x190, 5, e4);

    cm_fn_0066f4e0(0xde1f64u, 0x9918e4u, (u32)(scratch + FR_BUF1),
                   (u32)(scratch + FR_BUF2));
    cm_fn_004ae660((void *)(unsigned long)arg3, 0xde1f64u);

    p110 = (e4 + (e4 * 5u) * 2u);
    p110 = (p110 + p110 * 4u) << 1;
    e7 = RD32(0x108);
    if (cm_fn_0053e990(p110 + G23BC, e5, e6, e7, 0) != 0) {
      cm_fn_004ae8a0(arg3, (u32)(scratch + FR_BUF2), 0x7d7, p110 + G23BC);
    }

    e0 = RD32(FR_IDX0);
    e2 = RD32(FR_IDX18);
    e1 = RD32(FR_IDX17);
    e3 = RD32(FR_IDX12);
    p110 = (e0 + (e0 * 5u) * 2u);
    p110 = (p110 + p110 * 4u) << 1;
    if (cm_fn_0053e990(p110 + G23BC, e1, e2, e3, 0) != 0) {
      return cm_fn_004ae8a0(arg3, (u32)(scratch + FR_BUF1), 0x7d7, p110 + G23BC);
    }

    return 0;
  }

  /* the flag byte of the person record decides how the text is built */
  {
    volatile u8 *pf = (volatile u8 *)(u32)(G2D0C + g4 * 79u + 0x0bu);
    t = *pf & 0x40;
    g17 = RD8(FR_IDX17);
    g18 = RD32(FR_IDX18);
    g13 = t ? RD32(FR_IDX13) : 0;
    g12 = RD32(FR_IDX12);
    /* Boundary: the age word's upper bytes are stack residue.
       The store at 0x00488070 defines only the low byte of the word
       passed at 0x00488232 or 0x00488257. Upper-byte use is unproven. */
    cm_fn_007bdee0(g12, g13, g18, g17, scratch + FR_DEST,
                  (u32)(scratch + FR_BUF3), (u32)(scratch + FR_BUF4));
  }

  if (RD8(FR_DEST)) {
    RD8(FR_FLAGB) = 1;
  }

  if (cm_fn_0066f4d0() == 9) {
    goto L_after_chain;
  }

  /* thirteen role probes; each successful probe compares a stored stamp
     with the person record and reports the matching diagnostic */
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99b3d4u)) {
    if (later_stamp(scratch, role_person, 1)) {
      if ((G2C90 & 1) == 0) {
        MSG3(0x99b250u, (u32)(scratch + FR_BUF1));
      } else {
        MSG3(0x99b2f4u, (u32)(scratch + FR_BUF1));
      }
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99b240u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99b180u, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99b170u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99b084u, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99b074u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99af94u, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99af88u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99aeccu, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99aebcu)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99ae00u, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99adf0u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99ad68u, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99ad58u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99acccu, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99acbcu)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99ac18u, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99ac08u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99ab38u, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99ab28u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99aa40u, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99aa30u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99a970u, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }
  if (cm_fn_0084b8b0(role_person, (const u8 *)(u32)0x99a960u)) {
    if (later_stamp(scratch, role_person, 0)) {
      MSG3(0x99a88cu, (u32)(scratch + FR_BUF1));
      goto L_tail1;
    }
  }

L_after_chain:
  if (RD8(FR_IDX20) != 0) {
    if (cm_fn_0066f4d0() == 0) {
      cm_fn_00944c9f(0xde1f64u, 0x99a7e0u, (u32)(scratch + FR_BUF1),
                     (u32)(scratch + FR_BUF2));
    } else {
      MSG4(0x99a6f4u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    }
    goto L_tail1;
  }

  /* the flag driven message tree */
  cl = RD8(FR_FLAGS);
  if (cl & 0x40) {
    if (cl & 1) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x99a604u, eax, eax, (u32)(scratch + FR_BUF1),
            (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail1;
    }
    al = RD8(FR_IDX9);
    ebx = g10;
    if (al & 3) {
      eax = (u32)(s32)(s8)scratch[0x04];
      if (ebx & 1) {
        MSG7(0x99a4e8u, eax, eax, (u32)(scratch + FR_BUF1),
             (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG7(0x99a3f0u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    eax = (u32)(s32)(s8)scratch[0x04];
    if (ebx & 3) {
      MSG7(0x99a304u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG7(0x99a21cu, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }

  al = RD8(FR_IDX8);
  if (al & 1) {
    al = RD8(FR_IDX9);
    if (al & 1) {
      ebx = g10;
      if (cl & 1) {
        if (ebx & 0x40) {
          al = g19;
          eax = (u32)(s32)(s8)scratch[0x04];
          if (al != 0) {
            MSG7(0x99a114u, eax, eax, (u32)(scratch + FR_BUF1),
                 (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
            goto L_tail;
          }
          MSG7(0x99a00cu, eax, eax, (u32)(scratch + FR_BUF1),
               (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
          goto L_tail;
        }
        /* the original switches on the second field plus its remainder */
        t = g4 & 0x80000003u;
        if ((s32)t < 0) {
          t = ((t - 1u) | 0xfffffffcu) + 1u;
        }
        t = t + g4;
        t = t - 0u;
        if (t == 0) {
          eax = (u32)(s32)(s8)scratch[0x04];
          MSG7(0x999b48u, eax, eax, (u32)(scratch + FR_BUF1),
               (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
          goto L_tail;
        }
        if (t == 1) {
          eax = (u32)(s32)(s8)scratch[0x04];
          MSG7(0x999c8cu, eax, eax, (u32)(scratch + FR_BUF1),
               (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
          goto L_tail;
        }
        if (t == 2) {
          edx = RD32(FR_PERSN);
          ecx = (u32)(s32)(s8)scratch[0x04];
          eax = RD8S(edx + 0x52);
          MSG10(0x999de8u, ecx, ecx, eax, eax, (u32)(scratch + FR_BUF1),
                (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2),
                edx + 0x38);
          goto L_tail;
        }
        eax = (u32)(s32)(s8)scratch[0x04];
        MSG7(0x999f58u, eax, eax, (u32)(scratch + FR_BUF1),
             (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      /* second field bit 0 clear */
      if (!(ebx & 0xe)) {
        goto L_sub_c14;
      }
      al = g19;
      if ((ebx >> 8) & 1) {
        if (al != 0) {
          eax = (u32)(s32)(s8)scratch[0x04];
          MSG7(0x999a7cu, eax, eax, (u32)(scratch + FR_BUF1),
               (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
          goto L_tail;
        }
        eax = (u32)(s32)(s8)scratch[0x04];
        MSG8(0x999944u, eax, eax, (u32)(scratch + FR_BUF1),
             (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2),
             (u32)(scratch + FR_BUF4));
        goto L_tail;
      }
      if (al != 0) {
        eax = (u32)(s32)(s8)scratch[0x04];
        MSG7(0x999870u, eax, eax, (u32)(scratch + FR_BUF1),
             (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x9997b4u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    /* second field bit 1 clear */
    if (!(al & 2)) {
      goto L_sub_daf;
    }
    ebx = g10;
    if (ebx & 0x10) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x99911cu, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0xc) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x999038u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    al = RD8(FR_FLAGS);
    if (!(al & 1)) {
      goto L_sub_ee0;
    }
    al = g19;
    if (al != 0) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x998f18u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    eax = (u32)(s32)(s8)scratch[0x04];
    if (ebx & 0x40) {
      MSG7(0x998df8u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG8(0x998cacu, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2),
         (u32)(scratch + FR_BUF4));
    goto L_tail;

L_sub_ee0:
    if (!(al & 2)) {
      goto L_sub_f8c;
    }
    al = g19;
    if (al != 0) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x998b98u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    eax = (u32)(s32)(s8)scratch[0x04];
    if (ebx & 0x120) {
      MSG7(0x998a90u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG7(0x9989c4u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;

L_sub_f8c:
    if (!((ebx >> 8) & 1)) {
      goto L_sub_ffa;
    }
    al = g19;
    eax = (u32)(s32)(s8)scratch[0x04];
    if (al != 0) {
      MSG7(0x998b98u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG7(0x9988b4u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;

L_sub_ffa:
    cl = g19;
    if (cl != 0) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x9987a4u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (al & 4) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x9986c4u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (al & 8) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x9985dcu, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x9992a0u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;

L_sub_daf:
    /* the second field bit 1 clear branch */
    if (!(al & 4)) {
      goto L_sub_0d1;
    }
    ebx = g10;
    if (ebx & 0x10) {
      MSG5(0x998558u, 0x64u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 1) {
      al = g19;
      if (al != 0) {
        MSG4(0x998490u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      if (ebx & 0x80) {
        MSG8(0x998368u, 0x64u, 0x64u, 0x64u, (u32)(scratch + FR_BUF1),
             (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF4));
      } else {
        MSG8(0x9981fcu, 0x64u, 0x64u, 0x64u, (u32)(scratch + FR_BUF1),
             (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF4));
      }
      goto L_tail;
    }
    if (ebx & 2) {
      al = g19;
      if (al != 0) {
        MSG4(0x998490u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      if ((RD8(FR_FLAGS) & 0x20) || ((ebx >> 8) & 1)) {
        MSG4(0x997f88u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      if (ebx & 0x40) {
        MSG4(0x998120u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x998048u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0xc) {
      al = g19;
      if (al != 0) {
        MSG4(0x997ec8u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x997dd0u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (RD8(FR_FLAGS) & 1) {
      al = g19;
      if (al != 0) {
        MSG4(0x997d08u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      if (ebx & 0x40) {
        MSG4(0x997c10u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x997b00u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (g19 != 0) {
      MSG4(0x997a3cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x997990u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;

L_sub_0d1:
    if (!(al & 0x10)) {
      goto L_sub_35a;
    }
    ebx = g10;
    if (ebx & 1) {
      al = g19;
      if (al != 0) {
        MSG4(0x997898u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      if (ebx & 0x40) {
        MSG4(0x99779cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x9976acu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 8) {
      al = g19;
      eax = (u32)(s32)(s8)scratch[0x04];
      if (al != 0) {
        MSG9(0x9975b0u, 0x64u, 0x64u, eax, eax, (u32)(scratch + FR_BUF2),
             (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF5));
        goto L_tail;
      }
      MSG9(0x9974ccu, 0x64u, 0x64u, eax, eax, (u32)(scratch + FR_BUF2),
           (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF5));
      goto L_tail;
    }
    if (ebx & 4) {
      al = g19;
      eax = (u32)(s32)(s8)scratch[0x04];
      if (al != 0) {
        MSG7(0x9973d0u, eax, eax, (u32)(scratch + FR_BUF1),
             (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG7(0x9972ccu, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    al = g19;
    if (ebx & 2) {
      if (al != 0) {
        MSG4(0x9971b0u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      }
      if ((ebx >> 8) & 1) {
        MSG4(0x9970ecu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x997014u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (al != 0) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x996ef8u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x996e28u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;

L_sub_35a:
    ebx = g10;
    if (ebx & 0x10) {
      MSG4(0x996d88u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 1) {
      al = g19;
      if (al != 0) {
        MSG4(0x997898u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      if (ebx & 0x40) {
        MSG4(0x99779cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x9976acu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 8) {
      al = g19;
      eax = (u32)(s32)(s8)scratch[0x04];
      if (al != 0) {
        MSG7(0x996ca4u, eax, eax, (u32)(scratch + FR_BUF2),
             (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF5));
        goto L_tail;
      }
      MSG7(0x996bc4u, eax, eax, (u32)(scratch + FR_BUF2),
           (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF5));
      goto L_tail;
    }
    if (ebx & 4) {
      al = g19;
      eax = (u32)(s32)(s8)scratch[0x04];
      if (al != 0) {
        MSG7(0x996abcu, eax, eax, (u32)(scratch + FR_BUF1),
             (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG7(0x9972ccu, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 2) {
      if ((ebx >> 8) & 1) {
        MSG4(0x9969e4u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x996914u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x996844u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;

L_sub_c14:
    t = RD8(FR_FLAGS);
    al = RD8(FR_IDX19);
    if (!(t & 8)) {
      goto L_sub_d02;
    }
    if (al != 0) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x9996c8u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    /* the original divides the second field by three and switches on the
       remainder plus the field itself */
    {
      s32 rem = (s32)g4 % 3;
       edx = (u32)rem + g4;
    }
    if (edx == 0) {
      eax = (u32)(s32)(s8)scratch[0x04];
       MSG7(0x999460u, eax, eax, (u32)(scratch + FR_BUF1),
            (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (edx == 1) {
      eax = (u32)(s32)(s8)scratch[0x04];
       MSG7(0x999520u, eax, eax, (u32)(scratch + FR_BUF1),
            (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x9995e8u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;

L_sub_d02:
    if (al != 0) {
      eax = (u32)(s32)(s8)scratch[0x04];
       MSG7(0x999368u, eax, eax, (u32)(scratch + FR_BUF1),
            (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    edx = g4 & 0x80000001u;
    if ((s32)edx < 0) {
      edx = ((edx - 1u) | 0xfffffffeu) + 1u;
    }
    edx = edx + g4;
    if (edx == 0) {
      eax = (u32)(s32)(s8)scratch[0x04];
       MSG7(0x9992a0u, eax, eax, (u32)(scratch + FR_BUF1),
            (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    }
    eax = (u32)(s32)(s8)scratch[0x04];
     MSG8(0x9991e8u, 0x64u, eax, eax, (u32)(scratch + FR_BUF1),
          (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }

  /* first field bit 1 clear */
  if (!(al & 2)) {
    goto L_sub_a296;
  }
  al = RD8(FR_IDX9);
  if (!(al & 1)) {
    goto L_sub_9ac;
  }
  ebx = g10;
  if (ebx & 0x10) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x996764u, eax, eax, (u32)(scratch + FR_BUF5),
         (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF1));
    goto L_tail;
  }
  if (ebx & 0xc) {
    al = g19;
    eax = (u32)(s32)(s8)scratch[0x04];
    if (al != 0) {
     MSG7(0x996690u, eax, eax, (u32)(scratch + FR_BUF1),
          (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
   MSG7(0x9965c8u, eax, eax, (u32)(scratch + FR_BUF1),
        (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  al = RD8(FR_FLAGS);
  if (!(al & 1)) {
    goto L_sub_8d1;
  }
  al = g19;
  if (al != 0) {
    MSG5(0x9964d0u, 0x64u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 0x40) {
    MSG5(0x9963dcu, 0x64u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG5(0x993950u, 0x64u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_8d1:
  if ((al & 4) && (al & 0x10)) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x99631cu, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (al & 8) {
    al = g19;
    eax = (u32)(s32)(s8)scratch[0x04];
    if (al != 0) {
      MSG7(0x996244u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
   MSG7(0x99614cu, eax, eax, (u32)(scratch + FR_BUF1),
        (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  eax = (u32)(s32)(s8)scratch[0x04];
  MSG7(0x9960b0u, eax, eax, (u32)(scratch + FR_BUF1),
       (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_9ac:
  if (!(al & 2)) {
    goto L_sub_b47;
  }
  ebx = g10;
  if (ebx & 0x10) {
    MSG4(0x995ffcu, (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF1));
    goto L_tail;
  }
  if (ebx & 0xc) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x995f28u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF5));
    goto L_tail;
  }
  al = RD8(FR_FLAGS);
  if (!(al & 2)) {
    goto L_sub_a7d;
  }
  if ((ebx >> 8) & 1) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x995e40u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG4(0x995d80u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_a7d:
  if (!(al & 1)) {
    goto L_sub_aec;
  }
  al = g19;
  if (al != 0) {
    MSG5(0x9964d0u, 0x64u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 0x40) {
    MSG5(0x9963dcu, 0x64u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG5(0x993950u, 0x64u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_aec:
  if (al & 0xc) {
    MSG4(0x995cecu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  eax = (u32)(s32)(s8)scratch[0x04];
  MSG7(0x995c50u, eax, eax, (u32)(scratch + FR_BUF1),
       (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_b47:
  if (!(al & 4)) {
    goto L_sub_d72;
  }
  ebx = g10;
  if (ebx & 0x10) {
    MSG4(0x995b88u, (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF1));
    goto L_tail;
  }
  if (ebx & 1) {
    al = g19;
    if (al != 0) {
      MSG4(0x995aa0u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0x40) {
      MSG4(0x9959c4u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x995920u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 2) {
    al = g19;
    if (al != 0) {
      MSG4(0x99582cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0x40) {
      MSG4(0x995738u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x995688u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 0xc) {
    MSG4(0x9955d4u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  al = RD8(FR_FLAGS);
  if (!(al & 1)) {
    goto L_sub_d22;
  }
  al = g19;
  if (al != 0) {
    MSG4(0x995504u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 0x40) {
    MSG4(0x995434u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG4(0x995364u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_d22:
  if ((al & 0xc) && (al & 0x10)) {
    MSG4(0x9952d4u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG4(0x99524cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_d72:
  if (!(al & 0x10)) {
    goto L_sub_ff6;
  }
  if (!(cl & 1)) {
    goto L_sub_e33;
  }
  al = g19;
  if (al != 0) {
    ecx = G23B4;
    edx = RD32(FR_PERSON);
    eax = RD8S(edx + ecx + 0x37);
    MSG7(0x99514cu, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF2), edx + ecx + 4);
    goto L_tail1;
  }
  ebx = g10;
  ecx = G23B4;
  edx = RD32(FR_PERSON);
  eax = RD8S(edx + ecx + 0x37);
  if (ebx & 0x40) {
    MSG7(0x99504cu, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF2), edx + ecx + 4);
    goto L_tail;
  }
  MSG7(0x994fa8u, eax, eax, (u32)(scratch + FR_BUF1),
       (u32)(scratch + FR_BUF2), edx + ecx + 4);
  goto L_tail;

L_sub_e33:
  if ((cl & 0xc) && (cl & 0x10)) {
    ebx = g10;
    if (ebx & 2) {
      MSG4(0x994f1cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
  }
  ebx = g10;
  if (ebx & 1) {
    al = g19;
    if (al != 0) {
      MSG4(0x994e44u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0x40) {
      MSG4(0x994d78u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x994cecu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 2) {
    al = g19;
    if (al != 0) {
      MSG4(0x994c10u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0x40) {
      {
        s32 rem = (s32)g4 % 3;
        edx = (u32)rem + g4;
      }
      if (edx == 0) {
        MSG4(0x994a4cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x994b34u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if ((ebx >> 8) & 1) {
      MSG4(0x9949acu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x994924u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 0xc) {
    MSG4(0x9948a8u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  goto L_default_272;

L_sub_ff6:
  ebx = g10;
  if (ebx & 0x10) {
    MSG4(0x9947e8u, (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF1));
    goto L_tail;
  }
  if (ebx & 1) {
    al = g19;
    if (al != 0) {
      MSG4(0x994704u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0x40) {
      MSG4(0x99462cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x994594u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 2) {
    al = g19;
    if (al != 0) {
      MSG4(0x9944b8u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0x40) {
      {
        s32 rem = (s32)g4 % 3;
        edx = (u32)rem + g4;
      }
      if (edx == 0) {
        MSG4(0x9942e8u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x9943d8u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if ((ebx >> 8) & 1) {
      MSG5(0x994250u, 0x64u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x9941ccu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 0xc) {
    MSG4(0x994150u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  ecx = RD32(FR_FLAGS);
  if (ecx & 1) {
    al = g19;
    if (al != 0) {
      MSG4(0x994064u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0x40) {
      MSG4(0x993f78u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x993ee8u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if ((ecx & 0xc) && (ecx & 0x10)) {
    MSG4(0x9952d4u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ecx & 0xc) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x993e28u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
L_default_272:
  MSG4(0x993dbcu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_a296:
  if (!(al & 4)) {
    goto L_sub_be2;
  }
  al = RD8(FR_IDX9);
  if (!(al & 1)) {
    goto L_sub_4e6;
  }
  ebx = g10;
  if (ebx & 0x10) {
    MSG4(0x993d28u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  al = RD8(FR_FLAGS);
  if ((ebx & 2) && (al & 0xc)) {
    if (al & 4) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x993c80u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x993bc0u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 0xc) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x993aecu, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (!(al & 1)) {
    goto L_sub_3ca;
  }
  if (ebx & 0x40) {
    MSG4(0x9939f8u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG5(0x993950u, 0x64u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_3ca:
  if (al & 0x14) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x993e28u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (al & 8) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x993878u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if ((ebx >> 8) & 1) {
    MSG4(0x9937e0u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 1) {
    if (ebx & 0x40) {
      MSG4(0x9936b8u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x99358cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  eax = (u32)(s32)(s8)scratch[0x04];
  MSG7(0x9960b0u, eax, eax, (u32)(scratch + FR_BUF1),
       (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_4e6:
  if (!(al & 2)) {
    goto L_sub_811;
  }
  ebx = g10;
  if (ebx & 0x10) {
    MSG4(0x9934e0u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  t = RD32(FR_FLAGS);
  if ((ebx & 2) && (t & 0x10cu)) {
    if ((ebx >> 8) & 1) {
      eax = (u32)(s32)(s8)scratch[0x04];
      MSG7(0x9933c4u, eax, eax, (u32)(scratch + FR_BUF1),
           (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF5));
      goto L_tail;
    }
    /* the original clears two bits, sets another and then reloads the
       byte, so the test that follows is never taken */
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x9932b4u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF5));
    goto L_tail;
  }
  if (ebx & 0xc) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG8(0x9930f0u, 0x64u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF5));
    goto L_tail;
  }
  al = (u8)t;
  if (!(al & 1)) {
    goto L_sub_6b6;
  }
  if (ebx & 0x40) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x992ff0u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  eax = (u32)(s32)(s8)scratch[0x04];
  if ((ebx >> 8) & 1) {
    MSG7(0x992f24u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG7(0x992e70u, eax, eax, (u32)(scratch + FR_BUF1),
       (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_6b6:
  if ((t >> 8) & 1) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x992d84u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (al & 0x14) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x992cd8u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (al & 8) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x992c08u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 1) {
    if (ebx & 0x40) {
      MSG4(0x992afcu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x992a00u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if ((ebx >> 8) & 1) {
    MSG4(0x992964u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (al & 0x80) {
    MSG4(0x991a0cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG4(0x9928f0u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_811:
  if (!(al & 4)) {
    goto L_sub_a998;
  }
  ebx = g10;
  if (ebx & 0x10) {
    MSG4(0x99283cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 1) {
    if (ebx & 0x40) {
      MSG4(0x992774u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    if (ebx & 0x80) {
      MSG5(0x992678u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2),
           (u32)(scratch + FR_BUF4));
      goto L_tail;
    }
    MSG4(0x9925d4u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 2) {
    if (RD8(FR_FLAGS) & 0xc) {
      if (ebx & 0x20) {
        if (ebx & 0x40) {
          MSG4(0x9924d0u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
          goto L_tail;
        }
        MSG4(0x99242cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
        goto L_tail;
      }
      MSG4(0x992388u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    goto L_sub_94b;
  }
L_sub_94b:
  if (ebx & 0xc) {
    MSG4(0x9922f4u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG4(0x992254u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_a998:
  if (!(al & 0x18)) {
    goto L_tail1;
  }
  ebx = g10;
  if ((ebx & 0x10) && !(al & 0x10)) {
    MSG4(0x9921c8u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 1) {
    if (ebx & 0x40) {
      MSG4(0x9920acu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
      goto L_tail;
    }
    MSG4(0x991facu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  cl = RD8(FR_FLAGS);
  if ((ebx & 2) && (cl & 0xc)) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x991ef4u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 8) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x991e14u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF2), (u32)(scratch + FR_BUF5));
    goto L_tail;
  }
  if ((ebx & 4) && (cl & 0x80)) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG8(0x991d60u, eax, eax, 0x64u, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (ebx & 4) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x991cb4u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (!(cl & 1)) {
    goto L_sub_b66;
  }
  if (ebx & 0x40) {
    MSG4(0x991be4u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG4(0x991b5cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_b66:
  if (cl & 8) {
    eax = (u32)(s32)(s8)scratch[0x04];
    MSG7(0x991a84u, eax, eax, (u32)(scratch + FR_BUF1),
         (u32)(scratch + FR_BUF5), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  if (cl & 0x80) {
    MSG4(0x991a0cu, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
    goto L_tail;
  }
  MSG4(0x9928f0u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail;

L_sub_be2:
  MSG4(0x991950u, (u32)(scratch + FR_BUF1), (u32)(scratch + FR_BUF2));
  goto L_tail1;

L_tail1:
  ebx = g10;
L_tail:
  al = RD8(FR_FLAGB);
  if (al == 0) {
    goto L_msg_plain;
  }
  if (RD8(FR_DEST) == 0) {
    goto L_msg_plain;
  }
  al = RD8(FR_FLAGS);
  if (al & 0x20) {
    goto L_msg_plain;
  }
  if (ebx & 0x10) {
    goto L_msg_plain;
  }
  if (al & 0xc) {
    goto L_msg_special;
  }
  if (!(ebx & 0xc)) {
    goto L_msg_plain;
  }
L_msg_special:
  cm_fn_00944c9f((u32)(scratch + FR_TEXT), 0x991948u,
                  0xde1f64u, (u32)(scratch + FR_DEST));
  goto L_msg_done;
L_msg_plain:
  cm_fn_00944c9f((u32)(scratch + FR_TEXT), 0x991944u, 0xde1f64u);
L_msg_done:
  cm_fn_004ae660((void *)(unsigned long)arg3, (u32)(scratch + FR_TEXT));
  ecx = RD32(FR_IDX7);
  edx = RD32(FR_IDX6);
  esi = RD32(0x108);
  eax = RD32(FR_IDX5);
  if (cm_fn_0053e990(esi + G23BC, eax, edx, ecx, 0) != 0) {
    cm_fn_004ae8a0(arg3, (u32)(scratch + FR_BUF2), 0x7d7, esi + G23BC);
    cm_fn_004ae8a0(arg3, (u32)(scratch + FR_BUF4), 0x7d7, esi + G23BC);
  }
  eax = RD32(FR_IDX0);
  ecx = RD32(FR_IDX2);
  t = eax * 5u;
  t = eax + t * 2u;
  edx = RD32(FR_IDX1);
  esi = t + t * 4u;
  eax = RD32(FR_IDX3);
  esi = esi << 1;
  if (cm_fn_0053e990(esi + G23BC, edx, ecx, eax, 0) != 0) {
    cm_fn_004ae8a0(arg3, (u32)(scratch + FR_BUF1), 0x7d7, esi + G23BC);
    cm_fn_004ae8a0(arg3, (u32)(scratch + FR_BUF3), 0x7d7, esi + G23BC);
  }
  ecx = G23B4;
  eax = RD32(FR_PERSON) + ecx;
  return cm_fn_004ae8a0(arg3, eax + 4, 0x7d5, eax);
}
