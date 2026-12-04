/* Translation of preferred-image VA 0x0054d8a0 (db_files.cpp) from CM0102 3.9.68,
   image SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);

u32 cm_fn_0054d8a0(u32 param_1, int param_2, u32 param_3, int param_4)
{
  u8 scratch[512];
  u32 mode;
  s32 selector;

  mode = *(u32 *)((char *)param_4 + 0x37);
  selector = *(s32 *)((char *)param_4 + 0x3f);
  if (selector > 0 && selector <= 2) {
    if (param_2 != 0) {
      return cm_fn_00932c30(param_3, 0x38, mode, param_1) == mode;
    }
    return cm_fn_00945bfe(param_3, 0x38, mode, param_1) == mode;
  }

  /* cm_fn_0090d130 is a (void) boundary. The three dwords pushed before that
     call are the trailing varargs of cm_fn_00944c9f, evaluated early with the
     nested call in between; the single add esp afterwards cleans all nine
     dwords of both calls. The two buffers are adjacent halves of one 0x200
     scratch region, at offsets 0 and 0x100. */
  cm_fn_00944cff(0x009b8dc0, 0, 0, (void *)(scratch + 0x100), (void *)scratch);
  cm_fn_00944c9f(0x00ae24d0, 0x009870e8, (u32)cm_fn_0090d130(),
                 (u32)(scratch + 0x100), (u32)scratch, 0x207u);
  cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
  (void)cm_fn_005cc7d0();
  cm_fn_005a8f60();
  cm_fn_00945934(0xffffffffu);
  return 0; /* unreachable: cm_fn_00945934 ends in ExitProcess */
}
