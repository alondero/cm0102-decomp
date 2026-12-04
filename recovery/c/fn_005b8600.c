/* Reconstruction of the CM 01/02 3.9.68 routine at preferred-image VA
   0x005b8600 (module e:\dev\cm3\cm3 00-01\cm3\code\formation.cpp).
   Pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)

typedef struct {
  volatile u32 head;
  u8 text_a[0x100];
  u8 text_b[0x100];
} cm_frame_005b8600;

extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, s32 param_3);
extern u32 CM_CDECL cm_fn_0090c140(u32 handle);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 arg2, u32 arg3, u32 state_address);

static u32 cm_frame_len_005b8600(u32 address)
{
  u32 remaining = 0xffffffffu;
  do {
    --remaining;
    if (CM_GLOBAL(volatile u8, address++) == 0)
      break;
  } while (remaining != 0);
  return ~remaining - 1;
}

u32 CM_CDECL cm_fn_005b8600(u32 param_1, volatile u8 *param_2,
                           volatile u8 *param_3, u32 param_4)
{
  cm_frame_005b8600 frame;
  volatile u32 *state_ptr;
  u32 handle;
  u32 swap_flag;
  u32 value;

  if ((param_1 == 0) || (param_2 == NULL) || (param_3 == NULL)) {
    cm_fn_00944cff((u32)0x009cc3dc, 0, 0, (void *)&frame.text_b, (void *)&frame.text_a);
    /* At preferred-image VAs 0x005b877f–0x005b87b7 the three early pushes
       remain as trailing format arguments; the lookup supplies the first. */
    char *text = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, text,
                   frame.text_b, frame.text_a, 0x101b);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    return 0;
  }

  *param_2 = '\0';
  *param_3 = 0;

  state_ptr = cm_fn_00945b00((u32)param_1, (volatile s8 *)&DAT_0098f928);
  if (state_ptr == (volatile u32 *)0) {
    return 0;
  }
  handle = (u32)state_ptr;

  swap_flag = cm_fn_0090c140(handle) != 0xf1fffff1u;

  if (cm_fn_00945bfe((u32)&frame.head, 4, 1, handle) != 1) {
    cm_fn_00945a09(handle);
    return 0;
  }

  if (swap_flag == 0) {
    u32 v = frame.head;
    value = (((v & 0xff0000u) | (v >> 16)) >> 8) | (((v & 0xff00u) | (v << 16)) << 8);
    frame.head = value;
  } else {
    value = frame.head;
  }

  if (param_4 != 0) {
    value = value - 0x75bcd15u;
    frame.head = value;
  }

  if ((s32)value < 0x98ec59) {
    cm_fn_00945a09(handle);
    return 0;
  }

  if (cm_fn_00945bfe((u32)param_2, 0x32, 1, handle) != 1) {
    cm_fn_00945a09(handle);
    return 0;
  }

  /* Complement every byte of the recovered text, leaving 0xff untouched, and
     re-measure the string after each byte, as the original loop does. */
  {
    u32 address = (u32)param_2;
    u32 len = cm_frame_len_005b8600(address);
    if (len != 0) {
      u32 index = 0;
      do {
        u8 in_byte = CM_GLOBAL(volatile u8, address + index);
        u8 out_byte;
        if (in_byte == 0xff) {
          out_byte = 0xff;
        } else {
          out_byte = (u8)(~in_byte);
        }
        CM_GLOBAL(volatile u8, address + index) = out_byte;
        index++;
        len = cm_frame_len_005b8600(address);
      } while (index < len);
    }
  }

  if (cm_fn_00945bfe((u32)param_3, 0xc8, 1, handle) != 1) {
    cm_fn_00945a09(handle);
    return 0;
  }

  cm_fn_00945a09(handle);
  return 1;
}
