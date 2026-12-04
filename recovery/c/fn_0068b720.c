#include "cmre.h"

#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23d0 CM_GLOBAL(volatile u32, 0x00ae23d0)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)

#define ADDR_SRC_009f1630 ((char *)0x009f1630u)
#define ADDR_ERR_009870e0 ((char *)0x009870e0u)
#define ADDR_FMT_009870e8 ((char *)0x009870e8u)
#define ADDR_BUF_00ae24d0 ((char *)0x00ae24d0u)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *title,const char *text,int flags);
/* CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The pushes at preferred-image VAs 0x0068b775–0x0068b77b remain live for
   formatting at 0x0068b78c. The call at 0x0068b77c supplies the first
   substitution via EAX and the caller clears the stack at 0x0068b7a2. */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination,u32 format,...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1,u32 arg2,u32 arg3,void *arg4,void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern void cm_fn_00945934(u32 param_1);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer,u32 element_size,u32 count,u32 state_address);

#define CM_ERR_REPORT(id,a,b,msg)                                                 \
  do {                                                                            \
    cm_fn_00944cff((u32)ADDR_SRC_009f1630,0u,0u,(void *)(a),(void *)(b));          \
    msg = (u32)cm_fn_0090d130();                                                  \
    cm_fn_00944c9f((u32)ADDR_BUF_00ae24d0,(u32)ADDR_FMT_009870e8,msg,               \
                   (u32)(a),(u32)(b),(u32)(id));                                  \
    cm_fn_005e8290(ADDR_ERR_009870e0,ADDR_BUF_00ae24d0,0);                          \
    DAT_00b67a34 = 0;                                                             \
  } while (0)

#define CM_ERR_FATAL(id,a,b)                                                      \
  do {                                                                            \
    u32 cmre_msg_;                                                                \
    CM_ERR_REPORT(id,a,b,cmre_msg_);                                              \
    cm_fn_005cc7d0();                                                             \
    cm_fn_005a8f60();                                                             \
    cm_fn_00945934(0xffffffffu);                                                  \
  } while (0)

#define CM_ERR_RETURN(id,a,b)                                                     \
  do {                                                                            \
    u32 cmre_msg_;                                                                \
    CM_ERR_REPORT(id,a,b,cmre_msg_);                                              \
    return 0;                                                                     \
  } while (0)

#define CM_INDEX_PTR(idx) ((u32)((u32)DAT_00ae23b4 + (u32)(idx) * 581u))

/* In the pinned image identified above, preferred-image VA 0x0068b731
   captures ECX as the receiver; 0x0068b72a loads the stack argument and
   0x0068ca38 removes it. */
u32 CM_THISCALL cm_fn_0068b720(int param_1,u32 param_2)

{
  u32 scratch_words[0x85];
  u8 *scratch = (u8 *)scratch_words;
  u32 self = (u32)param_1;
  u32 base;
  u32 arr;
  u32 idx;
  u32 off;
  u32 cnt;
  s32 lim;
  s32 n;
  u32 read_count;
  u32 v;

#define OBJ32(o) (*(volatile u32 *)(self + (o)))
#define OBJ16(o) (*(volatile u16 *)(self + (o)))
#define INNER_INDEX (*(volatile u32 *)(scratch + 0x00))
#define OUTER_INDEX (*(volatile u32 *)(scratch + 0x04))
#define LOCAL_20C (*(volatile u32 *)(scratch + 0x08))
#define LOCAL_208 (*(volatile u32 *)(scratch + 0x0c))
#define LOCAL_204 (*(volatile u32 *)(scratch + 0x10))
#define BUF_A (scratch + 0x14)
#define BUF_B (scratch + 0x114)

  if (cm_fn_00945bfe((u32)(self + 0xe1),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0xff,BUF_B,BUF_A);
  }
  if (cm_fn_00945bfe((u32)(self + 0x28),4u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x105,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xdd),4u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x10b,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xa7),2u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x111,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x51),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x117,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x49),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x11d,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x4a),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x123,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x3c),2u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x129,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x3e),2u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x12f,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x40),2u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x135,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x43),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x13c,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x42),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x143,BUF_A,BUF_B);
  }
  cm_fn_00945bfe((u32)(self + 0x3a),2u,1u,param_2);
  if (cm_fn_00945bfe((u32)(scratch + 0x10),4u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x151,BUF_A,BUF_B);
  }
  v = LOCAL_204;
  if (v == 0xffffffffu) {
    OBJ32(4) = 0;
  }
  else {
    OBJ32(4) = v * 107u + DAT_00ae23d0;
  }
  if (cm_fn_00945bfe((u32)(self + 0xa9),2u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x160,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xc2),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x167,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xc3),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x16e,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xc4),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x175,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xc5),4u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x17c,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xbe),4u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x183,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xd9),2u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x18a,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xdb),2u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x191,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0xab),2u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x198,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x1c),4u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x19f,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x20),4u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x1a6,BUF_A,BUF_B);
  }
  if (cm_fn_00945bfe((u32)(self + 0x44),1u,1u,param_2) != 1u) {
    CM_ERR_FATAL(0x1ad,BUF_A,BUF_B);
  }
  lim = (s32)(s16)OBJ16(0xa9);
  arr = OBJ32(0xba);
  read_count = cm_fn_00945bfe(arr,0x41u,(u32)lim,param_2);
  if (read_count != (u32)(s32)(s16)OBJ16(0xa9)) {
    CM_ERR_FATAL(0x1b4,BUF_A,BUF_B);
  }
  cm_fn_00945bfe((u32)(self + 0x18),4u,1u,param_2);
  cm_fn_00945bfe((u32)(self + 0x34),2u,1u,param_2);
  if (OBJ32(0x18) != 0) {
    n = (s32)(s16)OBJ16(0x34);
    if (n != 0) {
      u32 buf = (u32)cm_fn_00944e46((u32)n * 19u);
      n = (s32)(s16)OBJ16(0x34);
      OBJ32(0x18) = buf;
      cm_fn_00945bfe(buf,0x13u,(u32)n,param_2);
    }
  }
  lim = (s32)(s16)OBJ16(0x3e);
  if (lim != 0) {
    arr = OBJ32(0xb1);
    read_count = cm_fn_00945bfe(arr,0x3bu,(u32)lim,param_2);
    if (read_count != (u32)(s32)(s16)OBJ16(0x3e)) {
      CM_ERR_FATAL(0x1cc,BUF_A,BUF_B);
    }
    if (cm_fn_00945bfe((u32)(scratch + 0x08),4u,1u,param_2) != 1u) {
      CM_ERR_FATAL(0x1d4,BUF_A,BUF_B);
    }
    lim = (s32)(s16)OBJ16(0x3e);
    idx = 0;
    off = 0;
    if (lim > 0) {
      do {
        if (LOCAL_20C == 0) {
          base = OBJ32(0xb1);
          *(volatile u32 *)(base + off + 5) = 0;
        }
        else {
          u32 buf = (u32)cm_fn_00944e46((u32)lim * 14u - 14u);
          base = OBJ32(0xb1);
          *(volatile u32 *)(base + off + 5) = buf;
          base = OBJ32(0xb1);
          v = *(volatile u32 *)(base + off + 5);
          if (v == 0) {
            CM_ERR_RETURN(0x1e2,BUF_A,BUF_B);
          }
          n = (s32)(s16)OBJ16(0x3e);
          read_count = cm_fn_00945bfe(v,0xeu,(u32)(n - 1),param_2);
          if (read_count != (u32)((s32)(s16)OBJ16(0x3e) - 1)) {
            CM_ERR_RETURN(0x1eb,BUF_A,BUF_B);
          }
        }
        idx = idx + 1;
        off = off + 0x3b;
        lim = (s32)(s16)OBJ16(0x3e);
      } while ((s32)idx < lim);
    }
    if (cm_fn_00945bfe((u32)(scratch + 0x0c),4u,1u,param_2) != 1u) {
      CM_ERR_RETURN(0x1f7,BUF_A,BUF_B);
    }
    if (OBJ16(0xa7) == 0xffffu) {
      u16 d = (u16)((u16)OBJ16(0x3e) - 1u);
      u16 m = OBJ16(0x3c);
      OBJ16(0xa7) = (u16)((u32)(s32)(s16)d * (u32)(s32)(s16)m);
    }
    if (LOCAL_208 == 0) {
      cnt = 0;
      if ((s32)(s16)OBJ16(0x3e) > 0) {
        off = 0;
        do {
          cnt = cnt + 1;
          base = OBJ32(0xb1);
          *(volatile u32 *)(base + off + 9) = 0;
          off = off + 0x3b;
        } while ((s32)cnt < (s32)(s16)OBJ16(0x3e));
      }
    }
    else if ((s32)(s16)OBJ16(0x3e) > 0) {
      idx = 0;
      off = 0;
      do {
        s32 a7 = (s32)(s16)OBJ16(0xa7);
        u32 buf = (u32)cm_fn_00944e46((u32)a7);
        base = OBJ32(0xb1);
        *(volatile u32 *)(base + off + 9) = buf;
        base = OBJ32(0xb1);
        v = *(volatile u32 *)(base + off + 9);
        if (v == 0) {
          CM_ERR_RETURN(0x20c,BUF_A,BUF_B);
        }
        a7 = (s32)(s16)OBJ16(0xa7);
        if (cm_fn_00945bfe(v,(u32)a7,1u,param_2) != 1u) {
          CM_ERR_RETURN(0x215,BUF_A,BUF_B);
        }
        idx = idx + 1;
        off = off + 0x3b;
      } while ((s32)idx < (s32)(s16)OBJ16(0x3e));
    }
    {
      off = 0;
      lim = (s32)(s16)OBJ16(0x3e);
      OUTER_INDEX = 0;
      if (lim > 0) {
        u32 outer;
        do {
          base = OBJ32(0xb1);
          v = *(volatile u32 *)(base + off);
          if (v == 0xffffffffu) {
            *(volatile u32 *)(base + off) = 0;
          }
          else {
            *(volatile u32 *)(base + off) = CM_INDEX_PTR(v);
          }
          base = OBJ32(0xb1);
          v = *(volatile u32 *)(base + 5);
          if (v != 0) {
            u32 ioff = 0;
            s32 ilim = (s32)(s16)OBJ16(0x3e) - 1;
            INNER_INDEX = 0;
            if (ilim > 0) {
              u32 inner;
              do {
                u32 aptr;
                u32 iv;
                base = OBJ32(0xb1);
                aptr = *(volatile u32 *)(base + off + 5);
                iv = *(volatile u32 *)(aptr + ioff);
                if (iv == 0xffffffffu) {
                  *(volatile u32 *)(aptr + ioff) = 0;
                }
                else {
                  *(volatile u32 *)(aptr + ioff) = CM_INDEX_PTR(iv);
                }
                ilim = (s32)(s16)OBJ16(0x3e) - 1;
                inner = INNER_INDEX + 1;
                ioff = ioff + 0xe;
                INNER_INDEX = inner;
              } while ((s32)inner < ilim);
            }
          }
          outer = OUTER_INDEX;
          off = off + 0x3b;
          lim = (s32)(s16)OBJ16(0x3e);
          outer += 1;
          OUTER_INDEX = outer;
        } while ((s32)outer < lim);
      }
    }
  }
  return 1;
}
