/* Draft for preferred-image VA 0x004ac4e0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 252: cast argument 2 of cm_fn_005e8290 to (const char *); line 251: cast argument 2 of cm_fn_00944c9f to (u32); line 251: cast argument 1 of cm_fn_00944c9f to (u32); line 250: cast assigned value to (u32); line 249: cast argument 1 of cm_fn_00944cff to (u32); line 239: cast argument 2 of cm_fn_005e8290 to (const char *); line 238: cast argument 2 of cm_fn_00944c9f to (u32); line 238: cast argument 1 of cm_fn_00944c9f to (u32); line 237: cast assigned value to (u32); line 236: cast argument 1 of cm_fn_00944cff to (u32); line 234: cast argument 1 of cm_fn_00945ce6 to (u32); line 227: cast argument 2 of cm_fn_005e8290 to (const char *); line 226: cast argument 2 of cm_fn_00944c9f to (u32); line 226: cast argument 1 of cm_fn_00944c9f to (u32); line 225: cast assigned value to (u32); line 224: cast argument 1 of cm_fn_00944cff to (u32); line 222: cast argument 1 of cm_fn_00945ce6 to (u32); line 209: cast argument 2 of cm_fn_005e8290 to (const char *); line 208: cast argument 2 of cm_fn_00944c9f to (u32); line 208: cast argument 1 of cm_fn_00944c9f to (u32); line 207: cast assigned value to (u32); line 206: cast argument 1 of cm_fn_00944cff to (u32); line 197: cast argument 2 of cm_fn_005e8290 to (const char *); line 196: cast argument 2 of cm_fn_00944c9f to (u32); line 196: cast argument 1 of cm_fn_00944c9f to (u32); line 195: cast assigned value to (u32); line 194: cast argument 1 of cm_fn_00944cff to (u32); line 185: cast argument 2 of cm_fn_005e8290 to (const char *); line */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94 ((char *)0x0099ca94)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern void cm_fn_00945934(u32 param_1);
extern u32 CM_CDECL cm_fn_00945ce6(u32 destination, u32 size, u32 count, u32 stream);
#define cm_fn_0090d130(a,b,c) (arg_a=(u32)(a),arg_b=(u32)(b),arg_c=(c),cm_fn_0090d130())
#define cm_fn_00944c9f(a,b,c) cm_fn_00944c9f(a,b,c,arg_a,arg_b,arg_c)

u32 CM_THISCALL cm_fn_004ac4e0(int *param_1,int param_2)

{
  volatile int *piVar1;
  u32 uVar2;
  int iVar3;
  u32 pointer_value;
  u32 arg_a, arg_b, arg_c;
  u8 scratch[512];
  u8 *local_200 = scratch;
  u8 *local_100 = scratch + 256;
  
  if (param_2 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_100,local_200);
    uVar2 = (u32)(cm_fn_0090d130(local_100,local_200,0x1821));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    return 0;
  }
  iVar3 = cm_fn_00945ce6((u32)(param_1 + 4),4,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1828));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  piVar1 = param_1 + 5;
  iVar3 = cm_fn_00945ce6((u32)(piVar1),4,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x182f));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  pointer_value = *(volatile u32 *)((u32)param_1 + 0xc);
  if (pointer_value != 0) {
    iVar3 = cm_fn_00945ce6(pointer_value,0x76,*piVar1,param_2);
    if (iVar3 != *piVar1) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
      uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1839));
      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
      cm_fn_00945934(0xffffffff);
    }
  }
  iVar3 = cm_fn_00945ce6((int)param_1 + 0x1d,4,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1841));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  piVar1 = (int *)((int)param_1 + 0x21);
  iVar3 = cm_fn_00945ce6((u32)(piVar1),4,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1848));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  pointer_value = *(volatile u32 *)((u32)param_1 + 0x19);
  if (pointer_value != 0) {
    iVar3 = cm_fn_00945ce6(pointer_value,0x2d,*piVar1,param_2);
    if (iVar3 != *piVar1) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
      uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1852));
      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
      cm_fn_00945934(0xffffffff);
    }
  }
  iVar3 = cm_fn_00945ce6((int)param_1 + 0x56a,100,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x185f));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar3 = cm_fn_00945ce6((int)param_1 + 0x26,0x269,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1866));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar3 = cm_fn_00945ce6((int)param_1 + 0x28f,0x269,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x186d));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar3 = cm_fn_00945ce6((u32)(param_1 + 0x13e),4,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1874));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar3 = cm_fn_00945ce6((u32)(param_1 + 0x13f),4,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x187b));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar3 = cm_fn_00945ce6((u32)(param_1 + 0x140),2,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1882));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar3 = cm_fn_00945ce6((int)param_1 + 0x506,0x5c,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1889));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar3 = cm_fn_00945ce6((int)param_1 + 0x562,4,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x1890));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  if ((*(volatile u32 *)((u32)param_1 + 8) == 0) &&
      ((pointer_value = *(volatile u32 *)param_1) != 0)) {
    cm_fn_009452ca(pointer_value);
    *(volatile u32 *)param_1 = 0;
    *(volatile u32 *)((u32)param_1 + 4) = 0;
  }
  piVar1 = param_1 + 1;
  iVar3 = cm_fn_00945ce6((u32)(piVar1),4,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x18a0));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar3 = cm_fn_00945ce6((u32)(param_1 + 2),4,1,param_2);
  if (iVar3 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
    uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x18a7));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  uVar2 = *piVar1;
  if (uVar2 != 0 && (pointer_value = *(volatile u32 *)param_1) != 0) {
    iVar3 = cm_fn_00945ce6(pointer_value,0x1c,uVar2,param_2);
    if (iVar3 != *piVar1) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_0099ca94),0,0,local_200,local_100);
      uVar2 = (u32)(cm_fn_0090d130(local_200,local_100,0x18b1));
      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar2);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
      cm_fn_00945934(0xffffffff);
    }
  }
  return 1;
}
