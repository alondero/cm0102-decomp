/* Plain-C translation of preferred-image VA 0x0069aba0 (image base 0x00400000,
   pinned 3.9.68 binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Entry ECX is read before written (`mov edi, ecx` at 0x0069abac) and `ret 8`
   pops two stack arguments, so the entry is thiscall(self, arg1, arg2). */
#include "cmre.h"

#define G_U32(va) CM_GLOBAL(u32, va)
#define G_DBL(va) CM_GLOBAL(double, va)

/* 0x00456770: ECX = 0xae2c90 at 0x0069abb6, ret 8 (no caller cleanup). */
extern u32 CM_THISCALL cm_fn_00456770(u32 self, u32 value, u32 unused);
/* 0x004a4850: ECX = dword [eax+8] at 0x0069ad11, ret 4. */
extern u32 CM_THISCALL cm_fn_004a4850(u32 self, u32 target);
/* 0x0053b900: one stack arg, `add esp,4` at 0x0069b069/0x0069b1e9. */
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
/* 0x0054cdb0: ECX = 0xae2c90 at 0x0069ac21/0x0069ac6b/0x0069b14a/0x0069b2ab with two
   stack arguments pushed before it (0x0069ac1c/0x0069ac20); ret 8. */
extern int CM_THISCALL cm_fn_0054cdb0(u32 self, short *param_1, u32 param_2);
/* 0x00600a50: five stack args, `add esp,0x14` at 0x0069afc7. */
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
/* 0x0068d0d0: ECX = [edi+4] at 0x0069b023/0x0069b30f, two stack args, no cleanup.
   At 0x0069b02a the original leaves EDX as whatever 0x0069b350 left it (the listing
   never sets EDX on that path), so that boundary value is unconstrained; the call at
   0x0069b31d passes EDX = the buffer (lea edx,[esp+0x10] at 0x0069b312). */
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
/* 0x0069b350: ECX = edi at 0x0069b00b/0x0069b2fe, one stack arg, no cleanup (ret 4). */
extern u32 CM_THISCALL cm_fn_0069b350(u32 self, u32 param_1);
/* 0x0069c540: ECX = edi at 0x0069b0d6/0x0069b237, ret 8. */
extern s32 CM_THISCALL cm_fn_0069c540(u32 self, u32 arg0, u32 arg1);
/* 0x0069d1b0: four stack args, no caller cleanup; canonical boundary is
   stdcall with four parameters (no explicit receiver). */
extern s32 CM_STDCALL cm_fn_0069d1b0(u32 param_1, u32 param_2, u32 param_3, s32 param_4);
/* 0x006a0e70: ECX = edi at 0x0069b15b/0x0069b1d2/0x0069b2bc, ret 8. */
extern u32 CM_THISCALL cm_fn_006a0e70(u32 self, u32 input_arg, u8 flag_arg);
/* 0x006ac470: ECX = edi at 0x0069abea, ret 4. */
extern u8 CM_THISCALL cm_fn_006ac470(u32 self, u32 target);
/* 0x006ac560: ECX = edi at 0x0069af7c/0x0069af9c, ret 4. */
extern u8 CM_THISCALL cm_fn_006ac560(u32 self, u32 club_arg);
/* 0x007a7eb0: one stack arg, no caller cleanup; ECX = dword [0xb7434c] at
   0x0069aed9/0x0069afd5/0x0069afdb is not part of this boundary record. */
extern u8 CM_STDCALL cm_fn_007a7eb0(s32 *param_1);
/* 0x0090cfc0: one stack arg, `add esp,4` after every call (0x0069ac9b, 0x0069af33,
   0x0069af4d, 0x0069af74, 0x0069aff4, 0x0069b002, 0x0069b08e, 0x0069b0a1, 0x0069b202);
   EDX is not consumed as an explicit argument anywhere, so the boundary is one
   stack bound. */
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
/* 0x00945640 is MSVC __ftol; every call site here narrows EAX. */
extern long long cm_fn_00945640(void);

typedef s32 alias_s32 __attribute__((may_alias));
typedef u32 alias_u32 __attribute__((may_alias));
typedef u32 unaligned_u32 __attribute__((aligned(1), may_alias));
typedef s16 unaligned_s16 __attribute__((aligned(1), may_alias));
typedef u16 unaligned_u16 __attribute__((aligned(1), may_alias));

void CM_THISCALL cm_fn_0069aba0(u8 *self, u8 *p_arg, s32 home_arg)
{
  /* Caller argument homes at entry ESP+4 and +8, respectively
     ([esp+0x1c] and [esp+0x20] after 0x0069aba0..0x0069abab). */
  volatile alias_u32 *p_home = (volatile alias_u32 *)((u32)__builtin_frame_address(0) + 8u);
  volatile alias_s32 *home = (volatile alias_s32 *)((u32)__builtin_frame_address(0) + 12u);
  u8 *p;
  u32 ebx;

  (void)p_arg;
  (void)home_arg;

  /* 0x0069aba3..0x0069abc2 */
  if (cm_fn_00456770(0xae2c90, G_U32(0x00dd6ec8), G_U32(0x00dd6ecc)) != 0) {
    return;
  }

  /* 0x0069abc8..0x0069abdb */
  p = (u8 *)*p_home;
  if ((*(u8 *)(*(u32 *)self + *(u32 *)p * 0x49 + 2) & 2) != 0) {
    return;
  }

  /* 0x0069abe1..0x0069abf3 */
  if (*(volatile u8 *)home != 0) {
    if (cm_fn_006ac470((u32)self, (u32)p) != 0) {
      return;
    }
  }

  /* 0x0069abf9..0x0069ac0d */
  if ((s32)(s16)*(u16 *)(*(u32 *)self + *(u32 *)p * 0x49 + 6) > 0x10b3) {
    return;
  }

  /* 0x0069ac13..0x0069ac30 */
  {
    u8 *cf = *(u8 **)(p + 0xcf);

    if (cm_fn_0054cdb0(0xae2c90, (short *)*(u32 *)(cf + 0x3e), *(u32 *)(cf + 0x42)) < 0x96) {
      return;
    }
  }

  /* 0x0069ac36..0x0069acb8 */
  {
    u8 *cf = *(u8 **)(p + 0xcf);

    if (cf != 0) {
      u8 *c2 = *(u8 **)(cf + 0x69);

      if (c2 != 0) {
        s16 v = *(s16 *)(c2 + 0xa);

        if (v > 0x1388) {
          if ((s16)(u16)(*(u16 *)(p + 0x80) - 0x2ee) < v) {
            if (cm_fn_0054cdb0(0xae2c90, (short *)*(u32 *)(cf + 0x3e), *(u32 *)(cf + 0x42)) < 0x190) {
              u8 *b = *(u8 **)(p + 0xbf);
              u32 n;

              if (b != 0 && *(u32 *)(b + 0x69) != 0) {
                n = (u32)(s32)(s8)*(u8 *)(*(u32 *)(b + 0x69) + 0x1d);
              }
              else {
                n = 10;
              }
              if (cm_fn_0090cfc0(n) != 0) {
                *(u16 *)(*(u32 *)self + *(u32 *)p * 0x49 + 6) = 0x10b3;
                return;
              }
            }
          }
        }
      }
    }
  }

  /* 0x0069acbb..0x0069acf0 */
  {
    s16 r6 = *(s16 *)(*(u32 *)self + *(u32 *)p * 0x49 + 6);

    if (r6 > 0xdac) {
      *home = 0xa;
    }
    else {
      *home = (r6 <= 0xbb8) ? 500 : 200;
    }
  }

  /* 0x0069acf4 .. 0x0069aed3 */
  {
    u8 *o = *(u8 **)(p + 0x57);

    if (o != 0) {
      u32 ent = *(u32 *)(G_U32(0x00adadfc) + *(u32 *)o * 4);

      if (ent != 0) {
        u32 sub8 = *(u32 *)(ent + 8);

        if (sub8 != 0) {
          u32 r = cm_fn_004a4850(sub8, (u32)p);

          if (r != 0) {
            u8 *emp = (u8 *)r;
            u8 bl;
            u32 obj;
            s32 vr;

            /* 0x0069ad2c..0x0069ad46 */
            {
              u8 *b = *(u8 **)(p + 0xbf);

              if (b != 0 && *(u32 *)(b + 0x69) != 0) {
                bl = (u8)((s32)(s8)*(u8 *)(*(u32 *)(b + 0x69) + 0x1d) >> 1);
              }
              else {
                bl = 5;
              }
            }

            /* 0x0069ad46..0x0069ad7a */
            obj = *(u32 *)(G_U32(0x00adadfc) + *(u32 *)*(u8 **)(p + 0x57) * 4);
            if ((s8)*(u8 *)(obj + 0xbf) != 0) {
              if ((s32)*(u8 *)(emp + 0x74) <= (s32)(s8)*(u8 *)(obj + 0xbf)) {
                if ((s32)*(u8 *)(emp + 4) > 0x1e - (s32)(s8)bl) {
                  return;
                }
              }
            }

            /* 0x0069ad80..0x0069adba */
            vr = ((s32 (CM_THISCALL *)(u32))*(u32 *)(*(u32 *)obj + 0x98))(obj);
            if (vr != 0) {
              u32 obj2 = *(u32 *)(G_U32(0x00adadfc) + *(u32 *)*(u8 **)(p + 0x57) * 4);

              if ((s32)*(u8 *)(emp + 0x74) <= (s32)(s8)*(u8 *)(obj2 + 0xbe)) {
                if ((s32)*(u8 *)(emp + 4) > 0x1e - (s32)(s8)bl) {
                  return;
                }
              }
            }

            /* 0x0069adc0..0x0069ae1c: reuse the first argument home for
               the loop base and quotient, while retaining p separately. */
            {
              s32 sum = 0;
              s32 cnt = 0;
              u8 *cur = emp + 0x18;

              *p_home = 0xffffffecu - (u32)emp;
              for (;;) {
                u8 cv = *(volatile u8 *)cur;
                u32 base;

                if (cv == 3) {
                  sum = sum + 3;
                  cnt = cnt + 1;
                }
                else if (cv == 2) {
                  sum = sum + 1;
                  cnt = cnt + 1;
                }
                else if (cv == 1) {
                  sum = sum + 1;
                  cnt = cnt + 1;
                }
                else if (cv == 0xfd) {
                  cnt = cnt + 1;
                }
                base = *p_home;
                cur = cur + -1;
                if ((s32)((u32)cur + base) < 0) {
                  break;
                }
              }
              if ((s16)cnt > 0) {
                s32 quo = (s32)(s16)sum / (s32)(s16)cnt;

                *p_home = (u32)quo;
                if ((double)(s32)*p_home > G_DBL(0x00968950)) {
                  return;
                }
              }
            }

            /* 0x0069ae22..0x0069aed3 */
            {
              s32 v19 = *(s32 *)(emp + 0x19);

              if (v19 > 1) {
                u16 saved_home = (u16)*home;

                if (saved_home == 0xa) {
                  return;
                }
                if (v19 > 2) {
                  return;
                }
                if (saved_home != 0xc8) {
                  goto after_home;
                }
                *home = 0x32;
              }
              else {
                s32 v41 = *(s32 *)(emp + 0x41);

                if (v41 > 1) {
                  u16 saved_home = (u16)*home;

                  if (saved_home == 0xa) {
                    return;
                  }
                  if (v41 > 3) {
                    return;
                  }
                  if (saved_home != 0xc8) {
                    goto after_home;
                  }
                  *home = 0x64;
                }
                else if (*(s32 *)(emp + 0x55) > 1) {
                  *home = *(volatile unaligned_s16 *)home;
                  /* fild dword; fmul qword [0x968940]; __ftol at 0x00945640 */
                  *home = (s32)(u32)(long long)((double)*home * G_DBL(0x00968940));
                }
                else if (*(s32 *)(emp + 0x2d) > 1) {
                  u16 saved_home = (u16)*home;

                  if (saved_home == 0xa) {
                    *home = 0xc8;
                  }
                  else if (saved_home == 0xc8) {
                    *home = 0x12c;
                  }
                }
              }
            }
after_home:
            ;
          }
        }
      }
    }
  }

  /* 0x0069aed3..0x0069af03 */
  if (cm_fn_007a7eb0((s32 *)*(u32 *)(p + 0xcf)) != 0) {
    *home = *(volatile unaligned_s16 *)home;
    ebx = (u32)(long long)((double)*home * G_DBL(0x009689e0));
  }
  else {
    ebx = (u32)*home;
  }

  /* 0x0069af09..0x0069af52 */
  {
    u8 *b = *(u8 **)(p + 0xbf);

    if (b != 0 && *(u32 *)(b + 0x69) != 0) {
      s32 arg = (s32)(s16)(u16)((s16)(s8)*(u8 *)(*(u32 *)(b + 0x69) + 0x1d) * 50);

      if ((s32)cm_fn_0090cfc0((u32)arg) > (s32)(s16)ebx) {
        return;
      }
    }
    else {
      if ((s32)cm_fn_0090cfc0(500) > (s32)(s16)ebx) {
        return;
      }
    }
  }

  /* 0x0069af58..0x0069afa5 */
  {
    u8 *b = *(u8 **)(p + 0xbf);
    u32 r;

    if (b != 0 && *(u32 *)(b + 0x69) != 0) {
      r = cm_fn_0090cfc0((u32)((s32)(s8)*(u8 *)(*(u32 *)(b + 0x69) + 0x1d) + 1));
    }
    else {
      r = cm_fn_0090cfc0(0xb);
    }
    if (r == 0) {
      if (cm_fn_006ac560((u32)self, (u32)p) != 0) {
        return;
      }
    }
  }

  /* 0x0069afab..0x0069b047 */
  {
    u32 cf = *(u32 *)(p + 0xcf);

    if (cf != 0 && cm_fn_00600a50((u32)p, 0, 1, 0, 0) == 0 &&
        cm_fn_007a7eb0((s32 *)*(u32 *)(p + 0xcf)) == 0) {
      u8 *q5 = *(u8 **)(p + 0xcf);

      if (cm_fn_0090cfc0((u32)(s32)(s8)*(u8 *)(q5 + 0x5a)) == 0 &&
          cm_fn_0090cfc0(4) == 0) {
        u8 buf[8];
        u32 player_index = *(volatile unaligned_u32 *)p;

        *(volatile unaligned_u32 *)(buf + 2) = player_index;
        *(volatile u8 *)buf = 2;
        buf[1] = (u8)cm_fn_0069b350((u32)self, player_index);
        cm_fn_0068d0d0((volatile u8 *)*(u32 *)(self + 4), 0, buf, 6);
        *(u8 *)(*(u32 *)self + *(u32 *)p * 0x49 + 2) =
            (u8)(*(u8 *)(*(u32 *)self + *(u32 *)p * 0x49 + 2) | 2);
        return;
      }
    }
  }

  /* 0x0069b04a */
  {
    u8 *b = *(u8 **)(p + 0xbf);

    if (b != 0 && *(u32 *)(b + 0x69) != 0) {
      if (cm_fn_0053b900((u32 *)p) != 0 || *(u32 *)(p + 0x57) != 0) {
        u8 *c2 = *(u8 **)(*(u32 *)(p + 0xbf) + 0x69);

        if ((s32)cm_fn_0090cfc0((u32)(s32)(s8)*(u8 *)(c2 + 0x1d)) < 5 &&
            cm_fn_0090cfc0(0x14) != 0) {
          s32 bp;
          u32 cf = *(u32 *)(p + 0xcf);

          if (cf != 0 && *(u32 *)(cf + 0x69) != 0) {
            bp = cm_fn_0069d1b0(cf, (u32)p, 0, 5);
          }
          else {
            bp = 0;
          }
          if (bp > (s32)((u32)cm_fn_0069c540((u32)self, (u32)p, *(u32 *)(p + 0xcf)) + 0x1c2u)) {
            /* 0x0069b0ec..0x0069b169 */
            u32 r6_addr = *(u32 *)self + *(u32 *)p * 0x49 + 6;

            *home = *(volatile unaligned_s16 *)r6_addr;
            *(volatile unaligned_u16 *)r6_addr =
                (u16)(u32)(long long)((double)*home * G_DBL(0x009689d8));
            if (*(s16 *)(*(u32 *)self + *(u32 *)p * 0x49 + 6) < 1) {
              *(u16 *)(*(u32 *)self + *(u32 *)p * 0x49 + 6) = 1;
            }
            if (cm_fn_0054cdb0(0xae2c90, (short *)*(u32 *)(*(u32 *)self + *(u32 *)p * 0x49 + 0x18),
                               *(u32 *)(*(u32 *)self + *(u32 *)p * 0x49 + 0x1c)) > 0x1e) {
              cm_fn_006a0e70((u32)self, (u32)p, 1);
            }
            return;
          }
          goto Lb16c;
        }
        goto Lb1a8;
      }
      goto Lb1a8;
    }
  }

  /* 0x0069b1e3 */
  if (cm_fn_0053b900((u32 *)p) == 0 && *(u32 *)(p + 0x57) == 0) {
    goto Lb2cd;
  }
  if (cm_fn_0090cfc0(3) != 0) {
    goto Lb2cd;
  }
  {
    s32 bp;
    u32 cf = *(u32 *)(p + 0xcf);

    if (cf != 0 && *(u32 *)(cf + 0x69) != 0) {
      bp = cm_fn_0069d1b0(cf, (u32)p, 0, 5);
    }
    else {
      bp = 0;
    }
    if (bp > (s32)((u32)cm_fn_0069c540((u32)self, (u32)p, *(u32 *)(p + 0xcf)) + 0x1c2u)) {
      /* 0x0069b24d..0x0069b2ca */
      u32 r6_addr = *(u32 *)self + *(u32 *)p * 0x49 + 6;

      *home = *(volatile unaligned_s16 *)r6_addr;
      *(volatile unaligned_u16 *)r6_addr =
          (u16)(u32)(long long)((double)*home * G_DBL(0x009689d8));
      if (*(s16 *)(*(u32 *)self + *(u32 *)p * 0x49 + 6) < 1) {
        *(u16 *)(*(u32 *)self + *(u32 *)p * 0x49 + 6) = 1;
      }
      if (cm_fn_0054cdb0(0xae2c90, (short *)*(u32 *)(*(u32 *)self + *(u32 *)p * 0x49 + 0x18),
                         *(u32 *)(*(u32 *)self + *(u32 *)p * 0x49 + 0x1c)) > 0x1e) {
        cm_fn_006a0e70((u32)self, (u32)p, 1);
      }
      return;
    }
  }
  goto Lb2cd;

Lb16c:
  /* 0x0069b16c..0x0069b1a3 */
  {
    volatile unaligned_u32 *cf_slot = (volatile unaligned_u32 *)(p + 0xcf);
    u32 cf = *cf_slot;
    u32 c2;

    if (cf != 0 && (c2 = *(volatile unaligned_u32 *)(cf + 0x69)) != 0) {
      volatile unaligned_u16 *word = (volatile unaligned_u16 *)(c2 + 0xa);
      u32 c3;

      *word = (u16)(*word + 0xff06);
      c3 = *(volatile unaligned_u32 *)(*cf_slot + 0x69);
      if (*(volatile unaligned_s16 *)(c3 + 0xa) < 0x5dc) {
        *(volatile unaligned_u16 *)(c3 + 0xa) = 0x5dc;
      }
    }
  }
  goto Lb2fc;

Lb1a8:
  /* 0x0069b1a8..0x0069b1e0 */
  if (cm_fn_0054cdb0(0xae2c90, (short *)*(u32 *)(*(u32 *)self + *(u32 *)p * 0x49 + 0x18),
                     *(u32 *)(*(u32 *)self + *(u32 *)p * 0x49 + 0x1c)) > 0xe) {
    cm_fn_006a0e70((u32)self, (u32)p, 2);
  }
  return;

Lb2cd:
  /* 0x0069b2cd..0x0069b2f8 */
  {
    volatile unaligned_u32 *cf_slot = (volatile unaligned_u32 *)(p + 0xcf);
    u32 cf = *cf_slot;
    u32 c2;

    if (cf != 0 && (c2 = *(volatile unaligned_u32 *)(cf + 0x69)) != 0) {
      volatile unaligned_u16 *word = (volatile unaligned_u16 *)(c2 + 0xa);
      u32 c3;

      *word = (u16)(*word + 0xff06);
      c3 = *(volatile unaligned_u32 *)(*cf_slot + 0x69);
      if (*(volatile unaligned_s16 *)(c3 + 0xa) < 1) {
        *(volatile unaligned_u16 *)(c3 + 0xa) = 1;
      }
    }
  }

Lb2fc:
  /* 0x0069b2fc..0x0069b340 */
  {
    u8 buf[8];
    u32 player_index = *(volatile unaligned_u32 *)p;

    *(volatile unaligned_u32 *)(buf + 2) = player_index;
    *(volatile u8 *)buf = 1;
    buf[1] = (u8)cm_fn_0069b350((u32)self, player_index);
    cm_fn_0068d0d0((volatile u8 *)*(u32 *)(self + 4), (u32)buf, buf, 6);
    *(u8 *)(*(u32 *)self + *(u32 *)p * 0x49 + 2) =
        (u8)(*(u8 *)(*(u32 *)self + *(u32 *)p * 0x49 + 2) | 2);
  }
  return;
}
