#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern u32 CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004ae630(u32 self);
extern u32 CM_THISCALL cm_fn_004aeaf0(int *param_1, u16 param_2, int param_3, int param_4, int *param_5, u16 param_6, u16 param_7, u16 param_8, u8 param_9);
extern u32 CM_THISCALL cm_fn_0054a650(short *param_1, int param_2, short param_3, char param_4);
extern u32 CM_THISCALL cm_fn_0055cbc0(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_0055cc20(u32 self, u32 object, u32 destination, s32 capacity);
extern u32 CM_STDCALL cm_fn_0055d0a0(u32 record, u32 output, u32 size);
/* In the pinned 3.9.68 image (SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   preferred-image VA 0x0055f997 takes the receiver from ECX and
   0x0055f9bc and 0x0055fadf pop 18 stack arguments. The caller does
   not use the return value, as seen after the call at 0x00885a37. */
extern void CM_THISCALL cm_fn_0055f990(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4,
                                      u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10,
                                      u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 cm_fn_005ed070(u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, volatile u32 p6, u32 p7, u32 p8, u32 p9, u32 p10, ...);
extern u32 CM_CDECL cm_fn_005ede20(volatile u32 p1, volatile u32 p2, volatile u32 p3, volatile u32 p4, volatile u32 p5, volatile u32 p6, volatile u32 p7, volatile u32 p8);
extern int CM_THISCALL cm_fn_0062ec20(int *param_1, int *param_2);
extern u32 CM_STDCALL cm_fn_0062ef30(u32 injury, u32 destination, s32 size, u32 mode);
extern u32 CM_CDECL cm_fn_00669630(u32 input_year, u32 record, u32 destination, u32 size);
extern char *cm_fn_0066f4e0(u32 dest, u32 src, ...);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1d0(u32 self);
extern u32 CM_STDCALL cm_fn_007c1b20(s8 kind, u32 destination, s32 capacity);
extern u32 CM_STDCALL cm_fn_007c2750(u8 *param_1, char param_2, char *param_3, int param_4, int param_5, int param_6, int param_7);
extern u32 CM_STDCALL cm_fn_007c3060(u32 object, u32 selector, u32 destination, u32 size, u32 split, u32 detail, u32 show_zero);
extern unsigned long long CM_CDECL cm_fn_007e5780(s32 input_value, void *buffer, s32 capacity, u32 mode);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1, int param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1, int param_2, char *param_3, int param_4);
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_THISCALL cm_fn_0086de70(void *self, const void *arg1, u32 arg2);
extern u32 CM_STDCALL cm_fn_0086e0b0(u32 record, u32 output);
extern u32 CM_THISCALL cm_fn_0086f5b0(u32 self, u32 player, u32 mode);
extern u32 CM_CDECL cm_fn_0090c2d0(u32 arg);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

#define UI_OBJ ((u32)0x00b74450)
#define STRBUF ((u32)0x00de1f64)

static u32 cm_lang(void)
{
  return (u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7a);
}

static u32 cm_ui(void)
{
  u32 a;
  a = cm_lang();
  return CM_GLOBAL(volatile u32, 0x00b74c4c + a * 768u);
}

static void cm_copy_z(u32 dst, u32 src)
{
  u32 off = 0;
  u32 size = 0;
  do {
    u8 c = CM_GLOBAL(volatile u8, src + size);
    ++size;
    if (c == 0) {
      break;
    }
  } while (size != 0xffffffffu);
  while (size - off >= 4) {
    CM_GLOBAL(volatile u32, dst + off) = CM_GLOBAL(volatile u32, src + off);
    off += 4;
  }
  while (off != size) {
    CM_GLOBAL(volatile u8, dst + off) = CM_GLOBAL(volatile u8, src + off);
    ++off;
  }
}

static void cm_history_option(u32 mode, u32 kind, u32 selector, u32 container)
{
  u32 edge = CM_GLOBAL(volatile u16, 0x00aebdea);
  u32 text = CM_GLOBAL(volatile u16, 0x00aebdec);
  u32 face = CM_GLOBAL(volatile u16, 0x00ae31aa);
  u32 self = cm_ui();
  cm_fn_0055f990(self, mode, 0, 0, 0, 0, 0, 0, 0x10, face, text, 1, 1, edge,
                 STRBUF, 0, kind, selector, container);
}

static u32 cm_club(u32 id)
{
  return (u32)CM_GLOBAL(int, 0x00ae23b4) + id * 0x245u;
}

static void cm_close_widget(u32 handle)
{
  u32 v9;
  u32 self;
  s32 ax;
  v9 = cm_fn_007ff010((int)UI_OBJ, 9);
  self = cm_ui();
  if ((s16)handle != -1) {
    ax = (s32)(s16)handle;
    cm_fn_00403320(self + (u32)ax * 3057u + 4u, v9);
  }
  ax = (s32)(s16)handle;
  cm_fn_007ff270((int)UI_OBJ, 10, (char *)ax, 0);
}

void cm_fn_00885820(int param_1, int param_2)
{
  volatile struct {
    void *prev;
    u32 handler;
    s32 state;
  } seh;
  u8 loc[0x2f4];
  u32 p0;
  u32 flags;
  u32 y;
  u32 y2;
  u32 w_head;
  u32 w_ach;
  u32 w;
  u32 w2;
  u32 filt;
  u32 list;
  u32 v;
  u32 row;
  u32 n;
  u32 i;
  u32 p;
  u32 rec;
  u32 club;
  u32 sel;
  u32 col0;
  s32 q;
  s32 r;
  s32 h;
  s32 den;
  u8 al;
  u8 *pos;
  u8 *recp;
  unsigned long long m64;
  u32 bit;
  u32 acc_i;

  seh.state = -1;
  seh.handler = 0x00962f7c;
  seh.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&seh;

  cm_fn_004ae590((u32)(loc + 0x94), 0);
  seh.state = 0;

  p0 = cm_fn_007ff010((int)UI_OBJ, 0);
  *(u32 *)(loc + 0x0c) = p0;
  flags = cm_fn_007ff010((int)UI_OBJ, 5);
  *(u32 *)(loc + 0x08) = flags;
  *(u32 *)(loc + 0x44) = cm_fn_007ff010((int)UI_OBJ, 6);
  *(u32 *)(loc + 0x10) = cm_fn_007ff010((int)UI_OBJ, 7);
  *(u32 *)(loc + 0x24) = cm_fn_007ff010((int)UI_OBJ, 8);
  *(u32 *)(loc + 0x04) = cm_fn_007ff010((int)UI_OBJ, 0xe);
  *(u32 *)(loc + 0x1c) = cm_fn_007ff010((int)UI_OBJ, 0xf);
  cm_fn_007ff010((int)UI_OBJ, 0x14);
  *(u32 *)(loc + 0x20) = cm_fn_007ff010((int)UI_OBJ, 0x15);

  al = CM_GLOBAL(volatile u8, p0 + 0x3d);
  s32 player_id;
  if (al == 1 || al == 2 ||
      (p0 != 0 && (player_id = CM_GLOBAL(volatile s32, p0),
                   player_id >= CM_GLOBAL(volatile s32, 0x00ae2364)))) {
    den = (s32)cm_fn_005e5cd0(3);
    loc[0x04] = (u8)((s32)((u32)param_2 - (u32)param_1) / den);
    cm_fn_0066f4e0(STRBUF, 0x00a8aed8);
    cm_fn_005ed070(0x6e, (u32)param_1, 0x30c, (u32)param_2, 2, 0, (u32)loc[0x04], 3,
                   (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF, 0);
    goto done;
  }

  y = (u32)param_1;
  loc[0x22c] = 0;
  w_head = cm_fn_0055fba0(cm_ui(), 0x6e, y, 0x168, y + 0x14, 2, 0, 1, 0, 1, 0, 0xffffffffu);
  *(u32 *)(loc + 0x14) = w_head;
  cm_fn_0066f4e0(STRBUF, 0x00988004);
  v = cm_fn_008040a0(UI_OBJ, w_head, 0, 0, 0x30, (u32)CM_GLOBAL(u16, 0x00ae317e), 0xc, 1,
                     (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF, 0, 0);
  w_ach = cm_fn_0055fba0(cm_ui(), 0, 0, 0, 0, 0, 0, 0, 0, 0x130, (u32)CM_GLOBAL(u16, 0x00ae31aa), v);
  cm_fn_0066f4e0(STRBUF, 0x00a8b124);
  filt = flags & 1;
  *(u32 *)(loc + 0x18) = filt;
  cm_history_option(filt != 0 ? 0x2002 : 2, 0x14, 1, w_ach);
  if (filt != 0) {
    cm_copy_z((u32)(loc + 0x22c), STRBUF);
    p0 = *(u32 *)(loc + 0x0c);
  }

  if (CM_GLOBAL(volatile u32, p0 + 0x61) != 0) {
    cm_fn_0066f4e0(STRBUF, 0x00a8b114);
    bit = loc[0x08] & 2;
    cm_history_option(bit != 0 ? 0x2002 : 2, 0x14, 2, w_ach);
    if (bit != 0) {
      cm_copy_z((u32)(loc + 0x22c), STRBUF);
      p0 = *(u32 *)(loc + 0x0c);
    }
    cm_fn_0066f4e0(STRBUF, 0x00a7fde4);
    bit = loc[0x08] & 4;
    cm_history_option(bit != 0 ? 0x2002 : 2, 0x14, 4, w_ach);
    if (bit != 0) {
      cm_copy_z((u32)(loc + 0x22c), STRBUF);
      p0 = *(u32 *)(loc + 0x0c);
    }
    cm_fn_0066f4e0(STRBUF, 0x00a8b10c);
    bit = loc[0x08] & 8;
    cm_history_option(bit != 0 ? 0x2002 : 2, 0x14, 8, w_ach);
    if (bit != 0) {
      cm_copy_z((u32)(loc + 0x22c), STRBUF);
      p0 = *(u32 *)(loc + 0x0c);
    }
  }

  v = cm_fn_0086f5b0(CM_GLOBAL(u32, 0x00dd7f00), p0, 0);
  if (v != 0) {
    cm_fn_0066f4e0(STRBUF, 0x00a8b0fc);
    bit = loc[0x08] & 0x10;
    cm_history_option(bit != 0 ? 0x2002 : 2, 0x14, 0x10, w_ach);
    if (bit != 0) {
      cm_copy_z((u32)(loc + 0x22c), STRBUF);
      p0 = *(u32 *)(loc + 0x0c);
    }
  }

  y2 = (u32)param_2;
  if (*(u32 *)(loc + 0x18) != 0) {
    cm_fn_0066f4e0(STRBUF, 0x0098ebf8);
    v = cm_fn_008040a0(UI_OBJ, *(u32 *)(loc + 0x14), 1, 0, 0x30, (u32)CM_GLOBAL(u16, 0x00ae317e), 0xc, 1,
                       (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF, 0, 0);
    w = cm_fn_0055fba0(cm_ui(), 0, 0, 0, 0, 0, 0, 0, 0, 0x130, (u32)CM_GLOBAL(u16, 0x00ae31aa), v);
    cm_fn_0066f4e0(STRBUF, 0x00a8b0ec);
    if (*(u32 *)(loc + 0x04) == 0) {
      bit = 0x2002;
    } else {
      bit = 2;
    }
    cm_history_option(bit, 0x20, 0, w);
    cm_fn_0066f4e0(STRBUF, 0x00a8b0dc);
    if (*(u32 *)(loc + 0x04) == 1) {
      bit = 0x2002;
    } else {
      bit = 2;
    }
    cm_history_option(bit, 0x20, 1, w);
    cm_fn_0066f4e0(STRBUF, 0x00a8b0d4);
    if (*(u32 *)(loc + 0x04) == 2) {
      bit = 0x2002;
    } else {
      bit = 2;
    }
    cm_history_option(bit, 0x20, 2, w);
    al = CM_GLOBAL(volatile u8, p0 + 0x3d);
    if (al != 5 && al != 0xc) {
      al = CM_GLOBAL(volatile u8, p0 + 0x28);
    }
    if (al == 5 || al == 0xc) {
      cm_fn_0066f4e0(STRBUF, 0x00a8b0c8);
      if (*(u32 *)(loc + 0x04) == 4) {
        bit = 0x2002;
      } else {
        bit = 2;
      }
      cm_history_option(bit, 0x20, 4, w);
      cm_fn_0066f4e0(STRBUF, 0x00a8b0c0);
      if (*(u32 *)(loc + 0x04) == 8) {
        bit = 0x2002;
      } else {
        bit = 2;
      }
      cm_history_option(bit, 0x20, 8, w);
    }
    list = cm_fn_0086de70((void *)CM_GLOBAL(u32, 0x00dd7f00), (const void *)*(u32 *)(loc + 0x0c),
                         *(u32 *)(loc + 0x04));
    *(u32 *)(loc + 0x14) = list;
    den = (s32)cm_fn_005e5cd0(2);
    q = (s32)(y2 - y - 0x3cu) / den;
    loc[0x04] = (u8)q;
    if (list != 0 && *(s16 *)list > 0x64) {
      n = (u32)loc[0x04];
      r = (s32)(s16)(*(u16 *)list) % (s32)n;
      q = (s32)(s16)(*(u16 *)list) / (s32)n;
      if (r != 0) {
        q++;
      }
      cm_fn_007ff270((int)UI_OBJ, 0x10, (char *)(s32)(s16)q, 0);
      cm_fn_005ede20(0x30c, y, *(u32 *)(loc + 0x1c), (u32)q, 0, 0x21, 0x22, 0);
    }
  } else {
    list = *(u32 *)(loc + 0x14);
  }

  cm_fn_00803fd0((void *)UI_OBJ, 0x6e, y + 0x19, 0x30c, y + 0x37, 2, 0, 0xc, 3,
                 (u32)CM_GLOBAL(u16, 0x00aebdec), (u32)(loc + 0x22c), 1);
  y += 0x3c;

  if (*(u32 *)(loc + 0x18) != 0) {
    loc[0x10] = 3;
    loc[0x11] = 5;
    loc[0x12] = 0xf;
    den = (s32)cm_fn_005e5cd0(2);
    q = (s32)(y2 - y) / den;
    loc[0x04] = (u8)q;
    w = cm_fn_0055fba0(cm_ui(), 0x6e, y, 0x30c, y2, 3, (u32)(loc + 0x10), *(u32 *)(loc + 0x04), 0, 1, 0,
                       0xffffffffu);
    *(u32 *)(loc + 0x00) = 0;
    v = 0;
    if (list != 0) {
      u32 hist_w;
      s16 count = *(volatile s16 *)list;
      if (count > (s16)(u16)loc[0x04] && count <= 0x64) {
        hist_w = 0x2f6;
      } else {
        hist_w = 0x30c;
      }
      *(u32 *)(loc + 0x08) = hist_w;
      {
        s32 ecx_m;
        s32 mag;
        s32 edx_m;
        u32 eax_m;
        ecx_m = (s32)(hist_w * 8) - 0x370;
        mag = (s32)0xb21642c9;
        {
          long long t;
          t = (long long)mag * (long long)ecx_m;
          edx_m = (s32)(t >> 32);
        }
        edx_m += ecx_m;
        edx_m >>= 4;
        eax_m = (u32)edx_m >> 31;
        *(u32 *)(loc + 0x20) = (u32)edx_m + eax_m + 0x6e;
      }
      n = (u32)loc[0x04];
      h = (s32)(s16)(*(u16 *)(loc + 0x1c)) - 1;
      h *= (s32)n;
      *(volatile u32 *)(list + 0xa) = *(volatile u32 *)(list + 6);
      *(u32 *)(loc + 0x18) = n;
      if (h > 0) {
        i = (u32)h;
        do {
          cm_fn_0068d1d0(list);
          i--;
        } while (i != 0);
      }
      *(u32 *)(loc + 0x08) = (u32)h;
      row = *(u32 *)(loc + 0x00);
      while ((s32)row < (s32)*(u32 *)(loc + 0x18) || *(volatile s16 *)list < 0x64) {
        if ((s32)*(u32 *)(loc + 0x08) >= (s32)*(volatile s16 *)list) {
          break;
        }
        rec = cm_fn_0068d1d0(*(u32 *)(loc + 0x14));
        cm_fn_0054a650((short *)rec, STRBUF, 2000, (char)0xff);
        cm_fn_00804100(UI_OBJ, w, 0, row, 0x30, (u32)CM_GLOBAL(u16, 0x00aebe04), 0xc, 1,
                       (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
        v = *(u32 *)(rec + 8);
        if ((s32)v > -1) {
          club = cm_club(v);
          if (club != 0) {
            cm_fn_00944c9f(STRBUF, 0x00987ff0, club + 0x38);
            cm_fn_008040a0(UI_OBJ, w, 1, row, 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF, 0x7d5,
                           club);
            goto club_done;
          }
        }
        cm_fn_00804100(UI_OBJ, w, 1, row, 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      club_done:
        cm_fn_0086e0b0(rec, (u32)(loc + 0x94));
        cm_fn_00804100(UI_OBJ, w, 2, row, 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), 0);
        cm_fn_004aeaf0((int *)(loc + 0x94), (u16)w, (int)*(u32 *)(loc + 0x20), (int)hist_w,
                       (int *)(loc + 0x00), 2, (u16)CM_GLOBAL(u16, 0x00aebdec), 2, 0);
        row = *(u32 *)(loc + 0x00) + 1;
        *(u32 *)(loc + 0x00) = row;
        *(u32 *)(loc + 0x08) = *(u32 *)(loc + 0x08) + 1;
        list = *(u32 *)(loc + 0x14);
      }
      cm_fn_0068d040(list);
      cm_fn_00944c94((void *)list);
      v = *(volatile u32 *)(loc + 0x04);
    }
    n = (u32)loc[0x04];
    row = *(u32 *)(loc + 0x00);
    while ((s32)v < (s32)n) {
      cm_fn_00804100(UI_OBJ, w, 0, v, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w, 1, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w, 2, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      row++;
      *(u32 *)(loc + 0x00) = row;
      v = row;
    }
    cm_close_widget(w);
    goto done;
  }

  al = loc[0x08];
  if ((al & 2) != 0) {
    for (i = 0; i < 0x13; i++) {
      *(u32 *)(loc + 0x48 + i * 4) = 0;
    }
    loc[0x28] = 0x33;
    loc[0x29] = 5;
    loc[0x2a] = 5;
    loc[0x2b] = 8;
    loc[0x2c] = 8;
    loc[0x2d] = 8;
    loc[0x2e] = 8;
    loc[0x2f] = 8;
    loc[0x30] = 8;
    loc[0x31] = 8;
    loc[0x32] = 8;
    loc[0x33] = 8;
    loc[0x34] = 0xd;
    loc[0x35] = 0x1a;
    loc[0x36] = 0xc;
    loc[0x37] = 5;
    loc[0x38] = 5;
    loc[0x39] = 8;
    loc[0x3a] = 8;
    loc[0x3b] = 8;
    loc[0x3c] = 8;
    loc[0x3d] = 8;
    loc[0x3e] = 8;
    loc[0x3f] = 8;
    loc[0x40] = 8;
    loc[0x41] = 8;
    *(u32 *)(loc + 0x1c) = 0;
    den = (s32)cm_fn_005e5cd0(2);
    h = (s32)(y2 - y);
    q = h / den;
    loc[0x04] = (u8)q;
    n = (u32)loc[0x04];
    r = h / (s32)n;
    loc[0x04] = (u8)(loc[0x04] - 1);
    *(u32 *)(loc + 0x18) = (u32)loc[0x04];
    {
      s32 mag;
      s32 edx_m;
      u32 eax_m;
      mag = (s32)0x2aaaaaab;
      {
        long long t;
        t = (long long)mag * (long long)(s32)*(u32 *)(loc + 0x10);
        edx_m = (s32)(t >> 32);
      }
      eax_m = (u32)edx_m >> 31;
      edx_m += (s32)eax_m;
      if (edx_m > (s32)*(u32 *)(loc + 0x18)) {
        w = cm_fn_0055fba0(cm_ui(), 0x6e, y, 0x2f8, (u32)r + y, 0xc, (u32)(loc + 0x28), 1, 0, 1, 0,
                           0xffffffffu);
      } else {
        w = cm_fn_0055fba0(cm_ui(), 0x6e, y, 0x30c, (u32)r + y, 0xc, (u32)(loc + 0x28), 1, 0, 1, 0,
                           0xffffffffu);
      }
    }
    w2 = cm_fn_0055fba0(cm_ui(), 0x6e, (u32)r + y, 0x30c, y2, 0xe, (u32)(loc + 0x34), *(u32 *)(loc + 0x04), 0,
                        1, 0, 0xffffffffu);
    *(u32 *)(loc + 0x00) = 0;
    cm_fn_00804100(UI_OBJ, w, 0, 0, 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
    if (CM_GLOBAL(int, 0x009cc2c4) != -1) {
      cm_fn_00944c9f(STRBUF, 0x0099ec1c, 0x2a);
      cm_fn_008040a0(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00aebe04), 0xc, 0,
                     (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF, 0x3e, 0);
    } else {
      cm_fn_008040a0(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00aebe04), 0xc, 1,
                     (u32)CM_GLOBAL(u16, 0x00ae3184), 0x0098e7c4, 0x3e, 0);
    }
    if (CM_GLOBAL(int, 0x009cc2c4) != -1) {
      cm_fn_00944c9f(STRBUF, 0x0099ec1c, 0x2b);
      cm_fn_008040a0(UI_OBJ, w, 2, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00aebe04), 0xc, 0,
                     (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF, 0x3f, 0);
    } else {
      cm_fn_008040a0(UI_OBJ, w, 2, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00aebe04), 0xc, 1,
                     (u32)CM_GLOBAL(u16, 0x00ae3184), 0x0098e7a8, 0x3f, 0);
    }
    p0 = *(u32 *)(loc + 0x0c);
    if (*(u32 *)(loc + 0x20) != 0) {
      v = *(u32 *)(p0 + 0x61);
      if (v != 0 && *(u8 *)(v + 0xf) == 0x14) {
        pos = (u8 *)0x00a84a90;
      } else {
        pos = (u8 *)0x00a84a78;
      }
    } else {
      v = *(u32 *)(p0 + 0x61);
      if (v != 0 && *(u8 *)(v + 0xf) == 0x14) {
        pos = (u8 *)0x00a84a9c;
      } else {
        pos = (u8 *)0x00a84a84;
      }
    }
    if (*pos != 0xff) {
      col0 = 3;
      do {
        cm_fn_007c1b20((s8)*pos, STRBUF, 2000);
        cm_fn_00804100(UI_OBJ, w, col0, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00ae317e), 0xc, 1,
                       (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
        pos++;
        col0++;
      } while (*pos != 0xff);
    }
    *(u32 *)(loc + 0x08) = 0;
    if ((s32)*(u32 *)(loc + 0x10) > 0) {
      recp = (u8 *)(*(u32 *)(loc + 0x44) + 0xd9);
      do {
        cm_fn_00804100(UI_OBJ, w2, 3, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
        cm_fn_00804100(UI_OBJ, w2, 4, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
        v = *(u32 *)recp;
        club = 0;
        if ((s32)v > -1) {
          club = cm_club(v);
          cm_fn_00944c9f(STRBUF, 0x00987ff0, club + 0x38);
          cm_fn_008040a0(UI_OBJ, w2, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184),
                         STRBUF, 0x7d5, club);
        } else if (v == (u32)-2) {
          cm_fn_0066f4e0(STRBUF, 0x00a8b0b0);
          cm_fn_00804100(UI_OBJ, w2, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184),
                         STRBUF);
        } else {
          cm_fn_00804100(UI_OBJ, w2, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
        }
        *(u32 *)(loc + 0x48) += (u32)recp[4];
        *(u32 *)(loc + 0x50) += (u32)recp[6];
        sel = (u32)*(u16 *)(recp - 2);
        if (*(s16 *)(recp + 0x12) < 0) {
          cm_fn_00669630(sel, club, STRBUF, 2000);
          cm_fn_00804100(UI_OBJ, w2, 0, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00aebe04), 0xc, 1,
                         (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
          *(u32 *)(loc + 0x1c) += (u32)recp[4];
        } else {
          cm_fn_00669630(sel, club, STRBUF, 2000);
          if (*(u32 *)(loc + 0x08) == *(u32 *)(loc + 0x24)) {
            cm_fn_00804100(UI_OBJ, w2, 0, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00ae3184), 0xc, 1,
                           (u32)CM_GLOBAL(u16, 0x00aebe04), STRBUF);
          } else {
            cm_fn_008040a0(UI_OBJ, w2, 0, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00aebe04), 0xc, 1,
                           (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF, 0x15, *(u32 *)(loc + 0x08));
          }
          *(u32 *)(loc + 0x60) += (u32)recp[0xa];
          *(u32 *)(loc + 0x54) += (u32)recp[7];
          *(u32 *)(loc + 0x70) += (u32)recp[0xe];
          *(u32 *)(loc + 0x6c) += (u32)recp[0xd];
          *(u32 *)(loc + 0x7c) += (u32)recp[0x11];
          *(u32 *)(loc + 0x58) += (u32)recp[8];
          *(u32 *)(loc + 0x5c) += (u32)recp[9];
          *(u32 *)(loc + 0x78) += (u32)recp[0x10];
          *(u32 *)(loc + 0x4c) += (u32)recp[5];
          *(u32 *)(loc + 0x68) += (u32)recp[0xc];
          *(u32 *)(loc + 0x64) += (u32)recp[0xb];
          *(u32 *)(loc + 0x80) += (u32)(s32)*(s16 *)(recp + 0x12);
          *(u32 *)(loc + 0x74) += (u32)recp[0xf];
          *(u16 *)(loc + 0x84) = (u16)(*(u16 *)(loc + 0x84) + *(u16 *)(recp + 0x14));
          *(u16 *)(loc + 0x86) = (u16)(*(u16 *)(loc + 0x86) + *(u16 *)(recp + 0x16));
          *(u16 *)(loc + 0x88) = (u16)(*(u16 *)(loc + 0x88) + *(u16 *)(recp + 0x18));
          *(u16 *)(loc + 0x8a) = (u16)(*(u16 *)(loc + 0x8a) + *(u16 *)(recp + 0x1a));
          *(u16 *)(loc + 0x8c) = (u16)(*(u16 *)(loc + 0x8c) + *(u16 *)(recp + 0x1c));
          *(u16 *)(loc + 0x8e) = (u16)(*(u16 *)(loc + 0x8e) + *(u16 *)(recp + 0x1e));
          *(u32 *)(loc + 0x90) += *(u32 *)(recp + 0x20);
        }
        loc[0x164] = 0;
        v = *(u32 *)(recp + 0x24);
        if ((s32)v > 0) {
          *(u32 *)(loc + 0x44) = v;
          *(volatile u8 *)&seh.state = 1;
          m64 = cm_fn_0043f460((const int *)(loc + 0x44), 5);
          cm_fn_00441c10((u32)(loc + 0x9c), 0xc8, (u32)m64, (u32)(m64 >> 32), 5);
          al = *(volatile u8 *)(recp + 0x28) & 7;
          *(volatile u8 *)&seh.state = 0;
          if (al == 2) {
            cm_fn_0066f4e0((u32)(loc + 0x164), 0x00a8b0a0, (u32)(loc + 0x9c));
          } else {
            cm_copy_z((u32)(loc + 0x164), (u32)(loc + 0x9c));
          }
        } else if (v == 0) {
          al = recp[0x28] & 7;
          if (al == 2) {
            cm_fn_0066f4e0((u32)(loc + 0x164), 0x0098e620);
          } else if (al == 3) {
            cm_fn_0066f4e0((u32)(loc + 0x164), 0x0098e61c);
          } else {
            cm_fn_0066f4e0((u32)(loc + 0x164), 0x0098e614);
          }
        } else if ((recp[0x28] & 7) == 1) {
          cm_fn_0066f4e0((u32)(loc + 0x164), 0x0098e5fc);
        }
        cm_fn_00804100(UI_OBJ, w2, 2, *(u32 *)(loc + 0x00), 2, 0, 0xc, 1, (u32)CM_GLOBAL(u16, 0x00ae3152),
                       (u32)(loc + 0x164));
        p0 = *(u32 *)(loc + 0x0c);
        if (*(u32 *)(loc + 0x20) != 0) {
          v = *(u32 *)(p0 + 0x61);
          if (v != 0 && *(u8 *)(v + 0xf) == 0x14) {
            pos = (u8 *)0x00a84a90;
          } else {
            pos = (u8 *)0x00a84a78;
          }
        } else {
          v = *(u32 *)(p0 + 0x61);
          if (v != 0 && *(u8 *)(v + 0xf) == 0x14) {
            pos = (u8 *)0x00a84a9c;
          } else {
            pos = (u8 *)0x00a84a84;
          }
        }
        acc_i = 0;
        if (*pos != 0xff) {
          col0 = 5;
          do {
            if (*(s16 *)(recp + 0x12) < 0) {
              if ((s32)acc_i >= 2) {
                CM_GLOBAL(u8, 0x00de1f64) = 0;
              } else if (*(volatile s16 *)(recp + 0x12) < 0) {
                cm_fn_007c2750(recp + 4, (char)*pos, (char *)STRBUF, 2000, 1, 0, 0);
              } else {
                cm_fn_007c2750(recp + 4, (char)*pos, (char *)STRBUF, 2000, 1, 0, 1);
              }
            } else {
              cm_fn_007c2750(recp + 4, (char)*pos, (char *)STRBUF, 2000, 1, 0, 1);
            }
            if (*pos == 0x11) {
              cm_fn_00804100(UI_OBJ, w2, col0, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00ae3192),
                             0xc, 1, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
            } else {
              cm_fn_00804100(UI_OBJ, w2, col0, *(u32 *)(loc + 0x00), 2, 0, 0xc, 2,
                             (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
            }
            acc_i++;
            pos++;
            col0++;
          } while (*pos != 0xff);
        }
        *(u32 *)(loc + 0x08) += 6;
        *(u32 *)(loc + 0x00) += 1;
        recp += 0x102;
      } while ((s32)*(u32 *)(loc + 0x08) < (s32)*(u32 *)(loc + 0x10));
    }
    cm_fn_00804100(UI_OBJ, w2, 0, *(u32 *)(loc + 0x00), 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
    cm_fn_0066f4e0(STRBUF, 0x00a8b098);
    cm_fn_00804100(UI_OBJ, w2, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3152), STRBUF);
    cm_fn_00804100(UI_OBJ, w2, 2, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3152), 0);
    cm_fn_00804100(UI_OBJ, w2, 3, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3152), 0);
    cm_fn_00804100(UI_OBJ, w2, 4, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3152), 0);
    p0 = *(u32 *)(loc + 0x0c);
    if (*(u32 *)(loc + 0x20) != 0) {
      v = *(u32 *)(p0 + 0x61);
      if (v != 0 && *(u8 *)(v + 0xf) == 0x14) {
        pos = (u8 *)0x00a84a90;
      } else {
        pos = (u8 *)0x00a84a78;
      }
    } else {
      v = *(u32 *)(p0 + 0x61);
      if (v != 0 && *(u8 *)(v + 0xf) == 0x14) {
        pos = (u8 *)0x00a84a9c;
      } else {
        pos = (u8 *)0x00a84a84;
      }
    }
    acc_i = 0;
    if (*pos != 0xff) {
      col0 = 5;
      do {
        if (*pos == 0x11) {
          *(u32 *)(loc + 0x48) -= *(u32 *)(loc + 0x1c);
        }
        if ((s32)*(u32 *)(loc + 0x80) < 0 && (s32)acc_i >= 2) {
          CM_GLOBAL(u8, 0x00de1f64) = 0;
        } else {
          cm_fn_007c3060((u32)(loc + 0x48), (u32)*pos, STRBUF, 2000, 0, 0, 0);
        }
        if (*pos == 0x11) {
          cm_fn_00804100(UI_OBJ, w2, col0, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00ae3192), 0xc, 1,
                         (u32)CM_GLOBAL(u16, 0x00ae3152), STRBUF);
        } else {
          cm_fn_00804100(UI_OBJ, w2, col0, *(u32 *)(loc + 0x00), 2, 0, 0xc, 2,
                         (u32)CM_GLOBAL(u16, 0x00ae3152), STRBUF);
        }
        acc_i++;
        pos++;
        col0++;
      } while (*pos != 0xff);
    }
    row = *(u32 *)(loc + 0x00) + 1;
    *(u32 *)(loc + 0x00) = row;
    n = *(u32 *)(loc + 0x18);
    while ((s32)row < (s32)n) {
      cm_fn_00804100(UI_OBJ, w2, 0, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 1, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 2, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 3, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 4, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 5, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 6, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 7, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 8, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 9, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 0xa, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 0xb, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 0xc, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w2, 0xd, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      row++;
      *(u32 *)(loc + 0x00) = row;
    }
    cm_close_widget(w2);
    goto done;
  }

  if ((al & 4) != 0) {
    loc[0x08] = 3;
    loc[0x09] = 0xb;
    loc[0x0a] = 6;
    loc[0x0b] = 6;
    den = (s32)cm_fn_005e5cd0(2);
    q = (s32)(y2 - y) / den;
    loc[0x04] = (u8)q;
    w = cm_fn_0055fba0(cm_ui(), 0x6e, y, 0x30c, y2, 4, (u32)(loc + 0x08), *(u32 *)(loc + 0x04), 0, 1, 0,
                       0xffffffffu);
    *(u32 *)(loc + 0x00) = 0;
    p = (u32)cm_fn_0062ec20((int *)CM_GLOBAL(u32, 0x00b63d28), (int *)*(u32 *)(loc + 0x0c));
    if (p != 0) {
      *(u32 *)(p + 0xa) = *(u32 *)(p + 6);
      rec = cm_fn_0068d1d0(p);
      while (rec != 0) {
        if (*(u32 *)(loc + 0x00) == 0) {
          cm_fn_00804100(UI_OBJ, w, 0, 0, 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
          cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
          cm_fn_0066f4e0(STRBUF, 0x00a8b074, 0x00ad9c64);
          cm_fn_00804100(UI_OBJ, w, 2, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00ae317e), 0xc, 1,
                         (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
          cm_fn_0066f4e0(STRBUF, 0x00a8b068);
          cm_fn_00804100(UI_OBJ, w, 3, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00ae317e), 0xc, 1,
                         (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
          *(u32 *)(loc + 0x00) += 1;
        }
        cm_fn_0054a650((short *)(rec + 0x20), STRBUF, 2000, (char)0xff);
        cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00aebe04), 0xc, 1,
                       (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
        cm_fn_0062ef30((u32)*(u8 *)rec, (u32)(loc + 0x9c), 0xc8, 0);
        v = cm_fn_0090c2d0(*(u32 *)(loc + 0x9c)) & 0xff;
        cm_fn_00944c9f(STRBUF, 0x00a8b060, v, (u32)(loc + 0x9d));
        cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec),
                       STRBUF);
        if (*(u8 *)(rec + 0x1a) != 0xff) {
          cm_fn_0066f4e0(STRBUF, 0x00a8b03c, 0x00ad9c64);
        } else {
          cm_fn_0066f4e0(STRBUF, 0x0098e834);
        }
        cm_fn_00804100(UI_OBJ, w, 2, *(u32 *)(loc + 0x00), 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00aebdd4),
                       STRBUF);
        cm_fn_007e5780((s32)*(s16 *)(rec + 0x28), (void *)STRBUF, 2000, 0);
        cm_fn_00804100(UI_OBJ, w, 3, *(u32 *)(loc + 0x00), 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00aebdd4),
                       STRBUF);
        *(u32 *)(loc + 0x00) += 1;
        rec = cm_fn_0068d1d0(p);
      }
      cm_fn_0068d040(p);
      cm_fn_00944c94((void *)p);
    }
    n = (u32)loc[0x04];
    row = *(u32 *)(loc + 0x00);
    while ((s32)row < (s32)n) {
      cm_fn_00804100(UI_OBJ, w, 0, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w, 1, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w, 2, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w, 3, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      row++;
      *(u32 *)(loc + 0x00) = row;
    }
    v = cm_fn_007ff010((int)UI_OBJ, 9);
    {
      u32 self;
      self = cm_ui();
      if ((s16)w != -1) {
        cm_fn_00403320(self + (u32)(s32)(s16)w * 3057u + 4u, v);
      }
      cm_fn_007ff270((int)UI_OBJ, 10, (char *)(s32)(s16)w, 0);
    }
    goto done;
  }

  if ((al & 8) != 0) {
    loc[0x10] = 3;
    loc[0x11] = 0x11;
    loc[0x12] = 6;
    den = (s32)cm_fn_005e5cd0(2);
    q = (s32)(y2 - y) / den;
    loc[0x04] = (u8)q;
    w = cm_fn_0055fba0(cm_ui(), 0x6e, y, 0x30c, y2, 3, (u32)(loc + 0x10), *(u32 *)(loc + 0x04), 0, 1, 0,
                       0xffffffffu);
    *(u32 *)(loc + 0x00) = 0;
    p = cm_fn_0055cbc0(CM_GLOBAL(u32, 0x00ae28f0), **(u32 **)(loc + 0x0c));
    if (p != 0) {
      *(u32 *)(p + 0xa) = *(u32 *)(p + 6);
      rec = cm_fn_0068d1d0(p);
      while (rec != 0) {
        if (*(u32 *)(loc + 0x00) == 0) {
          cm_fn_00804100(UI_OBJ, w, 0, 0, 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
          cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
          cm_fn_0066f4e0(STRBUF, 0x00a7e1b4);
          cm_fn_00804100(UI_OBJ, w, 2, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00ae317e), 0xc, 1,
                         (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
          *(u32 *)(loc + 0x00) += 1;
        }
        cm_fn_0054a650((short *)(rec + 4), STRBUF, 2000, (char)0xff);
        cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 0x30, (u32)CM_GLOBAL(u16, 0x00aebe04), 0xc, 1,
                       (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
        cm_fn_0055cc20(CM_GLOBAL(u32, 0x00ae28f0), rec, (u32)(loc + 0x9c), 0xc8);
        v = cm_fn_0090c2d0(*(u32 *)(loc + 0x9c)) & 0xff;
        cm_fn_00944c9f(STRBUF, 0x00a8b060, v, (u32)(loc + 0x9d));
        cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec),
                       STRBUF);
        cm_fn_0055d0a0(rec, STRBUF, 2000);
        cm_fn_00804100(UI_OBJ, w, 2, *(u32 *)(loc + 0x00), 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00aebdd4),
                       STRBUF);
        *(u32 *)(loc + 0x00) += 1;
        rec = cm_fn_0068d1d0(p);
      }
      cm_fn_0068d040(p);
      cm_fn_00944c94((void *)p);
    }
    n = (u32)loc[0x04];
    row = *(u32 *)(loc + 0x00);
    while ((s32)row < (s32)n) {
      cm_fn_00804100(UI_OBJ, w, 0, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w, 1, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      cm_fn_00804100(UI_OBJ, w, 2, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
      row++;
      *(u32 *)(loc + 0x00) = row;
    }
    cm_close_widget(w);
    goto done;
  }

  if ((al & 0x10) == 0) {
    goto done;
  }

  loc[0x10] = 1;
  loc[0x11] = 3;
  den = (s32)cm_fn_005e5cd0(2);
  q = (s32)(y2 - y) / den;
  loc[0x04] = (u8)q;
  w = cm_fn_0055fba0(cm_ui(), 0x6e, y, 0x30c, y2, 2, (u32)(loc + 0x10), *(u32 *)(loc + 0x04), 0, 1, 0,
                     0xffffffffu);
  *(u32 *)(loc + 0x00) = 0;
  rec = cm_fn_0086f5b0(CM_GLOBAL(u32, 0x00dd7f00), *(u32 *)(loc + 0x0c), 1);
  if (rec != 0) {
    cm_fn_0066f4e0(STRBUF, 0x00a8b02c);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, (s32)*(s16 *)(rec + 0x8c));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8b020);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, (s32)*(s16 *)(rec + 0x8a));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8b010);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, (s32)*(s16 *)(rec + 0x9e));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8affc);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, *(u32 *)(rec + 0xba));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8afec);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, (s32)*(s16 *)(rec + 0x8e));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8afe0);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, (s32)*(s16 *)(rec + 0x90));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8afd0);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, (s32)*(s16 *)(rec + 0x92));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8afc0);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, (s32)*(s16 *)(rec + 0x94));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8afb0);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, *(u32 *)(rec + 0x96));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8af9c);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    cm_fn_00944c9f(STRBUF, 0x00990b48, *(u32 *)(rec + 0x9a));
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8af88);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    if (*(s16 *)(rec + 0xa0) != 0) {
      *(u32 *)(loc + 0x24) = *(u32 *)(rec + 0xa4);
      *(volatile u8 *)&seh.state = 2;
      m64 = cm_fn_0043f460((const int *)(loc + 0x24), 6);
      cm_fn_00441c10((u32)(loc + 0x9c), 0xc8, (u32)m64, (u32)(m64 >> 32), 6);
      h = *(volatile s16 *)(rec + 0xa0);
      *(volatile u8 *)&seh.state = 0;
      cm_fn_0066f4e0(STRBUF, 0x00a8af4c, h, (u32)(loc + 0x9c));
    } else {
      cm_fn_00944c9f(STRBUF, 0x00990b48, 0);
    }
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
    cm_fn_0066f4e0(STRBUF, 0x00a8af3c);
    cm_fn_00804100(UI_OBJ, w, 0, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), STRBUF);
    if (*(s16 *)(rec + 0xa2) != 0) {
      *(u32 *)(loc + 0x24) = *(u32 *)(rec + 0xac);
      *(volatile u8 *)&seh.state = 3;
      m64 = cm_fn_0043f460((const int *)(loc + 0x24), 6);
      cm_fn_00441c10((u32)(loc + 0x9c), 0xc8, (u32)m64, (u32)(m64 >> 32), 6);
      h = *(volatile s16 *)(rec + 0xa2);
      *(volatile u8 *)&seh.state = 0;
      cm_fn_0066f4e0(STRBUF, 0x00a8af04, h, (u32)(loc + 0x9c));
    } else {
      cm_fn_00944c9f(STRBUF, 0x00990b48, 0);
    }
    cm_fn_00804100(UI_OBJ, w, 1, *(u32 *)(loc + 0x00), 2, 0, 1, 2, (u32)CM_GLOBAL(u16, 0x00aebdec), STRBUF);
    *(u32 *)(loc + 0x00) += 1;
  }
  n = (u32)loc[0x04];
  row = *(u32 *)(loc + 0x00);
  while ((s32)row < (s32)n) {
    cm_fn_00804100(UI_OBJ, w, 0, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
    cm_fn_00804100(UI_OBJ, w, 1, row, 2, 0, 0xc, 2, (u32)CM_GLOBAL(u16, 0x00ae3184), 0);
    row++;
    *(u32 *)(loc + 0x00) = row;
  }
  cm_close_widget(w);

done:
  seh.state = -1;
  cm_fn_004ae630((u32)(loc + 0x94));
  CM_FS(void *, 0) = seh.prev;
}
