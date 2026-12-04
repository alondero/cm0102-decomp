/* fn_00420230 - module comp/leagues/bel_second.cpp
   Preferred-image VA 0x00420230, preferred image base 0x00400000.
   Pinned CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1c627a22c445d14d489bd9bff86.

   The object's vtable slots 0x3c, 0x40 and 0x68 are dispatched through
   the object's vtable exactly as the original does; they stay explicit
   original-code boundaries.  The physical targets of the 0x3c and 0x68
   slots are not bound original functions, so those two are called
   indirectly through the vtable instead of through named boundaries.
   The partial-register argument values, the rank result left in EDI and
   the constructor's stack arguments are preserved in listing order. */

#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define PTR_00989b54 ((const char *)0x00989b54)
#define PTR_009870e0 ((const char *)0x009870e0)
#define PTR_009870e8 ((const char *)0x009870e8)

/* SEH registration record: fs:[0] heads a {prev, handler, state} chain. */
typedef struct {
  void *volatile prev;
  void (*volatile handler)(void);
  volatile u32 state;
} cm_seh_frame;

/* One allocation: the listing's scratch at L+0x000 .. L+0x40f and the
   linked SEH record at L+0x410, immediately above the scratch as the
   original entry pushes place it. */
typedef union {
  u8 b[0x420];
  struct {
    u8 scratch[0x410];
    cm_seh_frame frame;
  } s;
  u32 align;
} cm_stack;

/* Indirect virtual slots: the object is passed as the receiver and no
   caller cleanup follows, i.e. thiscall. */
typedef u32 (CM_THISCALL *cm_slot3c_fn)(void *self, u32 a1, u8 *a2, u8 *a3,
                                        u32 a4);
typedef u32 (CM_THISCALL *cm_slot40_fn)(void *self, u32 a1, u32 a2, u32 a3,
                                        u32 a4, u32 a5);
typedef void (CM_THISCALL *cm_slot68_fn)(void *self, u32 a1, u32 a2, u32 a3,
                                         u32 a4, u32 a5);

extern void cm_fn_005e8290(const char *param_1, const char *param_2,
                            int param_3);
extern u32 *CM_THISCALL cm_fn_0068b100(u32 *param_1, int param_2, u16 param_3,
                                        int param_4, u16 param_5, u32 param_6,
                                        u32 *param_7, u16 param_8, u8 param_9,
                                        u8 param_10, u8 param_11, int param_12,
                                        int param_13, u16 param_14, u8 param_15,
                                        u16 param_16, u8 param_17, u8 param_18,
                                        u16 param_19, u16 param_20, u16 param_21,
                                        u32 param_22, u8 param_23);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4,
                                    void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

void CM_FASTCALL cm_fn_00420230(int *param_1)

{
  cm_stack stack;
  cm_seh_frame *frame;
  u8 *L;
  u8 *obj;
  u32 Laddr;
  u32 ebx;
  u32 edi;
  u32 ebp_cnt;
  u32 uVar6;
  u32 uVar4;
  u32 r40;
  u32 *pu_10;
  int iVar7;

  obj = (u8 *)param_1;
  L = stack.b;
  frame = &stack.s.frame;
  Laddr = (u32)L;

  /* Link the SEH frame: handler, then previous frame from fs:[0]. */
  frame->state = 0xffffffffu;
  frame->handler = (void (*)(void))0x0095403e;
  frame->prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)frame;

  ebp_cnt = 0;
  iVar7 = (int)*(s16 *)(obj + 0x3e);
  L[0] = 1;
  L[1] = 0;
  L[2] = 0;
  L[3] = 0;

  /* Count entries whose tag byte is 1. */
  if (iVar7 > 0) {
    u8 *p = (u8 *)(*(u32 *)(obj + 0xb1)) + 0x37;
    int n = iVar7;
    do {
      if (*p == 1) ebp_cnt += 1;
      p += 0x3b;
    } while (--n != 0);
  }

  /* Wake up to four dormant ({0xff}) entries. */
  ebx = 0;
  if (iVar7 > 0) {
    u32 off = 0;
    for (;;) {
      u32 base;
      u8 *pe;
      if (ebp_cnt >= 4) break;
      base = *(u32 *)(obj + 0xb1);
      pe = (u8 *)(base + off + 0x37);
      if (*pe == 0xff) {
        u32 b;
        u32 a1;
        u32 base2;
        u32 vt;
        u32 b2;
        u32 base3;
        u32 vt2;
        *pe = 1;
        b = (u32)*(u8 *)(obj + 0x44);
        base2 = *(u32 *)(obj + 0xb1);
        vt = *(u32 *)obj;
        a1 = *(u32 *)(base2 + off);
        ebp_cnt += 1;
        /* Broadcast the wake-up through vtable slot 0x40. */
        r40 = ((cm_slot40_fn)*(u32 *)(vt + 0x40))(obj, a1, 1,
                                           ((u32)pe & 0xffffff00u) | b, 0, 0);
        b2 = (u32)*(u8 *)(obj + 0x44);
        base3 = *(u32 *)(obj + 0xb1);
        vt2 = *(u32 *)obj;
        /* Broadcast the update through vtable slot 0x68. */
        ((cm_slot68_fn)*(u32 *)(vt2 + 0x68))(obj, *(u32 *)(base3 + off),
                                      (r40 & 0xffffff00u) | b2, 2, 2, 7);
      }
      ebx += 1;
      off += 0x3b;
      if (!((int)ebx < (int)*(s16 *)(obj + 0x3e))) break;
    }
  }

  /* Allocate a sixteen-byte block for the rank ids. */
  pu_10 = (u32 *)(u32)cm_fn_00944e46(0x10);
  edi = 0;
  if (pu_10 == 0) {
    /* Allocation failed: report the error and return. */
    cm_fn_00944cff((u32)PTR_00989b54, 0, 0, (void *)(L + 0x10),
                    (void *)(L + 0x210));
    uVar4 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)PTR_009870e8, uVar4,
                    L + 0x10, L + 0x210, 0x2ac);
    cm_fn_005e8290(PTR_009870e0, (const char *)&DAT_00ae24d0, (int)edi);
    DAT_00b67a34 = 0;
  } else {
    u32 cnt;
    u32 off;

    /* Copy up to four rank ids into the allocated block. */
    cnt = 0;
    off = 0;
    if ((s16)*(u16 *)(obj + 0x3e) > 0) {
      u32 *dst = pu_10;
      for (;;) {
        u32 base;
        u8 *e;
        if (cnt >= 4) break;
        base = *(u32 *)(obj + 0xb1);
        e = (u8 *)(base + off);
        if (*(u8 *)(e + 0x37) == 1) {
          u32 v = *(u32 *)e;
          cnt += 1;
          *dst = v;
          dst += 1;
        }
        edi += 1;
        off += 0x3b;
        if (!((int)edi < (int)*(s16 *)(obj + 0x3e))) break;
      }
    }

    /* Rank lookup; outputs land at L+8 and L+4 and the last byte of the
       four-byte header is cleared before the call. */
    {
      u32 vt = *(u32 *)obj;
      *(u8 *)(L + 3) = 0;
      edi = ((cm_slot3c_fn)*(u32 *)(vt + 0x3c))(obj, 3, L + 8, L + 4, 0);
    }

    /* Allocate the 0xee-byte block and save its pointer. */
    uVar4 = (u32)cm_fn_00944cf1(0xee);
    *(u32 *)(L + 0xc) = uVar4;

    /* Clear the SEH state before the constructor. */
    ebx = 0;
    frame->state = 0;
    if (uVar4 == 0) {
      /* No block: the result is zero. */
      uVar6 = 0;
    } else {
      u32 u414;
      u32 w40;
      /* Reload the rank output and the object's word at offset 0x40. */
      u414 = *(u32 *)(L + 4);
      w40 = (u32)*(u16 *)(obj + 0x40);
      /* The constructor receives the 0xee block as its receiver and
         twenty-two stack arguments in listing order. */
      uVar6 = (u32)cm_fn_0068b100(
          (u32 *)(u32)uVar4, (int)(u32)obj, 4, (int)(u32)pu_10, 2,
          *(u32 *)(obj + 4), (u32 *)edi, (u16)*(u32 *)(L + 8),
          *(u8 *)(obj + 0xc2), *(u8 *)(obj + 0xc3), *(u8 *)(obj + 0xc4),
          (int)(u32)(obj + 0xc5), (int)Laddr, (u16)w40, 3, (u16)u414, 0x14,
          1, 0, 0x22, (u16)0xffffu, 0, 2);
    }

    /* Store the constructor result in the nested object and reset the
       SEH state. */
    {
      u32 pp = *(u32 *)(obj + 0xc);
      frame->state = 0xffffffffu;
      *(u32 *)(pp + 0xc) = uVar6;
    }
    /* Free the rank block and the constructor result. */
    cm_fn_009452ca((u32)pu_10);
    cm_fn_009452ca(edi);

    /* If the nested result is zero, report the error and return. */
    {
      u32 pp2 = *(u32 *)(obj + 0xc);
      if (*(u32 *)(pp2 + 0xc) == ebx) {
        /* Report the failure and return. */
        cm_fn_00944cff((u32)PTR_00989b54, 0, 0, (void *)(L + 0x310),
                        (void *)(L + 0x110));
        uVar4 = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)PTR_009870e8, uVar4,
                        L + 0x310, L + 0x110, 0x2c5);
        cm_fn_005e8290(PTR_009870e0, (const char *)&DAT_00ae24d0, (int)ebx);
        DAT_00b67a34 = 0;
      }
    }
  }

  /* Unlink the SEH frame. */
  CM_FS(void *, 0) = frame->prev;
  return;
}
