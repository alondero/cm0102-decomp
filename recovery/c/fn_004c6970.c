#include "cmre.h"

#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)
#define DAT_00ae23a8 CM_GLOBAL(u32, 0x00ae23a8)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00dd7110 CM_GLOBAL(u32, 0x00dd7110)

#define S_00987da0 ((u8 *)0x00987da0)
#define S_009a7f10 ((u8 *)0x009a7f10)
#define S_009a7ed8 ((u8 *)0x009a7ed8)
#define S_009870e0 ((u8 *)0x009870e0)
#define S_009870e8 ((u8 *)0x009870e8)

extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 CM_CDECL cm_fn_00945b00(u32 path, u32 mode);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
extern char * cm_fn_0090d130(u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, const char *errmsg, u32 line, u32 p2, u32 p1);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);

u32 CM_FASTCALL cm_fn_004c6970(u8 *param_1)
{
  u8 scratch[0x200];
  u32 path;
  u32 hFile;
  u32 n;
  u8 *p1;
  u8 *p2;
  u32 line;
  u32 dd;
  u32 ddabs;
  s8 i;

  /* 0x4c697a-0x4c699d: 0090bde0("CM3.TEMP","conmebol seeding tmp") then
     fopen-like 00945b00(result, &DAT_0098f928); deferred cleanup: 0x98f928
     belongs to the fopen-like call, not to 0090bde0. */
  path = cm_fn_0090bde0(S_00987da0, S_009a7f10);
  hFile = cm_fn_00945b00(path, (u32)&DAT_0098f928);
  if (hFile == 0) {
    return 0;
  }

  n = cm_fn_00945bfe((u32)(param_1 + 0x6e), 1, 1, hFile);
  if (n != 1) {
    /* 0x4c69be: 944cff arg4 = L+0x100, arg5 = L+0 */
    cm_fn_00944cff((u32)S_009a7ed8, 0, 0, (u32)(scratch + 0x100), (u32)(scratch + 0));
    p1 = scratch + 0x100;
    p2 = scratch + 0;
    line = 0x2aa;
    goto error_common;
  }

  n = cm_fn_00945bfe((u32)param_1, 10, (u32)(s8)param_1[0x6e], hFile);
  if (n != (u32)(s8)param_1[0x6e]) {
    /* 0x4c6a08: 944cff arg4 = L+0, arg5 = L+0x100 */
    cm_fn_00944cff((u32)S_009a7ed8, 0, 0, (u32)(scratch + 0), (u32)(scratch + 0x100));
    p1 = scratch + 0;
    p2 = scratch + 0x100;
    line = 0x2b3;
    goto error_common;
  }

  n = cm_fn_00945bfe((u32)(param_1 + 0x6f), 2, 1, hFile);
  if (n != 1) {
    /* 0x4c6a51: 944cff arg4 = L+0, arg5 = L+0x100 */
    cm_fn_00944cff((u32)S_009a7ed8, 0, 0, (u32)(scratch + 0), (u32)(scratch + 0x100));
    p1 = scratch + 0;
    p2 = scratch + 0x100;
    line = 0x2bb;
    goto error_common;
  }

  if (*(volatile s8 *)(param_1 + 0x6e) > 0) {
    i = 0;
    do {
      s32 idx = (s32)i;
      u8 *p = param_1 + idx * 10;
      u32 val = *(u32 *)p;
      u32 scaled = val * 145u;
      u32 result = DAT_00ae23a8 + scaled * 2u;
      i = (s8)(i + 1);
      *(u32 *)(p + 4) = result;
    } while (i < *(volatile s8 *)(param_1 + 0x6e));
  }

  dd = DAT_00dd7110;
  ddabs = (dd ^ (0u - (dd >> 31))) - (0u - (dd >> 31));
  if ((s32)ddabs < 0x3e010) {
    *(u32 *)(param_1 + 0x71) = 0xffffffff;
    goto close_and_return;
  }

  n = cm_fn_00945bfe((u32)(param_1 + 0x71), 4, 1, hFile);
  if (n == 1) goto close_and_return;

  /* 0x4c6afc: 944cff arg4 = L+0, arg5 = L+0x100 */
  cm_fn_00944cff((u32)S_009a7ed8, 0, 0, (u32)(scratch + 0), (u32)(scratch + 0x100));
  p1 = scratch + 0;
  p2 = scratch + 0x100;
  line = 0x2d2;

error_common:
  {
    char *errmsg = cm_fn_0090d130((u32)p1, (u32)p2, line);
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_009870e8, errmsg, (u32)p1, (u32)p2, line);
    cm_fn_005e8290((const char *)S_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
  }
  return 0;

close_and_return:
  cm_fn_00945a09(hFile);
  return 1;
}
