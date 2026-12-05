/* fn_007df4d0 - reconstructed from the original 3.9.68 instructions
   (preferred image base 0x00400000, VA 0x007df4d0, thiscall, ret 8: ECX =
   object, two stack arguments: param_1 in EBP, param_2 the second argument).

   Frame: the prologue pushes SEH state (-1), handler 0x00960207 and the
   previous fs:[0], then `sub esp,0xa4`.  "L" is ESP right after that sub; one
   scratch block [L, L+0xb0) reproduces every slot, the SEH record being at
   L+0xa4:

     L+0x01 u8   count of event bytes        L+0x02 u8  last event value
     L+0x03 u8   loop counter                L+0x04 object (init 0x54a110)
     L+0x0c buffer passed to 0x556940/0x557280 (event record, 0x14 bytes)
     L+0x10 object (init 0x54a110)           L+0x20 u32 saved receiver
     L+0x24, L+0x2c 8-byte temporaries       L+0x34 0x70-byte block
     L+0x38, L+0x48 objects (init 0x54a110)  L+0x54 copy of param_2 (0x4f bytes)

   The return value (EAX) is not an observable result: no direct callers. */

#include "cmre.h"

extern void CM_THISCALL cm_fn_00417c10(u32 self, u32 a, u32 b);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern short CM_FASTCALL cm_fn_0054a3f0(short *param_1);
extern u32 CM_THISCALL cm_fn_0054c5b0(u32 self, u32 out, int n);
extern u32 CM_THISCALL cm_fn_00556940(u32 self, volatile u32 key_arg, volatile u32 record_arg);
extern void CM_STDCALL cm_fn_00557280(int param_1, char *param_2, int param_3);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern u32 CM_THISCALL cm_fn_007e82e0(u32 self, u32 key, volatile u32 create);
extern u32 CM_THISCALL cm_fn_007e8e10(volatile u8 *input, volatile u8 *out, volatile u8 *mode_data, u32 use_mode);

struct cm_seh_frame {
  void *prev;
  void *handler;
  u32 state;
};

#define DAT_00ae2c90 0x00ae2c90u
#define S8(off) (*(volatile u8 *)(Ln + (off)))
#define S16(off) (*(volatile u16 *)(Ln + (off)))
#define S32(off) (*(volatile u32 *)(Ln + (off)))

void CM_THISCALL cm_fn_007df4d0(u32 self, u8 *param_1, u32 param_2)
{
  u32 scratch[0xb0 / 4];
  u8 *Ln = (u8 *)scratch;
  volatile struct cm_seh_frame *frame = (volatile struct cm_seh_frame *)(void *)(Ln + 0xa4);
  u8 *rec;
  u8 uVar10;
  u8 b;
  u8 b1;
  u8 b2;
  u8 b3;
  u8 b4;
  u8 b5;
  u8 c;
  u32 r;
  u8 a;

  frame->state = 0xffffffff;
  frame->handler = (void *)0x00960207u;
  frame->prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)frame;

  S32(0x20) = self;
  S8(1) = 0;
  uVar10 = 0xff;
  rec = (u8 *)(u32)cm_fn_007e82e0(self, *(u32 *)param_1, 1);

  b = rec[10];
  b1 = (u8)((b & 0xfe) | ((b >> 1) & 1));
  b2 = (u8)((b1 & 0xfd) | ((b1 >> 1) & 2));
  b3 = (u8)((b2 & 0xfb) | ((b2 >> 1) & 4));
  b4 = (u8)((b3 & 0xf7) | ((b3 >> 1) & 8));
  rec[10] = b4;
  if (param_1[0x2c] != 0 || param_1[0x2d] != 0) {
    a = 1;
  } else {
    a = 0;
  }
  b5 = (u8)(((a & 1) << 4) | (b4 & 0xef));
  rec[10] = b5;
  if (param_1[0x2c] == 0 && param_1[0x2d] == 0 && (b5 & 0x1f) == 0 && rec[4] != 0) {
    rec[4] = (u8)(rec[4] - 1);
  }

  a = param_1[0x2c];
  S8(3) = 0;
  if (a > 0) {
    do {
      c = (u8)(rec[4] + 1);
      rec[4] = c;
      if (c == 5 || c == 8) {
        S8(1) = (u8)(S8(1) + 1);
        uVar10 = 1;
        S8(2) = c;
      } else if (c == 0xb) {
        S8(1) = (u8)(S8(1) + 2);
        uVar10 = 1;
        S8(2) = c;
      } else if (c >= 0xe && (s32)(c - 0xe) % 3 == 0) {
        S8(1) = (u8)(S8(1) + 3);
        uVar10 = 1;
        S8(2) = c;
      }
      S8(3) = (u8)(S8(3) + 1);
    } while ((s32)(s8)S8(3) < (s32)param_1[0x2c]);
  }

  if (param_1[0x2d] == 1) {
    cm_fn_0054a110((u16 *)(Ln + 0x38));
    frame->state = 0;
    cm_fn_0054a110((u16 *)(Ln + 0x48));
    frame->state = 1;
    cm_fn_0054a110((u16 *)(Ln + 0x04));
    *(volatile u8 *)&frame->state = 2;
    r = cm_fn_007e8e10((volatile u8 *)(u32)self, Ln + 0x34, param_1, 1);
    if (r != 0) {
      u32 t;
      t = cm_fn_0054c5b0(DAT_00ae2c90, (u32)(Ln + 0x2c), 1);
      *(volatile u8 *)&frame->state = 3;
      cm_fn_00417c10((u32)(Ln + 0x04), (u32)(Ln + 0x24), t);
      *(volatile u8 *)&frame->state = 2;
      while (cm_fn_0054a3f0((short *)(Ln + 0x04)) != 3) {
        t = cm_fn_0054c5b0((u32)(Ln + 0x04), (u32)(Ln + 0x24), 1);
        *(volatile u8 *)&frame->state = 4;
        cm_fn_00417c10((u32)(Ln + 0x04), (u32)(Ln + 0x2c), t);
        *(volatile u8 *)&frame->state = 2;
      }
      cm_fn_00417c10((u32)(Ln + 0x48), (u32)(Ln + 0x24), (u32)(Ln + 0x04));
      S8(0x40) = 0x10;
      S8(0x41) = 0xff;
      S8(0x42) = 0xff;
      S8(0x43) = 0xff;
      {
        const u32 *src = (const u32 *)(u32)param_2;
        volatile u32 *dst = (volatile u32 *)(Ln + 0x54);
        int n;
        for (n = 0x13; n != 0; n--) {
          *dst = *src;
          dst++;
          src++;
        }
        *(volatile u16 *)dst = *(const u16 *)src;
        *(volatile u8 *)((u8 *)dst + 2) = *((const u8 *)src + 2);
      }
      cm_fn_0068d0d0((volatile u8 *)(u32) * (u32 *)(S32(0x20) + 7), S32(0x20), Ln + 0x34, 0x70);
    }
    a = S8(1);
    uVar10 = 2;
    a = (u8)(a + 1);
    S8(2) = 1;
    S8(1) = a;
    frame->state = 0xffffffff;
  }

  if (S8(1) != 0) {
    cm_fn_0054a110((u16 *)(Ln + 0x10));
    frame->state = 5;
    a = S8(1);
    S8(0x0c) = a;
    S16(0x0e) = 0xffff;
    S8(0x0d) = 0;
    r = cm_fn_0054c5b0(DAT_00ae2c90, (u32)(Ln + 0x24), 0xe);
    *(volatile u8 *)&frame->state = 6;
    cm_fn_00417c10((u32)(Ln + 0x10), (u32)(Ln + 0x2c), r);
    S16(0x1d) = (u16)(s16)(s8)S8(2);
    a = S8(0x1f);
    S8(0x1c) = uVar10;
    b = param_1[0x48];
    a = (u8)(a & 0xfd);
    S8(0x1f) = (u8)((((b == 0) & 1) << 2) | (a & 0xfb));
    {
      u32 key = *(u32 *)param_1;
      u32 recv = CM_GLOBAL(u32, 0x00ae28f0);
      *(volatile u8 *)&frame->state = 5;
      S8(0x18) = 0x10;
      S8(0x19) = 0xff;
      S8(0x1a) = 0xff;
      S8(0x1b) = 0xff;
      cm_fn_00556940(recv, key, (u32)(Ln + 0x0c));
    }
    {
      u32 idx = *(u32 *)param_1;
      cm_fn_00557280((int)(CM_GLOBAL(u32, 0x00ae23bc) + idx * 0x6e), (char *)(Ln + 0x0c), (int)param_2);
    }
  }

  CM_FS(void *, 0) = frame->prev;
}
