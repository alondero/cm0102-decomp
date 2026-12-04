#include "cmre.h"

#define G_ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define G_b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* original function boundaries (preferred image VA 0x00400000,
   binary 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86) */
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
/* 0x0090d130 pops no stack bytes (call site 0x00859c5d: three pushes stand and the
   single `add esp,0x24` at 0x00859c83 covers 3+3+3 dwords). */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);

/* One scratch allocation for the original frame L (0x208 bytes):
     L+0x000 handle   L+0x004 word   L+0x008 text_a   L+0x108 text_b */
typedef struct frame_s {
  u32 handle;        /* L+0x000 */
  u16 word;          /* L+0x004 */
  u16 pad6;          /* L+0x006 */
  u8 text_a[0x100];  /* L+0x008 */
  u8 text_b[0x100];  /* L+0x108 */
} frame_t;

u32 CM_THISCALL cm_fn_00859bc0(u16 *param_1, u32 param_2)

{
  frame_t f;

  f.handle = cm_fn_009326e0(param_2, (u8 *volatile)0x00a82bc0, 0, 0x16, 4);
  if (f.handle == 0) {
    cm_fn_00944cff((u32)0x00a82b88, 0, 0, f.text_b, f.text_a);
    cm_fn_00944c9f(
        (u32)(&G_ae24d0),
        (u32)0x009870e8,
        (u32)(cm_fn_0090d130()),
        (u32)f.text_b,
        (u32)f.text_a,
        0x43);
  }
  else {
    if (cm_fn_00932c30((u32)(&f.word), 4, 1, f.handle) == 1) {
      *param_1 = f.word;
      cm_fn_00932b00((int *)(&f.handle));
      return 1;
    }
    cm_fn_00944cff((u32)0x00a82b88, 0, 0, f.text_a, f.text_b);
    cm_fn_00944c9f(
        (u32)(&G_ae24d0),
        (u32)0x009870e8,
        (u32)(cm_fn_0090d130()),
        (u32)f.text_a,
        (u32)f.text_b,
        0x4a);
  }
  cm_fn_005e8290((const char *)0x009870e0, (const char *)(&G_ae24d0), 0);
  G_b67a34 = 0;
  return 0;
}
