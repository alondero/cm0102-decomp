/* Plain C translation of preferred-image VA 0x006a9470 (CM0102 3.9.68,
   cm0102.exe, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86,
   image base 0x00400000).

   Structure taken from the VA-ordered listing in the farm bundle:
   - thiscall: the receiver arrives in ECX (0x006a947a stores it), three
     stack arguments are removed by `ret 0xc`.
   - stack argument 2 selects the path: zero goes to 0x006a9c5e, otherwise
     the record path runs.
   - five CM_THISCALL cm_fn_00785830(receiver,index) queries produce
     index (esi), the selector byte, the second code byte (bl), the
     threshold word (bp) and the flag byte (al).
   - the dispatch uses the DWORD jump tables at 0x006a9d68, 0x006a9d80,
     0x006a9da0, 0x006a9dbc, 0x006a9de0 and 0x006a9dfc; the table words
     are read from the original image exactly as the listing reads them.
   - cm_fn_0066f4e0 is cdecl with five arguments in the record path and
     two arguments in the request path (the listing pops 0x14 and 8).
   - cm_fn_00944c9f is cdecl with three arguments (the listing pops 0xc). */

#include "cmre.h"

/* Callee boundaries. The declarations follow the call sites in the
   listing: cm_fn_00785830, cm_fn_004ae660 and cm_fn_004ae8a0 are thiscall
   and pop their own stack arguments (the listing never adjusts esp after
   those calls), cm_fn_0066f4e0 and cm_fn_00944c9f are cdecl. */
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(void *self, const char *name, u32 key_a, u32 key_b);
extern char *CM_CDECL cm_fn_0066f4e0(void *dest, const char *fmt, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

/* Original globals. */
#define REC_BASE  CM_GLOBAL(u32, 0x00ae23b4)  /* record array base pointer */
#define MSG_BUF   ((void *)0x00de1f64u)       /* message buffer address   */

/* 0x006a94c5 and every other record leaf: the code byte at
   base+scaled+0x37 and the name at base+scaled+4 are handed to
   cm_fn_0066f4e0 (five arguments, cdecl). */
static void cm_msg_leaf(u32 scaled, u32 fmt)
{
  u32 base = REC_BASE;
  int code = (int)(s8)*(volatile const u8 *)(base + scaled + 0x37u);
  void *name = (void *)(base + scaled + 4u);

  (void)cm_fn_0066f4e0(MSG_BUF, (const char *)fmt, code, code, name);
}

/* 0x006a9be9 and 0x006a9c05: the name pointer is handed to
   cm_fn_00944c9f (three arguments, cdecl). */
static void cm_fmt_leaf(u32 scaled, u32 fmt)
{
  u32 base = REC_BASE;
  void *name = (void *)(base + scaled + 4u);

  (void)cm_fn_00944c9f(0x00de1f64u, fmt, (u32)name);
}

/* 0x006a9c8a .. 0x006a9cf1: the request path messages carry no
   record data (two arguments, cdecl). */
static void cm_msg_plain(u32 fmt)
{
  (void)cm_fn_0066f4e0(MSG_BUF, (const char *)fmt);
}

/* 0x006a9d05: the length of the string at 0x00a0fd84 is found with a
   scasb scan and the string plus its terminator is copied to the
   message buffer, dwords first and the remaining bytes afterwards. */
static void cm_copy_default(void)
{
  const volatile u8 *src = (const volatile u8 *)0x00a0fd84u;
  volatile u8 *dst = (volatile u8 *)0x00de1f64u;
  volatile u32 *dst32 = (volatile u32 *)0x00de1f64u;
  const volatile u32 *src32 = (const volatile u32 *)0x00a0fd84u;
  u32 count = 0;
  u32 words;
  u32 i;

  while (src[count] != 0u) {
    count++;
  }
  count++;                      /* the terminating zero is copied as well */

  words = count >> 2;
  for (i = 0; i < words; i++) {
    dst32[i] = src32[i];
  }
  for (i = words << 2; i < count; i++) {
    dst[i] = src[i];
  }
}

/* 0x006a99b9: the flag byte decides between two messages. */
static void cm_flag_leaf(u32 scaled, u32 flag)
{
  if ((u8)flag != 0u) {
    cm_msg_leaf(scaled, 0x00a108c8u);   /* 0x006a98ec */
  } else {
    cm_msg_leaf(scaled, 0x00a1066cu);   /* 0x006a99c4 */
  }
}

/* 0x006a9859: the threshold word and the flag byte are tested first,
   then the value at receiver->field0 + index*0x49 + 0x38 is compared with
   the double at 0x0096d290 (fld/fcomp, taken when the value is above
   the limit). */
static void cm_limit_leaf(void *self, u32 scaled, u32 index, u32 threshold, u32 flag)
{
  if ((s16)(u16)threshold > 0x1c52 && (u8)flag != 0u) {
    cm_msg_leaf(scaled, 0x00a109f8u);   /* 0x006a9864 */
    return;
  }
  {
    u32 obj = *(volatile u32 *)self;
    double value = *(volatile double *)(obj + index * 73u + 0x38u);
    double limit = CM_GLOBAL(double, 0x0096d290);

    if (value > limit) {
      cm_msg_leaf(scaled, 0x00a10944u); /* 0x006a98b5 */
    } else {
      cm_msg_leaf(scaled, 0x00a108c8u); /* 0x006a98e9 */
    }
  }
}

u32 CM_THISCALL cm_fn_006a9470(void *self, void *arg1, u32 arg2, void *arg3)
{
  if (arg2 == 0) {
    /* 0x006a9c5e: the request path. */
    u32 index = (u32)cm_fn_00785830(arg1, 0u);
    u32 selector = (u32)cm_fn_00785830(arg1, 1u);
    int sel = (int)(s8)(u8)selector;
    u32 scaled = index * 0x245u;

    if ((u32)(sel - 1) > 5u) {
      cm_copy_default();                       /* 0x006a9d05 */
    } else {
      u32 target = CM_GLOBAL(u32, 0x006a9dfcu + (u32)(sel - 1) * 4u);

      switch (target) {
      case 0x006a9c8au: cm_msg_plain(0x00a0feb8u); break;
      case 0x006a9ca1u: cm_msg_plain(0x00a0fe88u); break;
      case 0x006a9cb5u: cm_msg_plain(0x00a0fe58u); break;
      case 0x006a9cc9u: cm_msg_plain(0x00a0fe24u); break;
      case 0x006a9cddu: cm_msg_plain(0x00a0fdf0u); break;
      case 0x006a9cf1u: cm_msg_plain(0x00a0fdbcu); break;
      default: break;
      }
    }

    /* 0x006a9d2a: the tail. */
    (void)cm_fn_004ae660(arg3, 0x00de1f64u);
    {
      u32 base = REC_BASE;
      u32 rec = base + scaled;

      return cm_fn_004ae8a0(arg3, (const char *)(rec + 4u), 0x7d5u, rec);
    }
  } else {
    /* 0x006a9484: the record path. */
    u32 index = (u32)cm_fn_00785830(arg1, 0u);
    u32 selector = (u32)cm_fn_00785830(arg1, 1u);
    /* 0x006a94a1 stores the selector byte into the caller's first
       argument home and 0x006a9532 reloads it as a signed byte; the
       value itself is kept in a byte wide home here. */
    volatile u8 sel_byte = (u8)selector;
    u32 code2 = (u32)cm_fn_00785830(arg1, 2u);
    u32 threshold = (u32)cm_fn_00785830(arg1, 3u);
    u32 flag = (u32)cm_fn_00785830(arg1, 4u);
    int bl = (int)(s8)(u8)code2;
    u32 scaled = index * 0x245u;

    if (bl == 0x0c) {
      cm_msg_leaf(scaled, 0x00a114a4u);       /* 0x006a94c5 */
    } else if (bl == 0x0a) {
      cm_msg_leaf(scaled, 0x00a113ecu);       /* 0x006a94fe */
    } else {
      int sel = (int)(s8)sel_byte;

      if ((u32)(sel - 1) > 5u) {
        cm_fmt_leaf(scaled, 0x00a0fee4u);     /* 0x006a9c05 */
      } else {
        u32 outer = CM_GLOBAL(u32, 0x006a9d68u + (u32)(sel - 1) * 4u);

        switch (outer) {
        case 0x006a9548u: {                   /* 0x006a9548 */
          if ((u32)bl > 7u) {
            cm_msg_leaf(scaled, 0x00a10f50u); /* 0x006a9693 */
          } else {
            u32 mid = CM_GLOBAL(u32, 0x006a9d80u + (u32)bl * 4u);

            switch (mid) {
            case 0x006a958fu: cm_msg_leaf(scaled, 0x00a1128cu); break;
            case 0x006a95c3u: cm_msg_leaf(scaled, 0x00a111dcu); break;
            case 0x006a95f7u: cm_msg_leaf(scaled, 0x00a11150u); break;
            case 0x006a962bu: cm_msg_leaf(scaled, 0x00a1107cu); break;
            case 0x006a9693u: cm_msg_leaf(scaled, 0x00a10f50u); break;
            case 0x006a965fu: cm_msg_leaf(scaled, 0x00a10fdcu); break;
            case 0x006a955bu: cm_msg_leaf(scaled, 0x00a1135cu); break;
            default: break;
            }
          }
          break;
        }
        case 0x006a96c7u: {                   /* 0x006a96c7 */
          if ((u32)bl > 6u) {
            cm_msg_leaf(scaled, 0x00a10b74u); /* 0x006a97de */
          } else {
            u32 mid = CM_GLOBAL(u32, 0x006a9da0u + (u32)bl * 4u);

            switch (mid) {
            case 0x006a96dau: cm_msg_leaf(scaled, 0x00a10ed4u); break;
            case 0x006a970eu: cm_msg_leaf(scaled, 0x00a10e14u); break;
            case 0x006a9742u: cm_msg_leaf(scaled, 0x00a10d74u); break;
            case 0x006a9776u: cm_msg_leaf(scaled, 0x00a10c90u); break;
            case 0x006a97deu: cm_msg_leaf(scaled, 0x00a10b74u); break;
            case 0x006a97aau: cm_msg_leaf(scaled, 0x00a10bfcu); break;
            default: break;
            }
          }
          break;
        }
        case 0x006a9812u: {                   /* 0x006a9812 */
          if ((u32)bl > 8u) {
            cm_flag_leaf(scaled, flag);       /* 0x006a99b9 */
          } else {
            u32 mid = CM_GLOBAL(u32, 0x006a9dbcu + (u32)bl * 4u);

            switch (mid) {
            case 0x006a9825u: cm_msg_leaf(scaled, 0x00a10af8u); break;
            case 0x006a991du: cm_msg_leaf(scaled, 0x00a107fcu); break;
            case 0x006a9859u:
              cm_limit_leaf(self, scaled, index, threshold, flag);
              break;
            case 0x006a9951u: cm_msg_leaf(scaled, 0x00a1077cu); break;
            case 0x006a9985u: cm_msg_leaf(scaled, 0x00a106e4u); break;
            case 0x006a99b9u: cm_flag_leaf(scaled, flag); break;
            default: break;
            }
          }
          break;
        }
        case 0x006a99f5u: {                   /* 0x006a99f5 */
          if ((u32)bl > 6u) {
            cm_msg_leaf(scaled, 0x00a102f8u); /* 0x006a9ad8 */
          } else {
            u32 mid = CM_GLOBAL(u32, 0x006a9de0u + (u32)bl * 4u);

            switch (mid) {
            case 0x006a9a08u: cm_msg_leaf(scaled, 0x00a105ccu); break;
            case 0x006a9a3cu: cm_msg_leaf(scaled, 0x00a104f8u); break;
            case 0x006a9a70u: cm_msg_leaf(scaled, 0x00a10430u); break;
            case 0x006a9aa4u: cm_msg_leaf(scaled, 0x00a103a0u); break;
            case 0x006a9ad8u: cm_msg_leaf(scaled, 0x00a102f8u); break;
            default: break;
            }
          }
          break;
        }
        case 0x006a9b0cu: {                   /* 0x006a9b0c */
          if (bl == 0) {
            cm_msg_leaf(scaled, 0x00a10024u); /* 0x006a9bb8 */
          } else if (bl == 4) {
            cm_msg_leaf(scaled, 0x00a100bcu); /* 0x006a9b87 */
          } else if (bl == 6) {
            cm_msg_leaf(scaled, 0x00a10178u); /* 0x006a9b56 */
          } else {
            cm_msg_leaf(scaled, 0x00a10234u); /* 0x006a9b25 */
          }
          break;
        }
        case 0x006a9be9u:                     /* 0x006a9be9 */
          cm_fmt_leaf(scaled, 0x00a0ff88u);
          break;
        default: break;
        }
      }
    }

    /* 0x006a9c2c: the tail. */
    (void)cm_fn_004ae660(arg3, 0x00de1f64u);
    {
      u32 base = REC_BASE;
      u32 rec = base + scaled;

      return cm_fn_004ae8a0(arg3, (const char *)(rec + 4u), 0x7d5u, rec);
    }
  }
}
