#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern char * cm_fn_0090d130(u32 param_1, u32 param_2, u32 param_3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long cm_fn_00945667(u32 arg8,u32 argC);
extern void cm_fn_00945934(u32 param_1);

void CM_THISCALL cm_fn_007a81a0(int param_1,u32 param_2,u32 param_3,u32 param_4)
{
  u32 result;
  u32 grown;
  u8 scratch[0x200];
  u8 *bufA;
  u8 *bufB;

  /* The two lea [esp+...] sites name the same 0x200-byte scratch frame:
     bufA is at the frame base, bufB is 0x100 bytes above it. */
  if (*(u32 *)(param_1 + 0x40) == *(u32 *)(param_1 + 0x44) - 1) {
    result = (u32)cm_fn_00945667(*(u32 *)(param_1 + 0x1c),
                                 (*(u32 *)(param_1 + 0x24) + 0xfa) << 4);
    grown = *(u32 *)(param_1 + 0x24) + 0xfa;
    *(u32 *)(param_1 + 0x1c) = result;
    *(u32 *)(param_1 + 0x24) = grown;
    if (result == 0) {
      bufA = scratch;
      bufB = scratch + 0x100;
      cm_fn_00944cff((u32)0x00a6bf9c, 0, 0, bufB, bufA);
      result = (u32)cm_fn_0090d130((u32)bufB, (u32)bufA, 0x9c4);
      /* The three dwords pushed before the 0090d130 call are still live on
         the stack when 00944c9f runs: one add esp cleans all nine pushes. */
      cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, result,
                     (u32)bufB, (u32)bufA, 0x9c4);
      cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
      cm_fn_00945934(0xffffffff);
    }
  }
  *(u32 *)((u32)(*(u32 *)(param_1 + 0x20) << 4) + *(u32 *)(param_1 + 0x1c)) = param_2;
  *(u32 *)((u32)(*(u32 *)(param_1 + 0x20) << 4) + *(u32 *)(param_1 + 0x1c) + 4) = param_3;
  *(u32 *)((u32)(*(u32 *)(param_1 + 0x20) << 4) + *(u32 *)(param_1 + 0x1c) + 8) = param_4;
  *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) + 1;
}
