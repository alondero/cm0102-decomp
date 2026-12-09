/* Plain-C translation of preferred-image VA 0x00787c30 (CM0102 3.9.68,
   news.cpp), image base 0x00400000, pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   Every statement below was checked against the original listing.  The
   semantic gate passes with the canonical fixtures at -O0 and -O2 (the
   command is `py -3.13 -m cmre test fn_00787c30 --c --source <this file>`).
   An earlier revision reported a divergence on the error-reporting path;
   it does not reproduce with the current canonical hints.

   Conventions taken from the original listing at the preferred-image VAs:
   - the receiver arrives in ECX and the single stack argument is popped by
     the callee (the routine ends with a 4-byte stack pop), so the entry is
     thiscall with one stack parameter;
   - the routine returns 0 or 1 in EAX;
   - the reporting block reached when the stack argument is zero prints the
     message, clears the 0x00b67a34 flag and returns zero without calling
     the flush, display and fatal-error helpers;
   - the five reporting blocks reached after the file was opened print the
     message, clear the same flag, call the flush and display helpers and
     hand -1 to the fatal-error helper.

   The scratch area keeps the original layout: a 4-byte slot at frame
   offset 0 followed by two 256-byte buffers at offsets 4 and 260, so the
   buffers stay adjacent exactly as in the original frame.  The bytes of
   the buffers are left as the original leaves them.

   Callee C sources are navigation only; the call order, argument values
   and widths below follow the original instructions. */

#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define S_A693EC ((char *)0x00a693ec)
#define S_9870E0 ((char *)0x009870e0)
#define S_9870E8 ((char *)0x009870e8)
#define S_A69490 ((char *)0x00a69490)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path,u8 *volatile name,volatile s32 mode,volatile u32 arg4,volatile u32 arg5);
extern u32 CM_CDECL cm_fn_00932b00(u32 *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void CM_CDECL cm_fn_00945934(u32 param_1);

typedef struct {
  u32 slot_204;
  u8  buf_200[256];
  u8  buf_100[256];
} cmre_news_scratch;

u32 CM_THISCALL cm_fn_00787c30(u32 *param_1,int param_2)
{
  cmre_news_scratch scratch;
  u32 obj = (u32)param_1;
  u32 handle;
  u32 count;
  u32 items;
  u32 text;

  /* No path given: report the line id and give up without touching the
     file, the original returns zero here. */
  if (param_2 == 0) {
    cm_fn_00944cff((u32)S_A693EC, 0, 0, (void *)scratch.buf_100, (void *)scratch.buf_200);
    text = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0), (u32)S_9870E8, text, scratch.buf_100, scratch.buf_200, 0x2565);
    cm_fn_005e8290(S_9870E0, (const char *)(&DAT_00ae24d0), 0);
    DAT_00b67a34 = 0;
    return 0;
  }

  handle = cm_fn_009326e0((u32)param_2, (u8 *)S_A69490, 1, 0x16, 4);
  scratch.slot_204 = handle;
  if (handle == 0) {
    cm_fn_00944cff((u32)S_A693EC, 0, 0, (void *)scratch.buf_200, (void *)scratch.buf_100);
    text = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0), (u32)S_9870E8, text, scratch.buf_200, scratch.buf_100, 0x256d);
    cm_fn_005e8290(S_9870E0, (const char *)(&DAT_00ae24d0), 0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffff);
  }

  /* First count: four bytes into the object at offset 4. */
  items = cm_fn_00932e10(obj + 4, 4, 1, handle);
  if (items != 1) {
    cm_fn_00944cff((u32)S_A693EC, 0, 0, (void *)scratch.buf_200, (void *)scratch.buf_100);
    text = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0), (u32)S_9870E8, text, scratch.buf_200, scratch.buf_100, 0x2574);
    cm_fn_005e8290(S_9870E0, (const char *)(&DAT_00ae24d0), 0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffff);
  }

  /* Head line items, each 0xdf bytes, taken from the pointer the object
     holds at offset 0. */
  count = CM_GLOBAL(volatile u32, obj + 4);
  if (count != 0) {
    handle = scratch.slot_204;
    u32 dest = CM_GLOBAL(volatile u32, obj);
    u32 got = cm_fn_00932e10(dest, 0xdf, count, handle);
    u32 count_after = CM_GLOBAL(volatile u32, obj + 4);

    if (got != count_after) {
      cm_fn_00944cff((u32)S_A693EC, 0, 0, (void *)scratch.buf_200, (void *)scratch.buf_100);
      text = (u32)cm_fn_0090d130();
      cm_fn_00944c9f((u32)(&DAT_00ae24d0), (u32)S_9870E8, text, scratch.buf_200, scratch.buf_100, 0x257f);
      cm_fn_005e8290(S_9870E0, (const char *)(&DAT_00ae24d0), 0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
      cm_fn_00945934(0xffffffff);
    }
  }

  /* Second count: four bytes into the object at offset 0xc. */
  items = cm_fn_00932e10(obj + 0xc, 4, 1, scratch.slot_204);
  if (items != 1) {
    cm_fn_00944cff((u32)S_A693EC, 0, 0, (void *)scratch.buf_200, (void *)scratch.buf_100);
    text = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0), (u32)S_9870E8, text, scratch.buf_200, scratch.buf_100, 0x2588);
    cm_fn_005e8290(S_9870E0, (const char *)(&DAT_00ae24d0), 0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffff);
  }

  /* Body items, each 0xc bytes, taken from the pointer the object holds at
     offset 8. */
  {
    handle = scratch.slot_204;
    u32 count3 = CM_GLOBAL(volatile u32, obj + 0xc);
    u32 dest = CM_GLOBAL(volatile u32, obj + 8);
    u32 got = cm_fn_00932e10(dest, 0xc, count3, handle);
    u32 count3_after = CM_GLOBAL(volatile u32, obj + 0xc);

    if (got != count3_after) {
      cm_fn_00944cff((u32)S_A693EC, 0, 0, (void *)scratch.buf_200, (void *)scratch.buf_100);
      text = (u32)cm_fn_0090d130();
      cm_fn_00944c9f((u32)(&DAT_00ae24d0), (u32)S_9870E8, text, scratch.buf_200, scratch.buf_100, 0x2590);
      cm_fn_005e8290(S_9870E0, (const char *)(&DAT_00ae24d0), 0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
      cm_fn_00945934(0xffffffff);
    }
  }

  /* Trailing count: four bytes into the object at offset 0x10. */
  items = cm_fn_00932e10(obj + 0x10, 4, 1, scratch.slot_204);
  if (items != 1) {
    cm_fn_00944cff((u32)S_A693EC, 0, 0, (void *)scratch.buf_200, (void *)scratch.buf_100);
    text = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0), (u32)S_9870E8, text, scratch.buf_200, scratch.buf_100, 0x2598);
    cm_fn_005e8290(S_9870E0, (const char *)(&DAT_00ae24d0), 0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffff);
  }

  cm_fn_00932b00(&scratch.slot_204);
  return 1;
}
