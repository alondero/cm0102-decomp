#include "cmre.h"

#define DAT_00ae2350 CM_GLOBAL(u32, 0x00ae2350)
#define DAT_00ae2390 CM_GLOBAL(u32, 0x00ae2390)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define S_FMT ((char *)0x00a6a22c)
#define S_ERR ((char *)0x009870e0)
#define S_FN ((char *)0x00a6a260)
#define S_EFMT ((char *)0x009870e8)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u8 CM_THISCALL cm_fn_0079bb80(u32 *param_1,int param_2)
{
  int iVar1;
  u8 *puVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 code;
  u8 scratch[0x204];
  int *local_204 = (int *)scratch;
  u8 *local_200 = scratch + 4;
  u8 *local_100 = scratch + 0x104;

  if (param_2 == 0) {
    cm_fn_00944cff((u32)S_FMT,0,0,local_100,local_200);
    puVar3 = local_200;
    puVar2 = local_100;
    code = 0x142;
  }
  else {
    *local_204 = (int)cm_fn_009326e0((u32)param_2,(u8 *)S_FN,1,0x16,4);
    if (*local_204 != 0) {
      iVar1 = (int)cm_fn_00932e10((u32)(&DAT_00ae2390),4,1,(u32)*local_204);
      if (iVar1 != 1) {
        cm_fn_00944cff((u32)S_FMT,0,0,local_200,local_100);
        code = 0x150;
        goto REPORT;
      }
      if (DAT_00ae2390 == 0) {
        cm_fn_00944cff((u32)S_FMT,0,0,local_200,local_100);
        code = 0x156;
        goto SHARED_ERROR;
      }
      iVar1 = (int)cm_fn_00932e10(*param_1,0x11,DAT_00ae2390,(u32)*local_204);
      if (iVar1 == (int)DAT_00ae2390) {
        iVar1 = (int)cm_fn_00932e10((u32)(&DAT_00ae2350),4,1,(u32)*local_204);
        if (iVar1 == 1) {
          iVar1 = (int)cm_fn_00932e10(param_1[3],0x102,DAT_00ae2350,(u32)*local_204);
          if (iVar1 != (int)DAT_00ae2350) {
            cm_fn_00944cff((u32)S_FMT,0,0,local_200,local_100);
            code = 0x16c;
            goto REPORT;
          }
          iVar1 = (int)cm_fn_00932e10(param_1[2],1,DAT_00ae2390,(u32)*local_204);
          if (iVar1 == (int)DAT_00ae2390) {
            cm_fn_00932b00(local_204);
            return 1;
          }
          cm_fn_00944cff((u32)S_FMT,0,0,local_200,local_100);
          code = 0x174;
          goto SHARED_ERROR;
        }
        cm_fn_00944cff((u32)S_FMT,0,0,local_200,local_100);
        code = 0x164;
      }
      else {
        cm_fn_00944cff((u32)S_FMT,0,0,local_200,local_100);
        code = 0x15c;
      }
      goto REPORT;
    }
    cm_fn_00944cff((u32)S_FMT,0,0,local_200,local_100);
    puVar2 = local_200;
    puVar3 = local_100;
    code = 0x14a;
  }

  uVar4 = (u32)cm_fn_0090d130();
  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)S_EFMT,uVar4,puVar2,puVar3,code);
  cm_fn_005e8290(S_ERR,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
  return 0;

SHARED_ERROR:
  uVar4 = (u32)cm_fn_0090d130();
  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)S_EFMT,uVar4,local_200,local_100,code);
  cm_fn_005e8290(S_ERR,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
  cm_fn_00932b00(local_204);
  return 0;

REPORT:
  uVar4 = (u32)cm_fn_0090d130();
  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)S_EFMT,uVar4,local_200,local_100,code);
  cm_fn_005e8290(S_ERR,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
  cm_fn_00932b00(local_204);
  return 0;
}
