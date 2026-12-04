/* Draft for preferred-image VA 0x0051fc00, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 638: cast argument 1 of cm_fn_00945bfe to (u32); line 631: cast argument 2 of cm_fn_005e8290 to (const char *); line 631: cast argument 1 of cm_fn_005e8290 to (const char *); line 630: cast argument 1 of cm_fn_0066f4e0 to (int); line 629: cast argument 1 of cm_fn_0066f4e0 to (int); line 628: cast argument 2 of cm_fn_00944c9f to (u32); line 628: cast argument 1 of cm_fn_00944c9f to (u32); line 625: cast argument 1 of cm_fn_00944cff to (u32); line 622: cast assigned value to (void *)(u32); line 620: cast argument 1 of cm_fn_00945bfe to (u32); line 618: cast argument 1 of cm_fn_00945bfe to (u32); line 607: cast argument 1 of cm_fn_0068b4f0 to (u32); line 601: cast assigned value to (void *)(u32); line 600: cast argument 1 of cm_fn_00945bfe to (u32); line 599: cast argument 1 of cm_fn_00945bfe to (u32); line 595: cast argument 1 of cm_fn_009452ca to (u32); line 584: cast assigned value to (void *)(u32); line 579: cast argument 1 of cm_fn_00945bfe to (u32); line 569: cast argument 2 of cm_fn_005e8290 to (const char *); line 569: cast argument 1 of cm_fn_005e8290 to (const char *); line 568: cast argument 1 of cm_fn_0066f4e0 to (int); line 567: cast argument 1 of cm_fn_0066f4e0 to (int); line 566: cast argument 2 of cm_fn_00944c9f to (u32); line 566: cast argument 1 of cm_fn_00944c9f to (u32); line 563: cast argument 1 of cm_fn_00944cff to (u32); line 560: cast assigned value to (void *)(u32); line 559: cast argument 1 of cm_fn_00945bfe to (u32); line 558: cast argument 1 of c */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define ExceptionList CM_FS(void *, 0)
#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)
#define DAT_00991944 CM_GLOBAL(u8, 0x00991944)
#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23d0 CM_GLOBAL(volatile u32, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae26c4 CM_GLOBAL(u8, 0x00ae26c4)
#define DAT_00ae28bc CM_GLOBAL(u8, 0x00ae28bc)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define DAT_00dd7110 CM_GLOBAL(volatile u32, 0x00dd7110)
#define LAB_009577da CM_GLOBAL(u8, 0x009577da)
#define s_CM3_TEMP_00987da0 ((char *)0x00987da0)
#define s_CUP__load_from_disk_____Unable_t_009b57c0 ((char *)0x009b57c0)
#define s_CUP__load_from_disk_____Unable_t_009b5834 ((char *)0x009b5834)
#define s_CUP__load_from_disk_____Unable_t_009b5874 ((char *)0x009b5874)
#define s_CUP__load_from_disk_____Unable_t_009b58a8 ((char *)0x009b58a8)
#define s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac ((char *)0x009b55ac)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_LEAGUE__load_from_disk_____Canno_009b5784 ((char *)0x009b5784)
#define s_LEAGUE__load_from_disk_____canno_009b57fc ((char *)0x009b57fc)
#define s_Memory_Allocation_Error_009a8108 ((char *)0x009a8108)
#define s__s__d_tmp_0099b838 ((char *)0x0099b838)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
#define s_v_s__s__s__d___s__009a8120 ((char *)0x009a8120)
#define s_wAUnable_to_allocate_requested_m_009a7ff6 ((char *)0x009a7ff6)
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void CM_FASTCALL cm_fn_0049f450(u8 *param_1);
extern u32 CM_THISCALL cm_fn_004ab890(u32 receiver, u32 stream);
extern u32 CM_THISCALL cm_fn_005230e0(u32 self, u32 count, u32 rounds, u32 sizes);
extern u32 CM_THISCALL cm_fn_00523380(int param_1,u32 param_2);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern char * cm_fn_0066f4e0(int param_1,char *param_2,...);
extern u32 CM_THISCALL cm_fn_0068b4f0(u32 self, u32 count, u32 rounds);
extern u32 CM_THISCALL cm_fn_0068b720(int param_1,u32 param_2);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern char * cm_fn_0090d130(void);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern void cm_fn_00945934(u32 param_1) __attribute__((noreturn));
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 element_size, u32 count, u32 state_address);

/* Pinned CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The sequence at preferred-image VAs
   0x00520143–0x0052016f keeps the two buffers and line on the stack for
   the formatter, with the intervening call supplying the version string.
   The allocation diagnostics, for example at 0x00520699–0x005206ba, also
   keep a description on the stack. */
#define FORMAT_DIAGNOSTIC(format, ...) \
  cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)(format), cm_fn_0090d130(), __VA_ARGS__)

#define FIELD(type, offset) CM_GLOBAL(volatile type, (u32)param_1 + (offset))
#define SCRATCH(offset) (scratch + ((offset) - 0x10))
#define STACK(type, offset) CM_GLOBAL(volatile type, SCRATCH(offset))
#define cStack_465 STACK(s8, 0x13)
#define iStack_464 STACK(s32, 0x14)
#define iStack_460 STACK(s32, 0x18)
#define pvStack_45c STACK(u32, 0x1c)
#define local_458 STACK(u32, 0x20)
#define iStack_450 STACK(s32, 0x28)
#define pvStack_44c STACK(u32, 0x2c)
#define local_448 STACK(u32, 0x30)
#define local_440 SCRATCH(0x38)
#define local_340 SCRATCH(0x138)
#define local_240 SCRATCH(0x238)
#define auStack_20c SCRATCH(0x26c)
#define auStack_10c SCRATCH(0x36c)

/* The preferred-image entry at 0x0051fc00 saves the receiver from ECX;
   0x0051fc68 reads only the mode byte and 0x005210e8 pops the argument word.
   The indirect call at 0x0051fda9–0x0051fdae also uses ECX for the receiver
   and places the stream on the stack. */
u32 CM_THISCALL cm_fn_0051fc00(volatile s32 *param_1,u8 param_2)

{
  volatile s16 *piVar2;
  volatile s16 *psVar3;
  u8 cVar4;
  volatile u8 *pcVar5;
  volatile u8 *pcVar6;
  u32 uVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  volatile u32 *piVar12;
  int iVar13;
  u8 *puVar14;
  u8 *puVar15;
  u32 saved;
  u32 table;
  s32 count;
  /* Offsets above are relative to ESP after the four saved registers. */
  u8 scratch[0x45c] __attribute__((aligned(4)));
  volatile struct { u32 prev; u32 handler; u32 state; } seh;
  u32 prev = (u32)ExceptionList;
  
  seh.state = 0xffffffff;
  seh.handler = (u32)&LAB_009577da;
  seh.prev = prev;
  CM_FS(void *, 0) = (void *)&seh;
  cm_fn_00944c9f((u32)(local_240),(u32)(&DAT_00991944),(u32)param_1[1] + 4);
  if (STACK(u8, 0x238) != 0) {
    pcVar5 = local_240;
    do {
      cVar4 = *pcVar5;
      if (cVar4 == '/' || cVar4 == '.') {
        *pcVar5 = '_';
      }
    } while (*++pcVar5 != '\0');
  }
  pcVar5 = &FIELD(u8, 0x53);
  if (param_2 == '\0') {
    iVar8 = FIELD(s16, 0x40);
  }
  else {
    iVar8 = CM_GLOBAL(volatile s32, (u32)param_1[1]);
  }
  cm_fn_00944c9f((u32)(pcVar5),(u32)(s__s__d_tmp_0099b838),local_240,iVar8);
  if (*pcVar5 != '\0') {
    pcVar6 = pcVar5;
    do {
      if (*pcVar6 == '/') {
        *pcVar6 = '_';
      }
    } while (*++pcVar6 != '\0');
  }
  uVar7 = cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(pcVar5));
  /* Pinned 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86:
     preferred-image VAs 0x0051fcb9–0x0051fcd4 leave the mode on the stack
     during path construction, then pass the returned path as the first argument. */
  iVar8 = (int)(u32)cm_fn_00945b00(uVar7,(volatile s8 *)&DAT_0098f928);
  if (iVar8 == 0) {
    CM_FS(void *, 0) = (void *)seh.prev;
    return 0;
  }
  iVar9 = cm_fn_00945bfe((u32)(pcVar5),0x50,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_440,local_340);
    puVar15 = local_340;
    puVar14 = local_440;
    uVar7 = 0x12c7;
LAB_0052014a:
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,puVar14,puVar15,uVar7);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = (void *)seh.prev;
    return 0;
  }
  cm_fn_00945bfe((u32)(&local_448),4,1,iVar8);
  saved = local_448;
  iVar9 = param_1[2];
  if (saved == 0) {
    if (iVar9 != 0) {
      cm_fn_0049f450((u8 *)(u32)iVar9);
      cm_fn_00944c94((void *)(iVar9));
    }
  }
  else {
    if (iVar9 != 0) {
      cm_fn_0049f450((u8 *)(u32)iVar9);
      cm_fn_00944c94((void *)(iVar9));
    }
    saved = (u32)cm_fn_00944cf1(0x5ce);
    local_458 = saved;
    seh.state = 0;
    if (saved == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = (int)(u32)cm_fn_0049ee70((u32 *)saved,(u32)(param_1));
    }
    seh.state = 0xffffffff;
    param_1[2] = iVar9;
    cm_fn_004ab890((u32)iVar9,(u32)iVar8);
  }
  table = (u32)*param_1;
  ((void (CM_THISCALL *)(u32,u32))CM_GLOBAL(volatile u32, table + 0x20))((u32)param_1,(u32)iVar8);
  cm_fn_00945bfe((u32)(param_1 + 10),4,1,iVar8);
  cm_fn_00945bfe((u32)param_1 + 0x52,1,1,iVar8);
  cm_fn_00945bfe((u32)param_1 + 0x51,1,1,iVar8);
  cm_fn_00945bfe((u32)param_1 + 0x4b,1,1,iVar8);
  saved = DAT_00dd7110;
  if ((s32)((s32)saved < 0 ? 0u - saved : saved) < 0x3e013) {
    iVar9 = cm_fn_00945bfe((u32)(&cStack_465),1,1,iVar8);
    if (iVar9 != 1) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
      puVar15 = local_440;
      puVar14 = local_340;
      uVar7 = 0x12f7;
      goto LAB_0052014a;
    }
    param_1[0x13] = (int)cStack_465;
    cm_fn_00945bfe((u32)SCRATCH(0x23),1,1,iVar8);
    cm_fn_00945bfe((u32)SCRATCH(0x33),1,1,iVar8);
    cm_fn_00945bfe((u32)(&cStack_465),1,1,iVar8);
  }
  else {
    iVar9 = cm_fn_00945bfe((u32)(param_1 + 0x13),4,1,iVar8);
    if (iVar9 != 1) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
      puVar15 = local_440;
      puVar14 = local_340;
      uVar7 = 0x1305;
      goto LAB_0052014a;
    }
  }
  cm_fn_00945bfe((u32)(param_1 + 9),4,1,iVar8);
  iVar9 = cm_fn_00945bfe((u32)param_1 + 0x49,1,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x130e);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)param_1 + 0x4a,1,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x1314);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  saved = DAT_00dd7110;
  if ((s32)((s32)saved < 0 ? 0u - saved : saved) < 0x3e013) {
    iVar9 = cm_fn_00945bfe((u32)(&cStack_465),1,1,iVar8);
    if (iVar9 != 1) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
      puVar15 = local_440;
      puVar14 = local_340;
      uVar7 = 0x1327;
      goto LAB_0052014a;
    }
    FIELD(s32, 0x45) = (s32)cStack_465;
    cm_fn_00945bfe((u32)(&cStack_465),1,1,iVar8);
    cm_fn_00945bfe((u32)SCRATCH(0x23),1,1,iVar8);
    cm_fn_00945bfe((u32)SCRATCH(0x33),1,1,iVar8);
  }
  else {
    iVar9 = cm_fn_00945bfe((u32)param_1 + 0x45,4,1,iVar8);
    if (iVar9 != 1) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
      puVar15 = local_440;
      puVar14 = local_340;
      uVar7 = 0x1335;
      goto LAB_0052014a;
    }
  }
  iVar9 = cm_fn_00945bfe((u32)param_1 + 0xb1,1,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x133d);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)(param_1 + 0xf),2,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x1343);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)param_1 + 0x3e,2,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x1349);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)(param_1 + 0x10),2,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x134f);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)param_1 + 0xab,1,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x1355);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)(param_1 + 0x2b),1,1,iVar8);
  if (iVar9 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x135b);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)param_1 + 0x42,1,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x1361);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)param_1 + 0x3a,2,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x1368);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)(param_1 + 7),4,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x136f);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)(param_1 + 8),4,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x1376);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  piVar12 = &FIELD(u32, 0x18);
  cm_fn_00945bfe((u32)(piVar12),4,1,iVar8);
  piVar2 = &FIELD(s16, 0x34);
  cm_fn_00945bfe((u32)(piVar2),2,1,iVar8);
  if ((*piVar12 != 0) && ((count = *piVar2) != 0)) {
    pvVar10 = (void *)(u32)(cm_fn_00944e46(count * 0x13));
    *piVar12 = (u32)pvVar10;
    if (pvVar10 == (void *)0x0) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
      FORMAT_DIAGNOSTIC(s_v_s__s__s__d___s__009a8120,local_340,local_440,0x1385,
                        s_CUP__load_from_disk_____Unable_t_009b58a8);
      cm_fn_0066f4e0((int)(&DAT_00ae28bc),s_Memory_Allocation_Error_009a8108);
      cm_fn_0066f4e0((int)(&DAT_00ae26c4),s_wAUnable_to_allocate_requested_m_009a7ff6 + 2,&DAT_00ae24d0);
      cm_fn_005e8290((const char *)(&DAT_00ae28bc),(const char *)(&DAT_00ae26c4),0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
      cm_fn_00945934(0xffffffff);
    }
    cm_fn_00945bfe((u32)(pvVar10),0x13,(s32)*piVar2,iVar8);
  }
  iVar9 = cm_fn_00945bfe((u32)(&iStack_450),4,1,iVar8);
  if (iVar9 != 1) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d___s__009a8120,local_340,local_440,0x138f,
                      s_CUP__load_from_disk_____Unable_t_009b5874);
    cm_fn_0066f4e0((int)(&DAT_00ae28bc),s_Memory_Allocation_Error_009a8108);
    cm_fn_0066f4e0((int)(&DAT_00ae26c4),s_wAUnable_to_allocate_requested_m_009a7ff6 + 2,&DAT_00ae24d0);
    cm_fn_005e8290((const char *)(&DAT_00ae28bc),(const char *)(&DAT_00ae26c4),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  count = iStack_450;
  if (count == -1) {
    param_1[1] = 0;
  }
  else {
    param_1[1] = (u32)count * 0x6b + DAT_00ae23d0;
  }
  pvVar10 = (void *)(u32)(cm_fn_00944e46(FIELD(s16, 0x3c) * 0x68));
  FIELD(u32, 0xa3) = (u32)pvVar10;
  if (pvVar10 == (void *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d___s__009a8120,local_340,local_440,0x139f,
                      s_CUP__load_from_disk_____Unable_t_009b5834);
    cm_fn_0066f4e0((int)(&DAT_00ae28bc),s_Memory_Allocation_Error_009a8108);
    cm_fn_0066f4e0((int)(&DAT_00ae26c4),s_wAUnable_to_allocate_requested_m_009a7ff6 + 2,&DAT_00ae24d0);
    cm_fn_005e8290((const char *)(&DAT_00ae28bc),(const char *)(&DAT_00ae26c4),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)(pvVar10),0x68,FIELD(s16, 0x3c),iVar8);
  if (iVar9 != FIELD(s16, 0x3c)) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x13a6);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  pvVar10 = (void *)(u32)(cm_fn_00944e46(FIELD(s16, 0x3e) * 6));
  FIELD(u32, 0xa7) = (u32)pvVar10;
  if (pvVar10 == (void *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x13ae);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iVar9 = cm_fn_00945bfe((u32)(pvVar10),6,FIELD(s16, 0x3e),iVar8);
  count = FIELD(s16, 0x3e);
  if (iVar9 != count) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
    FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x13b6);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  iStack_464 = 0;
  if (0 < count) {
    iVar9 = 0;
    do {
      piVar12 = (volatile u32 *)((u32)iVar9 + FIELD(u32, 0xa7));
      saved = *piVar12;
      if (saved == 0xffffffffu) {
        *piVar12 = 0;
      }
      else {
        *piVar12 = DAT_00ae23b4 + saved * 0x245;
      }
      iVar13 = iStack_464;
      iVar9 = iVar9 + 6;
      count = FIELD(s16, 0x3e);
      iVar13 = (s32)((u32)iVar13 + 1);
      iStack_464 = iVar13;
    } while (iVar13 < count);
  }
  pvVar10 = (void *)(u32)(cm_fn_00944e46(FIELD(s16, 0x3c) * 4));
  iVar9 = 0;
  count = FIELD(s16, 0x3c);
  FIELD(u32, 0xad) = (u32)pvVar10;
  if (0 < count) {
    iVar13 = 0;
    do {
      count = CM_GLOBAL(volatile s16, (u32)iVar13 + 0x1a + FIELD(u32, 0xa3));
      saved = (u32)cm_fn_00944e46(count * 0x35);
      CM_GLOBAL(volatile u32, FIELD(u32, 0xad) + (u32)iVar9 * 4) = saved;
      if (CM_GLOBAL(volatile u32, FIELD(u32, 0xad) + (u32)iVar9 * 4) == 0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
        FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x13cf);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      iVar9 = iVar9 + 1;
      iVar13 = iVar13 + 0x68;
    } while (iVar9 < FIELD(s16, 0x3c));
  }
  iVar9 = 0;
  if (0 < FIELD(s16, 0x3c)) {
    iVar13 = 0;
    do {
      saved = FIELD(u32, 0xa3);
      table = FIELD(u32, 0xad);
      count = CM_GLOBAL(volatile s16, saved + (u32)iVar13 + 0x1a);
      iVar11 = cm_fn_00945bfe(CM_GLOBAL(volatile u32, table + (u32)iVar9 * 4),
                            count * 0x35,1,iVar8);
      if (iVar11 != 1) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
        FORMAT_DIAGNOSTIC(s_v_s__s__s__d_009870e8,local_340,local_440,0x13d9);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
      iVar9 = iVar9 + 1;
      iVar13 = iVar13 + 0x68;
    } while (iVar9 < FIELD(s16, 0x3c));
  }
  cm_fn_00945bfe((u32)(param_1 + 0xb),4,1,iVar8);
  cm_fn_00945bfe((u32)(param_1 + 0xc),4,1,iVar8);
  cm_fn_00945bfe((u32)(param_1 + 0x11),1,1,iVar8);
  if (param_1[3] == 0) {
    iVar9 = param_1[0xb];
    if (0 < iVar9) {
        pvVar10 = (void *)(u32)(cm_fn_00944e46((u32)iVar9 * 4));
      param_1[3] = (int)pvVar10;
      if (pvVar10 == (void *)0x0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
        FORMAT_DIAGNOSTIC(s_v_s__s__s__d___s__009a8120,local_340,local_440,0x13e9,
                          s_LEAGUE__load_from_disk_____canno_009b57fc);
        cm_fn_0066f4e0((int)(&DAT_00ae28bc),s_Memory_Allocation_Error_009a8108);
        cm_fn_0066f4e0((int)(&DAT_00ae26c4),s_wAUnable_to_allocate_requested_m_009a7ff6 + 2,&DAT_00ae24d0);
        cm_fn_005e8290((const char *)(&DAT_00ae28bc),(const char *)(&DAT_00ae26c4),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
    }
    if (param_1[3] == 0) goto LAB_00520ec8;
  }
  count = param_1[0xc];
  iVar9 = 0;
  iStack_460 = iVar9;
  if (count >= 0) {
    do {
      cm_fn_00945bfe((u32)(&cStack_465),1,1,iVar8);
      cVar4 = (u8)cStack_465;
      if (cVar4 == 1) {
        cm_fn_00945bfe((u32)SCRATCH(0x34),2,1,iVar8);
        cm_fn_00945bfe((u32)(&iStack_464),2,1,iVar8);
        saved = (u32)cm_fn_00944e46(STACK(s16, 0x14) * 2);
        pvStack_45c = saved;
        if (saved == 0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,local_340,local_440);
          FORMAT_DIAGNOSTIC(s_v_s__s__s__d___s__009a8120,local_340,local_440,0x1405,
                            s_LEAGUE__load_from_disk_____Canno_009b5784);
          cm_fn_0066f4e0((int)(&DAT_00ae28bc),s_Memory_Allocation_Error_009a8108);
          cm_fn_0066f4e0((int)(&DAT_00ae26c4),s_wAUnable_to_allocate_requested_m_009a7ff6 + 2,&DAT_00ae24d0);
          cm_fn_005e8290((const char *)(&DAT_00ae28bc),(const char *)(&DAT_00ae26c4),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
        iVar13 = 0;
        if (0 < STACK(s16, 0x14)) {
          do {
            cm_fn_00945bfe(saved,2,1,iVar8);
            count = STACK(s16, 0x14);
            iVar13 = iVar13 + 1;
            saved += 2;
          } while (iVar13 < count);
        }
        saved = (u32)cm_fn_00944cf1(0xb2);
        pvStack_44c = saved;
        seh.state = 1;
        if (saved == 0) {
          uVar7 = 0;
        }
        else {
          /* Preferred-image VAs 0x00520df8–0x00520e09 in the pinned
             image load and push whole words for all three arguments. */
          u32 sizes = pvStack_45c;
          u32 rounds = STACK(u32, 0x14);
          u32 teams = STACK(u32, 0x34);
          uVar7 = cm_fn_005230e0(saved,teams,rounds,sizes);
        }
        table = FIELD(u32, 0xc);
        iVar9 = iStack_460;
        saved = pvStack_45c;
        seh.state = 0xffffffff;
        CM_GLOBAL(volatile u32, table + (u32)iVar9 * 4) = uVar7;
        cm_fn_009452ca(saved);
        table = FIELD(u32, 0xc);
        cm_fn_00523380((s32)CM_GLOBAL(volatile u32, table + (u32)iVar9 * 4),(u32)iVar8);
      }
      else if (cVar4 == 2) {
        cm_fn_00945bfe((u32)(&local_458),2,1,iVar8);
        cm_fn_00945bfe((u32)SCRATCH(0x24),2,1,iVar8);
        saved = (u32)cm_fn_00944cf1(0xee);
        pvStack_44c = saved;
        seh.state = 2;
        if (saved == 0) {
          uVar7 = 0;
        }
        else {
          u32 rounds = STACK(u32, 0x24);
          u32 teams = local_458;
          uVar7 = cm_fn_0068b4f0(saved,teams,rounds);
        }
        table = FIELD(u32, 0xc);
        seh.state = 0xffffffff;
        CM_GLOBAL(volatile u32, table + (u32)iVar9 * 4) = uVar7;
        table = FIELD(u32, 0xc);
        cm_fn_0068b720((s32)CM_GLOBAL(volatile u32, table + (u32)iVar9 * 4),(u32)iVar8);
      }
      count = param_1[0xc];
      iVar9 = (s32)((u32)iVar9 + 1);
      iStack_460 = iVar9;
    } while (iVar9 <= count);
  }
LAB_00520ec8:
  piVar2 = &FIELD(s16, 0x38);
  cm_fn_00945bfe((u32)(piVar2),2,1,iVar8);
  psVar3 = &FIELD(s16, 0x36);
  cm_fn_00945bfe((u32)(psVar3),2,1,iVar8);
  if (*psVar3 != 0) {
    pvVar10 = (void *)(u32)(cm_fn_00944e46(*piVar2 * 6));
    param_1[5] = (int)pvVar10;
    if (pvVar10 == (void *)0x0) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009b55ac),0,0,auStack_10c,auStack_20c);
      FORMAT_DIAGNOSTIC(s_v_s__s__s__d___s__009a8120,auStack_10c,auStack_20c,0x1431,
                        s_CUP__load_from_disk_____Unable_t_009b57c0);
      cm_fn_0066f4e0((int)(&DAT_00ae28bc),s_Memory_Allocation_Error_009a8108);
      cm_fn_0066f4e0((int)(&DAT_00ae26c4),s_wAUnable_to_allocate_requested_m_009a7ff6 + 2,&DAT_00ae24d0);
      cm_fn_005e8290((const char *)(&DAT_00ae28bc),(const char *)(&DAT_00ae26c4),0);
      DAT_00b67a34 = 0;
      cm_fn_005cc7d0();
      cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
      cm_fn_00945934(0xffffffff);
    }
    cm_fn_00945bfe((u32)(pvVar10),6,*piVar2,iVar8);
    count = *psVar3;
    iStack_464 = 0;
    if (0 < count) {
      iVar9 = 0;
      iStack_460 = iVar9;
      do {
        piVar12 = (volatile u32 *)((u32)iVar9 + (u32)param_1[5]);
        saved = *piVar12;
        if (saved == 0xffffffffu) {
          *piVar12 = 0;
        }
        else {
          *piVar12 = DAT_00ae23b4 + saved * 0x245;
        }
        iVar13 = iStack_464;
        iVar9 = iStack_460;
        count = *psVar3;
        iVar13 = (s32)((u32)iVar13 + 1);
        iVar9 = (s32)((u32)iVar9 + 6);
        iStack_464 = iVar13;
        iStack_460 = iVar9;
      } while (iVar13 < count);
    }
  }
  cm_fn_00945a09(iVar8);
  CM_FS(void *, 0) = (void *)seh.prev;
  return 1;
}
