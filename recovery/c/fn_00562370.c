#include "cmre.h"

/* CM0102 3.9.68, preferred-image VAs; SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry saves ECX as the object (0x00562389–0x00562391), reads the mode
   byte from the third stack slot (0x00562380), and pops three slots (0x0056283d).
   The send at 0x00562765–0x00562782 takes its receiver and selector from
   the first two slots. The output addresses for the two row calls come
   from 0x0056285a–0x005628e8 and 0x0056294c–0x005629e0. */

#define G_ae28f8 CM_GLOBAL(volatile u32, 0x00ae28f8)
#define G_ae28fc CM_GLOBAL(volatile u32, 0x00ae28fc)
#define G_ae2900 CM_GLOBAL(volatile u32, 0x00ae2900)
#define G_ae2908 CM_GLOBAL(volatile u32, 0x00ae2908)
#define G_ae290c CM_GLOBAL(volatile u32, 0x00ae290c)
#define G_ae2918 CM_GLOBAL(volatile u32, 0x00ae2918)
#define G_ae316c CM_GLOBAL(volatile s32, 0x00ae316c)
#define G_b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define G_b77c7a CM_GLOBAL(volatile s16, 0x00b77c7a)

#define LOAD8(address) CM_GLOBAL(volatile u8, (address))
#define LOAD16(address) CM_GLOBAL(volatile u16, (address))
#define LOAD32(address) CM_GLOBAL(volatile u32, (address))

extern void CM_THISCALL cm_fn_005601e0(int *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern void CM_THISCALL cm_fn_005ee4a0(
    volatile u8 *self, volatile u32 *out_0c, volatile u32 *out_10, volatile u32 *out_14,
    volatile u32 *out_18, volatile u32 *out_1c, volatile u32 *out_20, volatile u32 *out_24,
    volatile u32 *out_38, volatile u16 *out_72, volatile u16 *out_74, volatile u32 *out_3c,
    volatile u16 *out_76, volatile u16 *out_78, volatile u32 *out_80, volatile u32 *out_40,
    volatile u32 *out_08, volatile u32 *out_48, volatile u16 *out_7a, volatile u32 *out_54);
extern char *CM_CDECL cm_fn_0066f4e0(u32 destination, const char *format, ...);
extern u32 CM_THISCALL cm_fn_0077ac30(u32 self, u32 data, s32 length, u32 selector);
extern u32 CM_THISCALL cm_fn_007fee80(u32 self);
extern char *CM_CDECL cm_fn_0090d130(void *first, void *second, u32 line);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

static u32 stride_18c(s16 idx)
{
  u32 ecx = (u32)(s32)idx;
  u32 eax = (ecx << 5) + ecx;
  u32 esi = eax + eax * 2;
  esi <<= 2;
  return esi;
}

static u32 stride_74042(s16 idx)
{
  u32 ecx = (u32)(s32)idx;
  u32 eax = ecx;
  eax = (eax << 5) + ecx;
  eax = eax + eax * 4;
  eax = eax + eax * 4;
  eax = eax + eax * 8;
  eax <<= 5;
  eax += ecx;
  eax <<= 1;
  return eax;
}

static u32 cstring_len(u32 address)
{
  u32 ecx = 0xffffffffu;
  u8 al;
  do {
    al = LOAD8(address);
    address += 1;
    ecx -= 1;
  } while (al != 0 && ecx != 0);
  ecx = ~ecx;
  ecx -= 1;
  return ecx;
}

static void copy_mem(u32 dst, u32 src, u32 n)
{
  u32 ecx = n >> 2;
  while (ecx != 0) {
    LOAD32(dst) = LOAD32(src);
    dst += 4;
    src += 4;
    ecx -= 1;
  }
  ecx = n & 3;
  while (ecx != 0) {
    LOAD8(dst) = LOAD8(src);
    dst += 1;
    src += 1;
    ecx -= 1;
  }
}

static int strings_differ(u32 a, u32 b)
{
  for (;;) {
    u8 dl = LOAD8(a);
    if (dl != LOAD8(b))
      return 1;
    if (dl == 0)
      return 0;
    dl = LOAD8(a + 1);
    if (dl != LOAD8(b + 1))
      return 1;
    a += 2;
    b += 2;
    if (dl == 0)
      return 0;
  }
}

static void report_cap(void *p4, void *p5, u32 line, u32 z)
{
  char *msg;
  cm_fn_00944cff(0x009c3734u, z, z, p4, p5);
  /* The three words placed before 0x005623d1 remain on the stack for
     the formatter at 0x005623e1, with cleanup at 0x005623f6. */
  msg = cm_fn_0090d130(p4, p5, line);
  cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)msg, (u32)p4, (u32)p5, line);
  cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, (int)z);
  G_b67a34 = z;
}

static u32 report_fail(void *p4, void *p5, u32 line, u32 z)
{
  char *msg;
  cm_fn_00944cff(0x009c36ecu, z, z, p4, p5);
  msg = cm_fn_0090d130(p4, p5, line);
  cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)msg, (u32)p4, (u32)p5, line);
  cm_fn_0066f4e0(0x00ae28bc, (const char *)0x009c3814);
  /* The second formatting call has the diagnostic buffer as its third
     stack word at 0x00564014–0x00564023. */
  cm_fn_0066f4e0(0x00ae26c4, (const char *)0x009c37b0, 0x00ae24d0u);
  cm_fn_005e8290((const char *)0x00ae28bc, (const char *)0x00ae26c4, (int)z);
  return 0;
}

#define WRITE_FIELD(type, value, p4, p5, line, z) do { \
  u32 field_offset = G_ae28fc; \
  if (field_offset + (u32)sizeof(type) <= G_ae2900) { \
    u32 dst = G_ae28f8 + field_offset; \
    CM_GLOBAL(volatile type, dst) = (type)(value); \
    G_ae28fc = G_ae28fc + (u32)sizeof(type); \
  } else { \
    report_cap(p4, p5, line, z); \
  } \
} while (0)
#define write_u8(...) WRITE_FIELD(u8, __VA_ARGS__)
#define write_u16(...) WRITE_FIELD(u16, __VA_ARGS__)
#define write_u32(...) WRITE_FIELD(u32, __VA_ARGS__)

static u32 send_buffer(u32 net_this, u32 selector)
{
  s32 length = (s32)G_ae28fc;
  u32 data = G_ae28f8;
  return cm_fn_0077ac30(net_this, data, length, selector);
}

#define F32(offset) LOAD32(scratch + (offset) - 0x10)
#define F16(offset) LOAD16(scratch + (offset) - 0x10)
#define F8(offset) LOAD8(scratch + (offset) - 0x10)
#define DIFFER(type, current, reference) \
  ((current_value = (type)(current)), current_value != (type)(reference))
#define f_0c F32(0x30)
#define f_10 F32(0x68)
#define f_14 F32(0x60)
#define f_18 F32(0x44)
#define f_1c F32(0x4c)
#define f_20 F32(0x54)
#define f_24 F32(0x5c)
#define f_38 F32(0x34)
#define f_72 F16(0x18)
#define f_74 F16(0x1c)
#define f_3c F32(0x3c)
#define f_76 F16(0x1a)
#define f_78 F16(0x1e)
#define f_80 F32(0x2c)
#define f_40 F32(0x64)
#define f_08 F32(0x70)
#define f_48 F32(0x78)
#define f_7a F16(0x24)
#define f_54 F32(0x40)
#define g_0c F32(0x88)
#define g_10 F32(0x8c)
#define g_14 F32(0xa0)
#define g_18 F32(0x94)
#define g_1c F32(0xa8)
#define g_20 F32(0xb0)
#define g_24 F32(0xac)
#define g_38 F32(0x90)
#define g_72 F16(0x6e)
#define g_74 F16(0x5a)
#define g_3c F32(0xa4)
#define g_76 F16(0x4a)
#define g_78 F16(0x76)
#define g_80 F32(0x7c)
#define g_40 F32(0x98)
#define g_08 F32(0x84)
#define g_48 F32(0x80)
#define g_7a F16(0x52)
#define g_54 F32(0x9c)

u32 CM_THISCALL cm_fn_00562370(u32 self, u32 net_this, u32 selector, u32 mode_dword)
{
  _Alignas(u32) u8 scratch[0x28a4];
  u8 mode;
  u32 cap;
  u32 index;
  u32 acc;

  cap = G_ae2900;
  mode = *(volatile u8 *)&mode_dword;
  G_ae28fc = 0;
  if (cap >= 1) {
    LOAD8(G_ae28f8) = mode;
    G_ae28fc = G_ae28fc + 1;
  } else {
    report_cap(scratch + 0x1a4, scratch + 0xa4, 0x85, 0);
  }

  if (mode == 0) {
    u32 src;
    u32 n;
    u32 ncopy;
    u8 flag_byte;
    src = cm_fn_007fee80(0x00b74450);
    n = cstring_len(src);
    n += 1;
    src = cm_fn_007fee80(0x00b74450);
    cm_fn_005601e0((int *)0x00ae28f8, n);
    ncopy = (u32)(s32)(s16)(u16)n;
    {
      u32 buf = G_ae28f8;
      u32 off = G_ae28fc;
      s32 state;
      copy_mem(buf + off, src, ncopy);
      off = G_ae28fc;
      state = G_ae316c;
      cap = G_ae2900;
      off += ncopy;
      G_ae28fc = off;
      flag_byte = (u8)(state == 0x7e0);
      if (off + 1 <= cap) {
        LOAD8(G_ae28f8 + off) = flag_byte;
        G_ae28fc = G_ae28fc + 1;
      } else {
        report_cap(scratch + 0xa4, scratch + 0x1a4, 0x85, 0);
      }
    }
    for (u32 field = 0; field < 4; ++field) {
      static const u32 offsets[] = {0x12e99e, 0x12e9a0, 0x12f4fe, 0x12f4ff};
      u32 off = G_ae28fc;
      u32 size = field == 2 ? 1 : 2;
      u32 value;
      if (field != 3)
        cap = G_ae2900;
      if (size == 1)
        value = LOAD8(self + offsets[field]);
      else
        value = LOAD16(self + offsets[field]);
      if (field == 3)
        cap = G_ae2900;
      if (off + size <= cap) {
        u32 dst = G_ae28f8 + off;
        if (size == 1)
          LOAD8(dst) = (u8)value;
        else
          LOAD16(dst) = (u16)value;
        G_ae28fc = G_ae28fc + size;
      } else {
        report_cap(scratch + 0xa4, scratch + 0x1a4, size == 1 ? 0x85 : 0x86, 0);
      }
    }
    if (send_buffer(net_this, selector) != 0)
      return G_ae28fc;
    return report_fail(scratch + 0xa4, scratch + 0x1a4, 0x826, 0);
  }

  if (mode == 2) {
    s32 length = (s32)G_ae290c;
    u32 data = G_ae2908;
    if (cm_fn_0077ac30(net_this, data, length, selector) != 0)
      return G_ae290c;
    return report_fail(scratch + 0xa4, scratch + 0x1a4, 0x835, 0);
  }

  if (mode == 1) {
    index = 0;
    if ((s16)LOAD16(self + 0x12e9a0) > 0) {
      do {
        u32 diff_flags;
        u32 diff_size;
        u32 presence_flags;
        u32 presence_size;
        u32 flags;
        u32 match;
        s32 cand;
        u32 current_string;
        u32 current_value;
        u32 row_offset = stride_18c((s16)index);
        u32 row = self + row_offset + 0xba95e;

        cm_fn_005ee4a0(
            (volatile u8 *)row, (volatile u32 *)&f_0c, (volatile u32 *)&f_10,
            (volatile u32 *)&f_14, (volatile u32 *)&f_18, (volatile u32 *)&f_1c,
            (volatile u32 *)&f_20, (volatile u32 *)&f_24, (volatile u32 *)&f_38,
            (volatile u16 *)&f_72, (volatile u16 *)&f_74, (volatile u32 *)&f_3c,
            (volatile u16 *)&f_76, (volatile u16 *)&f_78, (volatile u32 *)&f_80,
            (volatile u32 *)&f_40, (volatile u32 *)&f_08, (volatile u32 *)&f_48,
            (volatile u16 *)&f_7a, (volatile u32 *)&f_54);

        diff_flags = 0;
        diff_size = 0;
        u32 reference;
        if (LOAD32(self + 0x12f541) != 0 && (reference = G_ae2918) != 0) {
          u32 pstr = stride_74042(G_b77c7a);
          if ((s16)index < (s16)LOAD16(reference + pstr + 0x74040)) {
            u32 add2;
            cm_fn_005ee4a0(
                (volatile u8 *)(reference + pstr + row_offset),
                (volatile u32 *)&g_0c, (volatile u32 *)&g_10, (volatile u32 *)&g_14,
                (volatile u32 *)&g_18, (volatile u32 *)&g_1c, (volatile u32 *)&g_20,
                (volatile u32 *)&g_24, (volatile u32 *)&g_38, (volatile u16 *)&g_72,
                (volatile u16 *)&g_74, (volatile u32 *)&g_3c, (volatile u16 *)&g_76,
                (volatile u16 *)&g_78, (volatile u32 *)&g_80, (volatile u32 *)&g_40,
                (volatile u32 *)&g_08, (volatile u32 *)&g_48, (volatile u16 *)&g_7a,
                (volatile u32 *)&g_54);
            diff_flags = 0x100000;
            add2 = 2;
            if (DIFFER(u32, f_0c, g_0c)) {
              diff_size = 4;
              diff_flags = 0x100001;
            }
            if (DIFFER(u32, f_38, g_38)) {
              diff_size += 4;
              diff_flags |= add2;
            }
            if (DIFFER(u32, f_54, g_54)) {
              diff_size += 4;
              diff_flags |= 4;
            }
            if (DIFFER(u32, f_10, g_10)) {
              diff_size += add2;
              diff_flags |= 8;
            }
            if (DIFFER(u32, f_14, g_14)) {
              diff_size += add2;
              diff_flags |= 0x10;
            }
            if (DIFFER(u32, f_18, g_18)) {
              diff_size += add2;
              diff_flags |= 0x20;
            }
            if (DIFFER(u32, f_1c, g_1c)) {
              diff_size += add2;
              diff_flags |= 0x40;
            }
            if (DIFFER(u32, f_20, g_20)) {
              diff_size += 1;
              diff_flags |= 0x80;
            }
            if (DIFFER(u32, f_24, g_24)) {
              diff_size += add2;
              diff_flags |= 0x100;
            }
            if (DIFFER(u16, f_72, g_72)) {
              diff_size += add2;
              diff_flags |= 0x200;
            }
            if (DIFFER(u16, f_74, g_74)) {
              diff_size += add2;
              diff_flags |= 0x400;
            }
            if (DIFFER(u32, f_3c, g_3c)) {
              diff_size += 4;
              diff_flags |= 0x800;
            }
            if (DIFFER(u16, f_76, g_76)) {
              diff_size += 1;
              diff_flags |= 0x1000;
            }
            if (DIFFER(u16, f_78, g_78)) {
              diff_size += add2;
              diff_flags |= 0x2000;
            }
            if (DIFFER(u32, f_40, g_40)) {
              diff_size += add2;
              diff_flags |= 0x8000;
            }
            if (DIFFER(u32, f_08, g_08)) {
              diff_size += 4;
              diff_flags |= 0x10000;
            }
            if (DIFFER(u32, f_48, g_48)) {
              diff_size += 4;
              diff_flags |= 0x20000;
            }
            if (DIFFER(u16, f_7a, g_7a)) {
              diff_size += add2;
              diff_flags |= 0x40000;
            }
            current_string = f_80;
            if (current_string != 0) {
              u32 previous_string = g_80;
              if (previous_string != 0) {
                int different = strings_differ(current_string, previous_string);
                current_string = f_80;
                if (different) {
                  u32 slen = cstring_len(current_string);
                  diff_flags |= 0x4000;
                  diff_size += slen;
                }
              }
            }
          } else {
            current_string = f_80;
          }
        } else {
          current_string = f_80;
        }

        presence_flags = 0;
        presence_size = 0;
        if (f_0c != 0) {
          presence_size = 4;
          presence_flags = 1;
        }
        if (f_38 != 0) {
          presence_size += 4;
          presence_flags |= 2;
        }
        if (f_54 != 0) {
          presence_size += 4;
          presence_flags |= 4;
        }
        if (f_10 != 0) {
          presence_size += 2;
          presence_flags |= 8;
        }
        if (f_14 != 0) {
          presence_size += 2;
          presence_flags |= 0x10;
        }
        if (f_18 != 0) {
          presence_size += 2;
          presence_flags |= 0x20;
        }
        if (f_1c != 0) {
          presence_size += 2;
          presence_flags |= 0x40;
        }
        if (f_20 != 0) {
          presence_size += 1;
          presence_flags |= 0x80;
        }
        if (f_24 != 0) {
          presence_size += 2;
          presence_flags |= 0x100;
        }
        if (f_72 != 0) {
          presence_size += 2;
          presence_flags |= 0x200;
        }
        if (f_74 != 0) {
          presence_size += 2;
          presence_flags |= 0x400;
        }
        if (f_3c != 0) {
          presence_size += 4;
          presence_flags |= 0x800;
        }
        if (f_76 != 0) {
          presence_size += 1;
          presence_flags |= 0x1000;
        }
        if (f_78 != 0) {
          presence_size += 2;
          presence_flags |= 0x2000;
        }
        if (current_string != 0 && LOAD8(current_string) != 0) {
          u32 slen = cstring_len(current_string);
          presence_flags |= 0x4000;
          presence_size += slen;
        }
        if (f_40 != 0) {
          presence_size += 2;
          presence_flags |= 0x8000;
        }
        if (f_08 != 0) {
          presence_size += 4;
          presence_flags |= 0x10000;
        }
        if (f_48 != 0) {
          presence_size += 4;
          presence_flags |= 0x20000;
        }
        if (f_7a != 0) {
          presence_size += 2;
          presence_flags |= 0x40000;
        }

        match = 0xffffffffu;
        cand = (s32)(index - 1);
        if ((s16)cand >= 0) {
          while ((s16)match == -1) {
            s32 idx16;
            s32 limit;
            u32 prev;
            idx16 = (s32)(s16)index;
            limit = idx16 + -10;
            if ((s32)(s16)cand <= limit)
              break;
            prev = self + stride_18c((s16)cand);
            if (!DIFFER(u32, f_0c, LOAD32(prev + 0xba96a)) &&
                !DIFFER(u32, f_38, LOAD32(prev + 0xba996)) &&
                !DIFFER(u16, f_72, LOAD16(prev + 0xba9d0)) &&
                !DIFFER(u16, f_74, LOAD16(prev + 0xba9d2)) &&
                !DIFFER(u32, f_3c, LOAD32(prev + 0xba99a)) &&
                !DIFFER(u16, f_76, LOAD16(prev + 0xba9d4)) &&
                !DIFFER(u16, f_78, LOAD16(prev + 0xba9d6))) {
              presence_flags = (presence_flags & 0xffffc1fc) | 0x80000;
              match = (u32)cand;
              presence_size -= 0x11;
            }
            cand -= 1;
            if ((s16)cand < 0)
              break;
          }
        }

        if (diff_flags == 0 || diff_size >= presence_size)
          flags = presence_flags;
        else
          flags = diff_flags;

        write_u32(flags, scratch + 0xa4, scratch + 0x1a4, 0x8d, 0);
        if (flags & 1)
          write_u32(f_0c, scratch + 0x1da4, scratch + 0xea4, 0x8d, 0);
        if (flags & 2)
          write_u32(f_38, scratch + 0x21a4, scratch + 0x1fa4, 0x8d, 0);
        if (flags & 4)
          write_u32(f_54, scratch + 0x25a4, scratch + 0x23a4, 0x89, 0);
        if (flags & 8)
          write_u16(F16(0x68), scratch + 0xaa4, scratch + 0x27a4, 0x86, 0);
        if (flags & 0x10)
          write_u16(F16(0x60), scratch + 0xca4, scratch + 0x20a4, 0x86, 0);
        if (flags & 0x20)
          write_u16(F16(0x44), scratch + 0x8a4, scratch + 0x1aa4, 0x86, 0);
        if (flags & 0x40)
          write_u16(F16(0x4c), scratch + 0x10a4, scratch + 0x24a4, 0x86, 0);
        if (flags & 0x80)
          write_u8(F8(0x54), scratch + 0x12a4, scratch + 0x1ca4, 0x85, 0);
        if (flags & 0x100)
          write_u16(F16(0x5c), scratch + 0x14a4, scratch + 0x22a4, 0x86, 0);
        if (flags & 0x200)
          write_u16(f_72, scratch + 0x16a4, scratch + 0x1ea4, 0x8b, 0);
        if (flags & 0x400)
          write_u16(f_74, scratch + 0x18a4, scratch + 0x26a4, 0x8b, 0);
        if (flags & 0x800)
          write_u32(f_3c, scratch + 0xba4, scratch + 0x9a4, 0x8d, 0);
        if (flags & 0x1000)
          write_u8(F8(0x1a), scratch + 0xfa4, scratch + 0xda4, 0x85, 0);
        if (flags & 0x2000)
          write_u16(f_78, scratch + 0x13a4, scratch + 0x11a4, 0x8b, 0);
        if (flags & 0x4000) {
          u32 src = f_80;
          u32 slen = cstring_len(src);
          u32 n = slen + 1;
          u32 ncopy;
          cm_fn_005601e0((int *)0x00ae28f8, n);
          ncopy = (u32)(s32)(s16)(u16)n;
          u32 buf = G_ae28f8;
          u32 off = G_ae28fc;
          copy_mem(buf + off, src, ncopy);
          G_ae28fc = G_ae28fc + ncopy;
        }
        if (flags & 0x8000)
          write_u16(F16(0x64), scratch + 0x17a4, scratch + 0x15a4, 0x86, 0);
        if (flags & 0x10000)
          write_u32(f_08, scratch + 0x1ba4, scratch + 0x19a4, 0x88, 0);
        if (flags & 0x20000)
          write_u32(f_48, scratch + 0x4a4, scratch + 0x7a4, 0x89, 0);
        if (flags & 0x40000)
          write_u16(f_7a, scratch + 0x5a4, scratch + 0x6a4, 0x86, 0);
        if (flags & 0x80000)
          write_u16((u16)match, scratch + 0x2a4, scratch + 0x3a4, 0x86, 0);

        index += 1;
      } while ((s16)index < (s16)LOAD16(self + 0x12e9a0));
    }

    if (send_buffer(net_this, selector) == 0)
      return report_fail(scratch + 0x3a4, scratch + 0x2a4, 0x8cc, 0);

    u32 reference;
    if (LOAD32(self + 0x12f541) != 0 && (reference = G_ae2918) != 0) {
      u32 src = self + 0xba95e;
      u32 pstr = stride_74042(G_b77c7a);
      LOAD16(reference + pstr + 0x74040) = LOAD16(src + 0x74042);
      s16 count = (s16)LOAD16(src + 0x74042);
      pstr = stride_74042(G_b77c7a);
      copy_mem(G_ae2918 + pstr, src, stride_18c(count));
    }
    return G_ae28fc;
  }

  if (mode == 3) {
    u16 cx;
    acc = 0;
    cx = 0;
    if ((s16)LOAD16(self + 0x12e99e) > 0) {
      do {
        u32 a = (u32)(s32)(s16)cx;
        u32 edx = a + a * 2;
        u32 item;
        edx <<= 6;
        edx -= a;
        edx <<= 4;
        item = LOAD32(self + edx + a + 0x200);
        if (item != 0xffffffffu) {
          cap = G_ae2900;
          G_ae28fc = 0;
          if (cap >= 1) {
            LOAD8(G_ae28f8) = 0x10;
            G_ae28fc = G_ae28fc + 1;
          } else {
            report_cap(scratch + 0x3a4, scratch + 0x2a4, 0x85, 0);
          }
          write_u16(cx, scratch + 0x6a4, scratch + 0x5a4, 0x86, 0);
          write_u32(item, scratch + 0x7a4, scratch + 0x4a4, 0x88, 0);
          if (send_buffer(net_this, selector) == 0)
            return report_fail(scratch + 0x3a4, scratch + 0x2a4, 0x8ef, 0);
          acc += G_ae28fc;
        }
        cx += 1;
      } while ((s16)cx < (s16)LOAD16(self + 0x12e99e));
    }
    cap = G_ae2900;
    G_ae28fc = 0;
    if (cap >= 1) {
      LOAD8(G_ae28f8) = 3;
      G_ae28fc = G_ae28fc + 1;
    } else {
      report_cap(scratch + 0x3a4, scratch + 0x2a4, 0x85, 0);
    }
    if (send_buffer(net_this, selector) != 0)
      return acc + G_ae28fc;
    return report_fail(scratch + 0x3a4, scratch + 0x2a4, 0x900, 0);
  }

  /* The unrecognized mode returns the untouched frame slot at 0x0056405f. */
  return g_80;
}
