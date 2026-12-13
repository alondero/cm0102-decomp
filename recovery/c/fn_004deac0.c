/* Draft for preferred-image VA 0x004deac0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 808: cast argument 1 of cm_fn_009462bb to (u32); line 803: cast argument 9 of cm_fn_008040a0 to (u32); line 798: cast argument 1 of cm_fn_0066f4e0 to (int); line 795: cast argument 1 of cm_fn_0066f4e0 to (int); line 792: cast argument 2 of cm_fn_0066f4e0 to (char *); line 792: cast argument 1 of cm_fn_0066f4e0 to (int); line 791: cast argument 6 of cm_fn_0055fba0 to (u32); line 784: cast argument 1 of cm_fn_0066f4e0 to (int); line 781: cast argument 1 of cm_fn_0066f4e0 to (int); line 778: cast argument 2 of cm_fn_0066f4e0 to (char *); line 778: cast argument 1 of cm_fn_0066f4e0 to (int); line 777: cast argument 6 of cm_fn_0055fba0 to (u32); line 771: cast argument 1 of cm_fn_0066f4e0 to (int); line 768: cast argument 1 of cm_fn_0066f4e0 to (int); line 767: cast argument 6 of cm_fn_0055fba0 to (u32); line 759: cast argument 2 of cm_fn_005e8290 to (const char *); line 758: cast argument 2 of cm_fn_00944c9f to (u32); line 758: cast argument 1 of cm_fn_00944c9f to (u32); line 757: cast assigned value to (u32); line 756: cast argument 1 of cm_fn_00944cff to (u32); line 546: cast argument 1 of cm_fn_004e30f0 to (u32); line 543: cast argument 2 of cm_fn_004e06e0 to (int); line 543: cast argument 1 of cm_fn_004e06e0 to (int); line 535: cast argument 1 of cm_fn_0066f4e0 to (int); line 532: cast argument 1 of cm_fn_0066f4e0 to (int); line 529: cast argument 1 of cm_fn_0066f4e0 to (int); line 527: cast argument 1 of cm_fn_0053b620 to (u32); line 521: cast argument 1 of cm_fn_0066f4 */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_009880a8 CM_GLOBAL(u8, 0x009880a8)
#define DAT_00989ad8 CM_GLOBAL(u8, 0x00989ad8)
#define DAT_0098ba0c CM_GLOBAL(u8, 0x0098ba0c)
#define DAT_009afe78 CM_GLOBAL(u8, 0x009afe78)
#define DAT_009afe7c CM_GLOBAL(u8, 0x009afe7c)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae233c CM_GLOBAL(char, 0x00ae233c)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae31aa CM_GLOBAL(u16, 0x00ae31aa)
#define DAT_00aebdd4 CM_GLOBAL(u16, 0x00aebdd4)
#define DAT_00aebdea CM_GLOBAL(u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00aebdf0 CM_GLOBAL(u16, 0x00aebdf0)
#define DAT_00aebe04 CM_GLOBAL(u16, 0x00aebe04)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b74c26 CM_GLOBAL(u32, 0x00b74c26)
#define DAT_00b77c7a CM_GLOBAL(short, 0x00b77c7a)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_004568f0 CM_GLOBAL(u8, 0x004568f0)
#define LAB_004c4b40 CM_GLOBAL(u8, 0x004c4b40)
#define LAB_004e5850 CM_GLOBAL(u8, 0x004e5850)
#define LAB_0053ff60 CM_GLOBAL(u8, 0x0053ff60)
#define LAB_00957184 CM_GLOBAL(u8, 0x00957184)
#define _DAT_00ae1080 CM_GLOBAL(u32, 0x00ae1080)
#define DAT_00ae1050 CM_GLOBAL(u32, 0x00ae1050)
#define DAT_00b63c98 CM_GLOBAL(u32, 0x00b63c98)
#define DAT_00968908 CM_GLOBAL(double, 0x00968908)
#define UI_SELF 0xb74450u
#define MANAGER_SELF DAT_00ae1050
#define LANGUAGE_INDEX ((u32)(s16)DAT_00b77c7a)
#define LANGUAGE_TABLE_SELF CM_GLOBAL(u32, (u32)(LANGUAGE_INDEX * 0x300u + 0xb74c4cu))
#define _s___COMMENT___Button_link_009afed4 ((char *)0x009afed4)
#define eg_Middlesbr_0098963c ((char *)0x0098963c)
#define s_Basic_009afecc ((char *)0x009afecc)
#define s_Bonuses_009afec4 ((char *)0x009afec4)
#define s_Cancel_0098a1a0 ((char *)0x0098a1a0)
#define s_Clause_Release_Fee_009afe80 ((char *)0x009afe80)
#define s_Clauses_009afebc ((char *)0x009afebc)
#define s_E__dev_CM3_cm3_00_01_cm3_code_co_009afc8c ((char *)0x009afc8c)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Non_Release_Fee_Clauses___009afe5c ((char *)0x009afe5c)
#define s_Offer_0098e6e8 ((char *)0x0098e6e8)
#define s_Offer_Contract_009aff10 ((char *)0x009aff10)
#define s_Offer_player_the_following_claus_009afe94 ((char *)0x009afe94)
#define s___Requested_by_the_player_009afe40 ((char *)0x009afe40)
#define s__s___s__009a3d8c ((char *)0x009a3d8c)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern u32 CM_THISCALL cm_fn_00415640(u32 self, u32 a, u32 b, u32 c, u32 d);
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
extern u32 CM_CDECL cm_fn_0041c790(volatile u32 first, volatile u32 second, volatile u32 third);
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_THISCALL cm_fn_0043f720(u32 self, u32 selection, u32 table, u32 count);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern u32 CM_THISCALL cm_fn_00450aa0(u32 self, u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_THISCALL cm_fn_00456850(u32 self, u32 value);
extern u32 CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004ae630(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(u32 self,u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_THISCALL cm_fn_004aeaf0(int *param_1,u16 param_2,int param_3,int param_4,int *param_5,u16 param_6 ,u16 param_7,u16 param_8,u8 param_9);
extern u32 CM_THISCALL cm_fn_004cc9e0(u32 self, volatile u32 first, volatile u32 second);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004d4660(u32 self, u32 argument);
extern void CM_THISCALL cm_fn_004d4830(u32 self, u32 record);
extern u32 CM_THISCALL cm_fn_004e0180(u32 self, volatile u32 first, volatile u32 second);
extern /* WARNING: Removing unreachable block (ram,0x004e150a) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void cm_fn_004e06e0(int param_1,int param_2,u32 *param_3,int param_4,int param_5);
extern void CM_CDECL cm_fn_004e30f0(u32 terms, volatile u32 offer, volatile u32 locale, volatile u32 slot, volatile u32 low);
extern u32 CM_CDECL cm_fn_0053b620(u32 arg);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_THISCALL cm_fn_0054c8e0(short *param_1,u32 *param_2,int param_3);
extern int CM_FASTCALL cm_fn_0054cfb0(short *param_1);
/* 0x0055f990 takes EAX, EDX and ECX in registers (regparm(3), as its accepted definition). */
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_0055f990( u32 incoming_eax, u32 incoming_edx, u32 self, volatile u32 a0, volatile u32 a1, volatile u32 a2, volatile u32 a3, volatile u32 a4, volatile u32 a5, volatile u32 a6, volatile u32 a7, volatile u32 a8, volatile u32 a9, volatile u32 a10, volatile u32 a11, volatile u32 a12, volatile u32 a13, volatile u32 a14, volatile u32 a15, volatile u32 a16, volatile u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern void cm_fn_005a53c0(void);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_CDECL cm_fn_005ed780(volatile u32 records, volatile u32 nrecords, volatile u32 selected, volatile u32 left, volatile u32 right, volatile u32 round_up);
extern u32 CM_THISCALL cm_fn_005fd930(u32 self, u32 manager);
extern char * cm_fn_0066f4e0(int param_1,char *param_2,...);
extern u32 cm_fn_0075db00(volatile u8 param_1, volatile u32 param_2);
extern u32 CM_THISCALL cm_fn_007ff010(u32 param_1, u32 param_2);
extern void CM_THISCALL cm_fn_007ff270(u32 param_1,u32 param_2,u32 param_3,u32 param_4);
extern void CM_THISCALL cm_fn_00803f80(u32 self,u32 param_1,u32 param_2);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_THISCALL cm_fn_0085e410(u32 self);
extern void CM_THISCALL cm_fn_0085fc50(u32 self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern char *CM_CDECL cm_fn_00867a00(s8 selector, s32 value);
extern u32 CM_CDECL cm_fn_00867ad0(u32 first, u32 second, u32 kind);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL __attribute__((regparm(2))) cm_fn_00945333( u32 eax_in, u32 edx_in, volatile u32 base_arg, volatile u32 count_arg, volatile u32 width_arg, volatile u32 compare_arg);
extern u32 CM_STDCALL cm_fn_009462bb(u32 param_1,u32 param_2,int param_3,void *param_4);
extern void CM_STDCALL cm_fn_009463af(u32 param_1,u32 param_2,u32 param_3,u32 param_4,u32 param_5);
/* NEEDS-REVIEW: ._0_1_, ._1_3_, ._2_2_, extraout_var, extraout_var_00, extraout_var_01, extraout_var_02, extraout_var_03, extraout_var_04, extraout_var_05, extraout_var_06, extraout_var_07, extraout_var_08, extraout_var_09, extraout_var_10, extraout_var_11, extraout_var_12, extraout_var_13, extraout_var_14, extraout_var_15, extraout_var_16, extraout_var_17, extraout_var_18, extraout_var_19, extraout_var_20, extra */

/* NOTE: Globals starting with '_' overlap smaller symbols at the same address */

u32 cm_fn_004deac0(void)

{
  char cVar1;
  u8 uVar2;
  u8 bVar3;
  char cVar4;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  u16 extraout_var __attribute__((unused));
  u16 extraout_var_00 __attribute__((unused));
  u16 extraout_var_01 __attribute__((unused));
  u16 extraout_var_02 __attribute__((unused));
  u16 extraout_var_03 __attribute__((unused));
  u16 extraout_var_04 __attribute__((unused));
  u16 extraout_var_05 __attribute__((unused));
  int iVar12 __attribute__((unused));
  u16 extraout_var_06 __attribute__((unused));
  u16 extraout_var_07 __attribute__((unused));
  u16 extraout_var_08 __attribute__((unused));
  u16 extraout_var_09 __attribute__((unused));
  u16 extraout_var_10 __attribute__((unused));
  u32 *puVar14;
  u16 extraout_var_11 __attribute__((unused));
  u16 extraout_var_12 __attribute__((unused));
  u16 extraout_var_13 __attribute__((unused));
  u16 extraout_var_14 __attribute__((unused));
  u16 extraout_var_15 __attribute__((unused));
  u16 extraout_var_16 __attribute__((unused));
  u16 extraout_var_17 __attribute__((unused));
  u16 extraout_var_18 __attribute__((unused));
  u16 extraout_var_19 __attribute__((unused));
  u32 uVar15;
  u32 uVar16;
  u16 extraout_var_20 __attribute__((unused));
  u16 extraout_var_21 __attribute__((unused));
  u16 extraout_var_22 __attribute__((unused));
  u16 extraout_var_23 __attribute__((unused));
  u16 extraout_var_24 __attribute__((unused));
  u16 extraout_var_25 __attribute__((unused));
  u16 extraout_var_26 __attribute__((unused));
  u16 extraout_var_27 __attribute__((unused));
  u16 extraout_var_28 __attribute__((unused));
  u16 extraout_var_29 __attribute__((unused));
  u16 extraout_var_30 __attribute__((unused));
  u16 extraout_var_31 __attribute__((unused));
  u16 extraout_var_32 __attribute__((unused));
  u16 extraout_var_33 __attribute__((unused));
  u16 extraout_var_34 __attribute__((unused));
  u16 extraout_var_35 __attribute__((unused));
  u16 extraout_var_36 __attribute__((unused));
  u16 extraout_var_37 __attribute__((unused));
  u16 extraout_var_38 __attribute__((unused));
  u16 extraout_var_39 __attribute__((unused));
  u16 extraout_var_40 __attribute__((unused));
  u16 extraout_var_41 __attribute__((unused));
  u16 extraout_var_42 __attribute__((unused));
  u16 extraout_var_43 __attribute__((unused));
  u32 uVar18;
  char *pcVar19;
  u32 *puVar20;
  char *pcVar21;
  u32 uVar23;
  u32 uVar24;
  u32 uVar25;
  int iStack_ef8 __attribute__((unused));
  int *local_ef4;
  u32 *local_ef0;
  int iStack_eec __attribute__((unused));
  u32 uStack_ee8;
  char cStack_ee1;
  int iStack_ee0;
  int *local_ed4;
  int iStack_ec4;
  u32 uStack_ec0;
  int iStack_ebc;
  u32 *local_eb8;
  int local_eb0;
  int *local_e88;
  union {
    u32 align;
    u8 bytes[0xef8 - 0xc];
  } buffers;
#define LOCAL(off) (buffers.bytes + (0xef8 - (off)))
#define WORD32(off) CM_GLOBAL(volatile u32, LOCAL(off))
#define BYTE(off) CM_GLOBAL(u8, LOCAL(off))
#define auStack_edc LOCAL(0xedc)
#define local_ed0 BYTE(0xed0)
#define local_ecf BYTE(0xecf)
#define local_ece BYTE(0xece)
#define local_eca BYTE(0xeca)
#define local_ec9 BYTE(0xec9)
#define uStack_ec8 BYTE(0xec8)
#define uStack_ec7 BYTE(0xec7)
#define uStack_ec6 BYTE(0xec6)
#define uStack_eac BYTE(0xeac)
#define uStack_eab BYTE(0xeab)
#define uStack_eaa BYTE(0xeaa)
#define uStack_ea9 BYTE(0xea9)
#define uStack_ea8 BYTE(0xea8)
#define uStack_ea7 BYTE(0xea7)
#define uStack_ea6 BYTE(0xea6)
#define uStack_ea5 BYTE(0xea5)
#define uStack_ea4 BYTE(0xea4)
#define uStack_ea0 CM_GLOBAL(volatile u8, LOCAL(0xea0))
#define uStack_e9c WORD32(0xe9c)
#define local_e98 WORD32(0xe98)
#define local_e90 CM_GLOBAL(void *, LOCAL(0xe90))
#define uStack_e8c WORD32(0xe8c)
#define local_e84 WORD32(0xe84)
#define uStack_e80 WORD32(0xe80)
#define uStack_e7c WORD32(0xe7c)
#define uStack_e78 WORD32(0xe78)
#define uStack_e74 WORD32(0xe74)
#define uStack_e70 WORD32(0xe70)
#define uStack_e6c WORD32(0xe6c)
#define uStack_e68 WORD32(0xe68)
#define local_e58 LOCAL(0xe58)
#define auStack_e54 LOCAL(0xe54)
#define uStack_d8c WORD32(0xd8c)
#define uStack_d88 WORD32(0xd88)
#define auStack_d80 LOCAL(0xd80)
#define uStack_cb8 WORD32(0xcb8)
#define uStack_cb4 WORD32(0xcb4)
#define auStack_cac LOCAL(0xcac)
#define uStack_be4 WORD32(0xbe4)
#define uStack_be0 WORD32(0xbe0)
#define local_bdc LOCAL(0xbdc)
#define auStack_adc LOCAL(0xadc)
#define local_9dc LOCAL(0x9dc)
#define auStack_8dc LOCAL(0x8dc)
#define acStack_7dc ((char *)LOCAL(0x7dc))
  volatile struct {
    void *prev;
    u8 *handler;
    u32 state;
  } frame;
  u32 cleanup_result;
#define local_4 frame.state
#define state_byte (*(volatile u8 *)&frame.state)
  int iVar11 __attribute__((unused));
  s16 sVar5 __attribute__((unused));
  u16 uVar13 __attribute__((unused));
  u16 uVar17 __attribute__((unused));
  u32 uVar22 __attribute__((unused));
  u32 uStack_ecc __attribute__((unused));
  u32 uStack_ee4 __attribute__((unused));
  int iStack_eb4 __attribute__((unused));
  
  local_ef4 = (int *)0;
  local_eb0 = 0;
  extraout_var = extraout_var_00 = extraout_var_01 = extraout_var_02 = extraout_var_03 = 0;
  extraout_var_04 = extraout_var_05 = extraout_var_06 = extraout_var_07 = extraout_var_08 = 0;
  extraout_var_09 = extraout_var_10 = extraout_var_11 = extraout_var_12 = extraout_var_13 = 0;
  extraout_var_14 = extraout_var_15 = extraout_var_16 = extraout_var_17 = extraout_var_18 = 0;
  extraout_var_19 = extraout_var_20 = extraout_var_21 = extraout_var_22 = extraout_var_23 = 0;
  extraout_var_24 = extraout_var_25 = extraout_var_26 = extraout_var_27 = extraout_var_28 = 0;
  extraout_var_29 = extraout_var_30 = extraout_var_31 = extraout_var_32 = extraout_var_33 = 0;
  extraout_var_34 = extraout_var_35 = extraout_var_36 = extraout_var_37 = extraout_var_38 = 0;
  extraout_var_39 = extraout_var_40 = extraout_var_41 = extraout_var_42 = extraout_var_43 = 0;
  local_4 = 0xffffffff;
  frame.handler = &LAB_00957184;
  frame.prev = ExceptionList;
  ExceptionList = (void *)&frame;
  local_ed0 = 2;
  local_ecf = 1;
  local_ece = 1;
  local_eca = 3;
  local_ec9 = 1;
  cm_fn_009463af((u32)(local_e58),0xd4,3,(u32)&LAB_004568f0,(u32)cm_fn_005a53c0);
  local_4 = 0;
  cm_fn_004ae590((u32)&local_e98, 0);
  state_byte = 1;
  uVar18 = 0xffffffff;
  iVar6 = cm_fn_007ff010(0xb74450, 0);
  puVar20 = (u32 *)((u32)DAT_00ae23bc + (u32)iVar6 * 0x6eu);
  local_ef0 = puVar20;
  local_e88 = (int *)cm_fn_007ff010(0xb74450, 3);
  if ((local_e88 != (int *)0x0) && (*local_e88 != 0)) {
    uVar18 = *(u32 *)(*local_e88 + 0x20);
  }
  uVar2 = cm_fn_007ff010(0xb74450, 8);
  local_ef4 = (int *)(((u32)local_ef4 & 0xffffff00u) | (u32)(u8)uVar2);
  if (puVar20 == (u32 *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009afc8c),0,0,local_9dc,local_bdc);
    uVar18 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                   uVar18, local_9dc, local_bdc, 0x56a);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    state_byte = 0;
    cm_fn_004ae630((u32)&local_e98);
    goto LAB_004e0158;
  }
  piVar7 = (int *)cm_fn_007ff010(0xb74450, 2);
  local_eb8 = (u32 *)CM_GLOBAL(volatile u32,
      CM_GLOBAL(volatile u32, 0xb74c26u + LANGUAGE_INDEX * 0x300u) + 0x39u);
  local_ed4 = piVar7;
  piVar8 = (int *)cm_fn_005fd930(DAT_00b63c98, 0);
  if (piVar7 == (int *)0x0) {
    uVar2 = cm_fn_007ff010(0xb74450, 0xd);
    local_eb0 = (int)(((u32)local_eb0 & 0xffffff00u) | (u32)(u8)uVar2);
    local_e90 = (void *)(u32)(cm_fn_00944cf1(0x50));
    state_byte = 2;
    if (local_e90 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)cm_fn_0085e410((u32)local_e90);
    }
    puVar14 = local_eb8;
    puVar20 = local_ef0;
    state_byte = 1;
    local_ed4 = piVar7;
    cm_fn_0085fc50((u32)piVar7,(u32)local_ef0,(u32)local_eb8,(u32)uVar18,(u32)local_eb0,
                   (u32)local_ef4,(u32)&local_e84,(u32)&uStack_e8c);
    cm_fn_007ff270(0xb74450,0x19,local_e84,0);
    {
      union { u32 u; float f; } ft_bits;
      ft_bits.u = uStack_e8c;
      long double ft_source = (long double)ft_bits.f * (long double)DAT_00968908;
      /* The conversion at preferred-image VA 0x004decf1 truncates the extended-precision product. */
      long long ft_result = (long long)ft_source;
      cm_fn_007ff270(0xb74450,0x1a,(u32)ft_result,0);
    }
    piVar9 = (int *)cm_fn_004cc9e0(MANAGER_SELF,*puVar20,*puVar14);
    if (((piVar9 == (int *)0x0) || (bVar3 = *(u8 *)((int)piVar9 + 0x35) & 0x3f, bVar3 == 5)) ||
       (bVar3 == 6)) {
      if ((*piVar8 != *piVar7) || (piVar8[1] != piVar7[1])) {
        *piVar8 = *piVar7;
        piVar8[1] = piVar7[1];
        piVar8[2] = piVar7[2];
        piVar8[3] = piVar7[3];
        piVar9 = piVar8 + 4;
        iVar6 = 3;
        do {
          *piVar9 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar9);
          piVar9 = piVar9 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        piVar9 = piVar8 + 7;
        do {
          *(u8 *)piVar9 = *(u8 *)((int)piVar9 + ((int)piVar7 - (int)piVar8));
          piVar9 = (int *)((int)piVar9 + 1);
        } while ((u8 *)((int)piVar9 + (-0x1c - (int)piVar8)) < (u8 *)0x5);
        *(u32 *)((int)piVar8 + 0x21) = *(u32 *)((int)piVar7 + 0x21);
        cm_fn_00417c10((u32 *)((char *)piVar8 + 0x25),(u32 *)auStack_edc,(u16 *)((char *)piVar7 + 0x25));
        cm_fn_00417c10((u32 *)((char *)piVar8 + 0x2d),(u32 *)auStack_edc,(u16 *)((char *)piVar7 + 0x2d));
        bVar3 = (((char)(*(char *)((int)piVar7 + 0x35) << 2) >> 2 ^ *(u8 *)((int)piVar8 + 0x35)) &
                0x3f) ^ *(u8 *)((int)piVar8 + 0x35);
        *(u8 *)((int)piVar8 + 0x35) = bVar3;
        bVar3 = (((char)(*(char *)((int)piVar7 + 0x35) << 1) >> 1 ^ bVar3) & 0x40) ^ bVar3;
        *(u8 *)((int)piVar8 + 0x35) = bVar3;
        *(u8 *)((int)piVar8 + 0x35) =
             ((bVar3 ^ *(u8 *)((int)piVar7 + 0x35)) & 0x7f) ^ *(u8 *)((int)piVar7 + 0x35);
        *(u32 *)((int)piVar8 + 0x36) = *(u32 *)((int)piVar7 + 0x36);
        *(u8 *)((int)piVar8 + 0x3a) = *(u8 *)((int)piVar7 + 0x3a);
        *(u16 *)((int)piVar8 + 0x3b) = *(u16 *)((int)piVar7 + 0x3b);
        *(u8 *)((int)piVar8 + 0x3d) = *(u8 *)((int)piVar7 + 0x3d);
        *(u8 *)((int)piVar8 + 0x3e) = *(u8 *)((int)piVar7 + 0x3e);
        *(u8 *)((int)piVar8 + 0x3f) = *(u8 *)((int)piVar7 + 0x3f);
        piVar8[0x10] = piVar7[0x10];
        CM_GLOBAL(volatile u8, (u32)piVar8 + 0x44u) = CM_GLOBAL(volatile u8, (u32)piVar7 + 0x44u);
        *(u32 *)((int)piVar8 + 0x45) = *(u32 *)((int)piVar7 + 0x45);
        *(u8 *)((int)piVar8 + 0x49) = *(u8 *)((int)piVar7 + 0x49);
        *(u32 *)((int)piVar8 + 0x4a) = *(u32 *)((int)piVar7 + 0x4a);
        *(u8 *)((int)piVar8 + 0x4e) = *(u8 *)((int)piVar7 + 0x4e);
        bVar3 = ((*(u8 *)((int)piVar8 + 0x4f) ^ *(u8 *)((int)piVar7 + 0x4f)) & 0xf) ^
                *(u8 *)((int)piVar8 + 0x4f);
        *(u8 *)((int)piVar8 + 0x4f) = bVar3;
        *(u8 *)((int)piVar8 + 0x4f) =
             ((bVar3 ^ *(u8 *)((int)piVar7 + 0x4f)) & 0xf) ^ *(u8 *)((int)piVar7 + 0x4f);
        cm_fn_004d4830(MANAGER_SELF,(u32)piVar7);
        iVar6 = cm_fn_007ff010(0xb74450, 0x15);
        if (iVar6 < piVar8[2]) {
          piVar8[2] = iVar6;
        }
      }
    }
    else {
      *piVar8 = *piVar9;
      piVar8[1] = piVar9[1];
      piVar8[2] = piVar9[2];
      piVar8[3] = piVar9[3];
      piVar10 = piVar8 + 4;
      iVar6 = 3;
      do {
        *piVar10 = *(int *)(((int)piVar9 - (int)piVar8) + (int)piVar10);
        piVar10 = piVar10 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      piVar10 = piVar8 + 7;
      do {
        *(u8 *)piVar10 = *(u8 *)((int)piVar10 + ((int)piVar9 - (int)piVar8));
        piVar10 = (int *)((int)piVar10 + 1);
      } while ((u8 *)((-0x1c - (int)piVar8) + (int)piVar10) < (u8 *)0x5);
      *(u32 *)((int)piVar8 + 0x21) = *(u32 *)((int)piVar9 + 0x21);
      cm_fn_00417c10((u32 *)((char *)piVar8 + 0x25),(u32 *)auStack_edc,(u16 *)((char *)piVar9 + 0x25));
      cm_fn_00417c10((u32 *)((char *)piVar8 + 0x2d),(u32 *)auStack_edc,(u16 *)((char *)piVar9 + 0x2d));
      bVar3 = (((char)(*(char *)((int)piVar9 + 0x35) << 2) >> 2 ^ *(u8 *)((int)piVar8 + 0x35)) &
              0x3f) ^ *(u8 *)((int)piVar8 + 0x35);
      *(u8 *)((int)piVar8 + 0x35) = bVar3;
      bVar3 = (((char)(*(char *)((int)piVar9 + 0x35) << 1) >> 1 ^ bVar3) & 0x40) ^ bVar3;
      *(u8 *)((int)piVar8 + 0x35) = bVar3;
      *(u8 *)((int)piVar8 + 0x35) =
           ((*(u8 *)((int)piVar9 + 0x35) ^ bVar3) & 0x7f) ^ *(u8 *)((int)piVar9 + 0x35);
      *(u32 *)((int)piVar8 + 0x36) = *(u32 *)((int)piVar9 + 0x36);
      *(u8 *)((int)piVar8 + 0x3a) = *(u8 *)((int)piVar9 + 0x3a);
      *(u16 *)((int)piVar8 + 0x3b) = *(u16 *)((int)piVar9 + 0x3b);
      *(u8 *)((int)piVar8 + 0x3d) = *(u8 *)((int)piVar9 + 0x3d);
      *(u8 *)((int)piVar8 + 0x3e) = *(u8 *)((int)piVar9 + 0x3e);
      *(u8 *)((int)piVar8 + 0x3f) = *(u8 *)((int)piVar9 + 0x3f);
      piVar8[0x10] = piVar9[0x10];
      CM_GLOBAL(volatile u8, (u32)piVar8 + 0x44u) = CM_GLOBAL(volatile u8, (u32)piVar9 + 0x44u);
      *(u32 *)((int)piVar8 + 0x45) = *(u32 *)((int)piVar9 + 0x45);
      *(u8 *)((int)piVar8 + 0x49) = *(u8 *)((int)piVar9 + 0x49);
      *(u32 *)((int)piVar8 + 0x4a) = *(u32 *)((int)piVar9 + 0x4a);
      *(u8 *)((int)piVar8 + 0x4e) = *(u8 *)((int)piVar9 + 0x4e);
      bVar3 = ((*(u8 *)((int)piVar8 + 0x4f) ^ *(u8 *)((int)piVar9 + 0x4f)) & 0xf) ^
              *(u8 *)((int)piVar8 + 0x4f);
      *(u8 *)((int)piVar8 + 0x4f) = bVar3;
      *(u8 *)((int)piVar8 + 0x4f) =
           ((bVar3 ^ *(u8 *)((int)piVar9 + 0x4f)) & 0xf) ^ *(u8 *)((int)piVar9 + 0x4f);
      iVar6 = cm_fn_007ff010(0xb74450, 0x15);
      if (iVar6 < piVar8[2]) {
        piVar8[2] = iVar6;
      }
      cm_fn_007ff270(0xb74450,8,(int)*(char *)((int)piVar9 + 0x61),0);
      local_ef4 = (int *)(((u32)local_ef4 & 0xffffff00u) | (u32)(u8)*(u8 *)((char *)piVar9 + 0x61));
    }
    iVar6 = cm_fn_004cf5a0(MANAGER_SELF,(u32)local_ef0);
    if ((iVar6 == 0) || (*(int *)(iVar6 + 4) != piVar8[1])) {
      u32 date = cm_fn_0054c8e0((short *)0xae2c90,(u32 *)auStack_edc,0x20);
      state_byte = 3;
      cVar4 = cm_fn_0054cfb0((short *)date);
      cm_fn_007ff270(0xb74450,9,(s8)cVar4,0);
      state_byte = 1;
      iVar6 = cm_fn_0054c8e0((short *)0xae2c90,(u32 *)auStack_edc,0x20);
      date = CM_GLOBAL(volatile u16, (u32)iVar6 + 2u);
      state_byte = 4;
      cm_fn_007ff270(0xb74450,10,date,0);
      state_byte = 1;
    }
    else {
      cVar4 = cm_fn_0054cfb0((short *)((u32)iVar6 + 0x2du));
      cm_fn_007ff270(0xb74450,9,(s8)cVar4,0);
      cm_fn_007ff270(0xb74450,10,*(u16 *)(iVar6 + 0x2f),0);
    }
    cm_fn_007ff270(0xb74450,2,(int)(piVar7),0);
    cVar4 = cm_fn_0054cfb0((short *)((u32)piVar7 + 0x2du));
    cm_fn_007ff270(0xb74450,0xb,(s8)cVar4,0);
    cm_fn_007ff270(0xb74450,0xc,*(u16 *)((int)piVar7 + 0x2f),0);
    puVar20 = local_ef0;
  }
  cVar4 = cm_fn_007ff010(0xb74450, 1);
  cStack_ee1 = cVar4;
  cm_fn_0041c790((u32)puVar20,0,0);
  _DAT_00ae1080 = cm_fn_004cf5a0(MANAGER_SELF,(u32)puVar20);
  if ((_DAT_00ae1080 == 0) || ((*(u8 *)(_DAT_00ae1080 + 0x35) & 0x3f) == 5)) {
LAB_004df262:
    uStack_ec0 = (u32)(((u32)uStack_ec0 & 0xffff0000u) | (u32)DAT_00aebdf0);
    uStack_ee8 = (u32)(((u32)uStack_ee8 & 0xffff0000u) | (u32)DAT_00ae3184);
  }
  else {
    puVar14 = (u32 *)(DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245);
    if ((puVar14 == (u32 *)0x0) ||
       ((puVar14 != local_eb8 ||
        (iVar6 = cm_fn_0053b620((((u32)(*(int *)(_DAT_00ae1080 + 4) * 0x91) & 0xffffff00u) |
                                       (u32)(u8)*(u8 *)((char *)puVar20 + 0x3d))), iVar6 == 0))))
    goto LAB_004df262;
    cm_fn_0053b640((u32)(puVar14),1,(u32)(&uStack_ec0),(u32)(&uStack_ee8));
    uVar18 = cm_fn_00804030(0xb74450,0x69,0xf,0x78,0x23,0x30,uStack_ee8,0xc,1,uStack_ec0,0,0,0);
    uVar18 = cm_fn_0055fba0(LANGUAGE_TABLE_SELF,0,0,0,0,0,0,0,0,0x30,CONCAT22(extraout_var_11,DAT_00ae31aa),uVar18);
    puVar14 = (u32 *)((int)puVar14 + 0xd7);
    {
      u32 fill_ret = (u32)cm_fn_00945333(uVar18,LANGUAGE_INDEX * 0x300u,(u32)puVar14,0x32,4,(u32)&LAB_004e5850);
      cm_fn_00945333(fill_ret,LANGUAGE_INDEX * 0x300u,(u32)puVar14,0x14,4,(u32)&LAB_0053ff60);
    }
    iStack_ee0 = 0x14;
    do {
      puVar20 = (u32 *)*puVar14;
      if ((puVar20 != (u32 *)0x0) && (puVar20 != local_ef0)) {
        cm_fn_0053dba0((u32)(puVar20),(u32)(&DAT_00de1f64),2000,4);
        cm_fn_0055f990(LANGUAGE_INDEX,CONCAT22(extraout_var_11,DAT_00ae31aa),LANGUAGE_TABLE_SELF,
                      2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_28,DAT_00ae31aa),
                     CONCAT22(extraout_var_12,DAT_00aebdec),1,1,CONCAT22(extraout_var,DAT_00aebdea),
                     (u32)&DAT_00de1f64,0,3,*puVar20,uVar18);
      }
      puVar14 = puVar14 + 1;
      iStack_ee0 = iStack_ee0 + -1;
    } while (iStack_ee0 != 0);
    iStack_ee0 = 0;
    cVar4 = cStack_ee1;
  }
  if (local_eb8 != (u32 *)0x0) {
    cm_fn_0053b640((u32)(local_eb8),1,(u32)(&uStack_ec0),(u32)(&uStack_ee8));
  }
  puVar20 = local_ef0;
  cm_fn_0053dba0((u32)(local_ef0),(u32)(acStack_7dc),2000,1);
  if (*(int *)((int)puVar20 + 0x39) == 0) {
    uVar16 = 0xffffffff;
    pcVar19 = acStack_7dc;
    do {
      pcVar21 = pcVar19;
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      pcVar21 = pcVar19 + 1;
      cVar1 = *pcVar19;
      pcVar19 = pcVar21;
    } while (cVar1 != '\0');
    uVar16 = ~uVar16;
    pcVar19 = pcVar21 + -uVar16;
    pcVar21 = (char *)&DAT_00de1f64;
    for (uVar15 = uVar16 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
      *(u32 *)pcVar21 = *(u32 *)pcVar19;
      pcVar19 = pcVar19 + 4;
      pcVar21 = pcVar21 + 4;
    }
    for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *pcVar21 = *pcVar19;
      pcVar19 = pcVar19 + 1;
      pcVar21 = pcVar21 + 1;
    }
    cm_fn_004ae660((u32)&local_e98,(u32)&DAT_00de1f64);
    puVar20 = local_ef0;
  }
  else {
    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s__s___s__009a3d8c),acStack_7dc,*(int *)((int)puVar20 + 0x39) + 0x38);
    u32 club;
    cm_fn_004ae660((u32)&local_e98,(u32)&DAT_00de1f64);
    club = CM_GLOBAL(volatile u32, (u32)puVar20 + 0x39u);
    cm_fn_004ae8a0((u32)&local_e98,(const char *)(club + 0x38u),0x7d5,club);
  }
  uVar18 = cm_fn_0055fba0(LANGUAGE_TABLE_SELF,100,10,0x316,0x46,1,0,1,0,0x30,uStack_ee8,0xffffffff);
  uStack_e80 = 0;
  cm_fn_004aeaf0((int *)&local_e98,(u16)uVar18,100,0x316,(int *)&uStack_e80,7,(u16)uStack_ec0,1,0);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Offer_Contract_009aff10);
  cm_fn_00803f80(UI_SELF,(u32)(&DAT_00de1f64),1);
  if ((DAT_00ae233c == '\x01') && (iVar6 = cm_fn_007ff010(0xb74450, 0x1d), iVar6 != 0)) {
    cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___Button_link_009afed4,(u32)&DAT_00ad9c64);
    cm_fn_00804030(0xb74450,0x2da,0x55,0x311,0x69,0x30,CONCAT22(extraout_var_00,DAT_00aebe04),0xc,1,
                 CONCAT22(extraout_var_29,DAT_00ae3184),(u32)&DAT_00de1f64,0x31,0);
  }
  iStack_ec4 = 0x8c;
  iStack_ebc = 0x221;
  iVar6 = cm_fn_0053b620((u32)(local_ef4));
  if (iVar6 != 0) {
    cm_fn_0066f4e0((int)(auStack_e54),s_Basic_009afecc);
    uStack_d8c = 0xc;
    uStack_d88 = 1;
    cm_fn_0066f4e0((int)(auStack_d80),s_Bonuses_009afec4);
    uStack_cb8 = 0xc;
    uStack_cb4 = 2;
    cm_fn_0066f4e0((int)(auStack_cac),s_Clauses_009afebc);
    uStack_be4 = 0xc;
    uStack_be0 = 3;
    cm_fn_005ed780((u32)local_e58,3,(u32)cVar4,(u32)&iStack_ec4,(u32)&iStack_ebc,1);
  }
  iVar12 = iStack_ebc;
  iVar6 = iStack_ec4;
  if (cVar4 == '\x01') {
    cm_fn_004e06e0((int)(piVar8),(int)(local_ed4),puVar20,iStack_ec4,iStack_ebc);
  }
  else if (cVar4 == '\x02') {
    cm_fn_004e30f0((u32)(piVar8),(u32)local_ed4,(u32)puVar20,(u32)iStack_ec4,(u32)iStack_ebc);
  }
  else if (cVar4 == '\x03') {
    iStack_ef8 = 0;
    uStack_e9c = 0xffffffff;
    uStack_ec8 = 2;
    uStack_ec7 = 1;
    uStack_ec6 = 0x24;
    uStack_eac = 2;
    uStack_eab = 1;
    uStack_eaa = 0xe;
    uStack_ea9 = 2;
    uStack_ea8 = 8;
    uStack_ea7 = 2;
    uStack_ea6 = 2;
    uStack_ea5 = 2;
    uStack_ea4 = 6;
    cm_fn_004ae590((u32)auStack_edc,0);
    iStack_eec = 0;
    iStack_ee0 = 0;
    state_byte = 6;
    uStack_e7c = 0;
    uStack_e78 = 100000;
    uStack_e74 = 250000;
    uStack_e70 = 500000;
    uStack_e6c = 1000000;
    uStack_e68 = 2500000;
    WORD32(0xe64) = 5000000;
    WORD32(0xe60) = 10000000;
    WORD32(0xe5c) = 15000000;
    local_eb0 = (int)cm_fn_004d4660(MANAGER_SELF,(u32)local_ed4);
    iVar11 = cm_fn_005e5cd0(3);
    local_ef4 = (int *)(((u32)local_ef4 & 0xffff0000u) | (u32)DAT_00ae3184);
    uStack_ea0 = (u8)((s32)((u32)iVar12 - (u32)iVar6) / iVar11);
    uVar18 = cm_fn_0055fba0(LANGUAGE_TABLE_SELF,0x6e,iVar6,0x30c,iVar12,3,(u32)&uStack_ec8,uStack_ea0,0,2,(u32)local_ef4,0xffffffff);
    local_ef4 = (int *)(((u32)local_ef4 & 0xffff0000u) | (u32)DAT_00ae3184);
    uVar24 = cm_fn_0055fba0(LANGUAGE_TABLE_SELF,0x6e,iVar6,0x30c,iVar12,9,(u32)&uStack_eac,uStack_ea0,0,1,(u32)local_ef4,0xffffffff);
    cm_fn_0066f4e0((int)&DAT_00de1f64,s_Offer_player_the_following_claus_009afe94);
    cm_fn_004ae660((u32)auStack_edc,(u32)&DAT_00de1f64);
    iVar6 = 0;
    cm_fn_004aeaf0((int *)auStack_edc,(u16)uVar18,0x78,0x302,&iStack_ef8,3,DAT_00ae3184,0,0);
    iStack_ef8 = iStack_ef8 + 2;
    local_e90 = (void *)((int)local_ed4 - (int)piVar8);
    local_ef4 = piVar8 + 7;
    iStack_eb4 = 0;
    do {
      if ((((short)iVar6 != 4) && (piVar8[1] != -1)) &&
         (iVar12 = cm_fn_00867ad0((u32)local_ef0,DAT_00ae23b4 + piVar8[1] * 0x245,iVar6), iVar12 != 0)) {
        if ((*(char *)((int)local_e90 + (int)local_ef4) != '\0') && (local_eb0 != 0)) {
          cm_fn_00804100(0xb74450,uVar18,1,iStack_ef8,1,0,0xc,3,CONCAT22(extraout_var_13,DAT_00aebdd4),
                       (u32)&DAT_00989ad8);
        }
       if (CM_GLOBAL(volatile u8, local_ef4) == 1) {
          cm_fn_00867a00(iVar6,(u32)&DAT_00de1f64);
          cm_fn_008040a0(0xb74450,uVar18,2,iStack_ef8,1,0,1,3,CONCAT22(extraout_var_30,DAT_00ae3184),
                       (u32)&DAT_00de1f64,0x13,iStack_eb4);
          iStack_eec = 1;
        }
        else {
          cm_fn_00867a00(iVar6,(u32)&DAT_00de1f64);
          cm_fn_008040a0(0xb74450,uVar18,2,iStack_ef8,1,0,1,3,CONCAT22(extraout_var_31,DAT_00ae317e),
                       (u32)&DAT_00de1f64,0x12,iStack_eb4);
        }
        iStack_ef8 = iStack_ef8 + 1;
      }
      iVar6 = iVar6 + 1;
      iStack_eb4 = iStack_eb4 + 1;
      local_ef4 = (int *)((int)local_ef4 + 1);
    } while ((short)iVar6 < 5);
    iStack_ef8 = iStack_ef8 + 1;
    if (iStack_eec == 0) {
      cm_fn_0066f4e0((u32)&DAT_00de1f64,s_Clause_Release_Fee_009afe80);
      cm_fn_00804100(0xb74450,uVar18,2,iStack_ef8,1,0,1,3,CONCAT22(extraout_var_04,DAT_00ae317e),(u32)&DAT_00de1f64)
      ;
      cm_fn_00804100(0xb74450,uVar24,3,iStack_ef8,0x30,CONCAT22(extraout_var_05,DAT_00aebe04),0x2c,3,
                   CONCAT22(extraout_var_32,DAT_00ae3184),(u32)&DAT_0098ba0c);
      iStack_eec = *(int *)((int)piVar8 + 0x21);
      state_byte = 8;
      cm_fn_00450aa0((u32)&iStack_eec,(u32)&DAT_00de1f64,2000,6);
      uVar16 = 0xffffffff;
      pcVar19 = (char *)&DAT_00de1f64;
      do {
        if (uVar16 == 0) break;
        uVar16 = uVar16 - 1;
        cVar4 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      } while (cVar4 != '\0');
      uVar13 = extraout_var_33;
      if (8 < ~uVar16 - 1) {
        cm_fn_00450aa0((u32)&iStack_eec,(u32)&DAT_00de1f64,2000,5);
        uVar13 = extraout_var_34;
      }
      cm_fn_00804100(0xb74450,uVar24,4,iStack_ef8,1,0,0x2c,3,CONCAT22(uVar13,DAT_00ae3184),(u32)&DAT_00de1f64);
      cm_fn_00804100(0xb74450,uVar24,5,iStack_ef8,0x30,CONCAT22(extraout_var_35,DAT_00aebe04),0x2c,3,
                   CONCAT22(extraout_var_18,DAT_00ae3184),(u32)&DAT_009afe7c);
      cm_fn_00804100(0xb74450,uVar24,6,iStack_ef8,0x30,CONCAT22(extraout_var_36,DAT_00aebe04),0x2c,3,
                   CONCAT22(extraout_var_19,DAT_00ae3184),(u32)&DAT_009afe78);
    }
    else {
      local_ef4 = *(int **)((int)piVar8 + 0x21);
      state_byte = 7;
      cm_fn_0066f4e0((u32)&DAT_00de1f64,s_Clause_Release_Fee_009afe80);
      cm_fn_00804100(0xb74450,uVar18,2,iStack_ef8,1,0,1,3,CONCAT22(extraout_var_14,DAT_00ae3184),(u32)&DAT_00de1f64)
      ;
      if (*(char *)((int)piVar8 + 0x1d) == '\x01') {
        iStack_eec = cm_fn_007ff010(0xb74450, 0x17);
      }
      else {
        iStack_eec = 5;
      }
      if (iStack_eec < (int)local_ef4) {
        sVar5 = cm_fn_008040a0(0xb74450,uVar24,3,iStack_ef8,0x30,DAT_00aebe04,0xc,3,DAT_00ae3184,(u32)&DAT_0098ba0c,
                             0x28,0);
      }
      else {
        sVar5 = cm_fn_00804100(0xb74450,uVar24,3,iStack_ef8,0x30,DAT_00aebe04,0x2c,3,DAT_00ae3184,(u32)&DAT_0098ba0c
                            );
      }
      cm_fn_007ff270(0xb74450,0xe,(int)sVar5,0);
      uVar25 = 6;
      {
        unsigned long long fmt_result = cm_fn_0043f460((const int *)&local_ef4, 6);
        cm_fn_00441c10((u32)&DAT_00de1f64,2000,(u32)fmt_result,(u32)(fmt_result >> 32),uVar25);
      }
      uVar16 = 0xffffffff;
      pcVar19 = (char *)&DAT_00de1f64;
      do {
        if (uVar16 == 0) break;
        uVar16 = uVar16 - 1;
        cVar4 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      } while (cVar4 != '\0');
      if (8 < ~uVar16 - 1) {
        uVar25 = 5;
        {
          unsigned long long fmt_result = cm_fn_0043f460((const int *)&local_ef4, 5);
          cm_fn_00441c10((u32)&DAT_00de1f64,2000,(u32)fmt_result,(u32)(fmt_result >> 32),uVar25);
        }
      }
      uVar25 = cm_fn_008040a0(0xb74450,uVar24,4,iStack_ef8,1,0,0xc,3,DAT_00ae3184,(u32)&DAT_00de1f64,0,0);
      uStack_e9c = cm_fn_00456850(UI_SELF,uVar25);
      if ((int)local_ef4 < 50000000) {
        cm_fn_008040a0(0xb74450,uVar24,5,iStack_ef8,0x30,CONCAT22(extraout_var_15,DAT_00aebe04),0xc,3,
                     DAT_00ae3184,(u32)&DAT_009afe7c,0x27,0);
        uVar13 = extraout_var_03;
        uVar17 = extraout_var_17;
      }
      else {
        cm_fn_00804100(0xb74450,uVar24,5,iStack_ef8,0x30,CONCAT22(extraout_var_15,DAT_00aebe04),0x2c,3,
                     DAT_00ae3184,(u32)&DAT_009afe7c);
        uVar13 = extraout_var_02;
        uVar17 = extraout_var_16;
      }
      cm_fn_008040a0(0xb74450,uVar24,6,iStack_ef8,0x30,CONCAT22(uVar17,DAT_00aebe04),0xc,3,
                   CONCAT22(uVar13,DAT_00ae3184),(u32)&DAT_009afe78,0x29,0);
    }
    iStack_ef8 = iStack_ef8 + 2;
    state_byte = 6;
    cm_fn_0066f4e0((u32)&DAT_00de1f64,s_Non_Release_Fee_Clauses___009afe5c);
    cm_fn_004ae660((u32)auStack_edc,(u32)&DAT_00de1f64);
    cm_fn_004aeaf0((int *)auStack_edc,(u16)uVar18,0x78,0x302,&iStack_ef8,3,DAT_00ae3184,0,0);
    iVar6 = local_eb0;
    iStack_ef8 = iStack_ef8 + 2;
    sVar5 = 0;
    do {
      if (((sVar5 == 4) && (piVar8[1] != -1)) &&
         (iVar12 = cm_fn_00867ad0((u32)local_ef0,DAT_00ae23b4 + piVar8[1] * 0x245,4), iVar12 != 0)) {
        if ((((const volatile unsigned char *)local_ed4)[0x20] != 0) && (iVar6 != 0)) {
          cm_fn_00804100(0xb74450,uVar18,1,iStack_ef8,1,0,0xc,3,DAT_00aebdd4,(u32)&DAT_00989ad8);
        }
        if (((const volatile unsigned char *)piVar8)[0x20] == 1) {
          cm_fn_00867a00(4,(u32)&DAT_00de1f64);
          uVar24 = CONCAT22(extraout_var_37,DAT_00ae3184);
          uVar25 = 0x13;
        }
        else {
          cm_fn_00867a00(4,(u32)&DAT_00de1f64);
          uVar24 = CONCAT22(extraout_var_21,DAT_00ae317e);
          uVar25 = 0x12;
        }
        cm_fn_008040a0(0xb74450,uVar18,2,iStack_ef8,1,0,1,3,uVar24,(u32)&DAT_00de1f64,uVar25,4);
        iStack_ef8 = iStack_ef8 + 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 5);
    iStack_ef8 = iStack_ef8 + 1;
    if (iVar6 != 0) {
      iStack_ef8 = (s8)uStack_ea0 - 1;
      cm_fn_0066f4e0((u32)&DAT_00de1f64,s___Requested_by_the_player_009afe40);
      cm_fn_004ae660((u32)auStack_edc,(u32)&DAT_00de1f64);
      cm_fn_004aeaf0((int *)auStack_edc,(u16)uVar18,0x78,0x302,&iStack_ef8,3,DAT_00aebdd4,0,0);
    }
    uVar18 = uStack_e9c;
    iVar6 = iStack_eec;
    if ((s16)uVar18 != -1) {
      iVar12 = 0;
      do {
        cm_fn_0043f720((u32)&iStack_ee0,(u32)iVar12,(u32)&uStack_e7c,9);
        cm_fn_00450aa0((u32)&iStack_ee0,(u32)&DAT_00de1f64,2000,5);
        if (iStack_ee0 < iVar6) {
          cm_fn_004e0180(UI_SELF,uVar18,(u32)&DAT_00de1f64);
        }
        else {
          cm_fn_00415640(UI_SELF,uVar18,(u32)&DAT_00de1f64,0x26,iStack_ee0);
        }
        iVar12 = iVar12 + 1;
      } while ((short)iVar12 < 9);
    }
    state_byte = 1;
    cm_fn_004ae630((u32)auStack_edc);
  }
  else {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009afc8c),0,0,auStack_adc,auStack_8dc);
    uVar18 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                   uVar18, auStack_adc, auStack_8dc, 0x662);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
  }
  cm_fn_0075db00(4,0);
  if (local_e88 == (int *)0x0) {
    iVar6 = cm_fn_004cc9e0(MANAGER_SELF,*local_ef0,*local_eb8);
    if (((iVar6 == 0) || (*(char *)(iVar6 + 0x50) == '\x04')) || (*(char *)(iVar6 + 0x50) == '\x01')
       ) {
      uVar18 = cm_fn_0055fba0(LANGUAGE_TABLE_SELF,100,0x22b,0x316,0x24e,2,(u32)(&local_eca),1,0,1,uStack_ee8,0xffffffff);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Cancel_0098a1a0);
      cm_fn_008040a0(0xb74450,uVar18,0,0,0x30,CONCAT22(extraout_var_10,DAT_00ae317e),0xc,3,
                   CONCAT22(extraout_var_42,DAT_00ae3184),(u32)&DAT_00de1f64,0x1b,0);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Offer_0098e6e8);
      uVar25 = CONCAT22(extraout_var_27,DAT_00ae3184);
      uVar24 = CONCAT22(extraout_var_43,DAT_00ae317e);
      uVar23 = 1;
    }
    else {
      uVar18 = cm_fn_0055fba0(LANGUAGE_TABLE_SELF,100,0x22b,0x316,0x24e,3,(u32)(&local_ed0),1,0,1,uStack_ee8,0xffffffff);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_009880a8));
      cm_fn_008040a0(0xb74450,uVar18,0,0,0x30,CONCAT22(extraout_var_08,DAT_00ae317e),0xc,3,
                   CONCAT22(extraout_var_40,DAT_00ae3184),(u32)&DAT_00de1f64,0x1b,0);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Cancel_0098a1a0);
      cm_fn_008040a0(0xb74450,uVar18,1,0,0x30,CONCAT22(extraout_var_41,DAT_00ae317e),0xc,3,
                   CONCAT22(extraout_var_25,DAT_00ae3184),(u32)&DAT_00de1f64,2,0);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Offer_0098e6e8);
      uVar25 = CONCAT22(extraout_var_09,DAT_00ae3184);
      uVar24 = CONCAT22(extraout_var_26,DAT_00ae317e);
      uVar23 = 2;
    }
  }
  else {
    uVar18 = cm_fn_0055fba0(LANGUAGE_TABLE_SELF,100,0x22b,0x316,0x24e,3,(u32)(&local_ed0),1,0,1,uStack_ee8,0xffffffff);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_009880a8));
    cm_fn_008040a0(0xb74450,uVar18,0,0,0x30,CONCAT22(extraout_var_38,DAT_00ae317e),0xc,3,
                 CONCAT22(extraout_var_23,DAT_00ae3184),(u32)&DAT_00de1f64,0x1b,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Cancel_0098a1a0);
    cm_fn_008040a0(0xb74450,uVar18,1,0,0x30,CONCAT22(extraout_var_24,DAT_00ae317e),0xc,3,
                 CONCAT22(extraout_var_06,DAT_00ae3184),(u32)&DAT_00de1f64,2,0);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Offer_0098e6e8);
    uVar25 = CONCAT22(extraout_var_39,DAT_00ae3184);
    uVar24 = CONCAT22(extraout_var_07,DAT_00ae317e);
    uVar23 = 2;
  }
  cm_fn_008040a0(0xb74450,uVar18,uVar23,0,0x30,uVar24,0xc,3,uVar25,(u32)(&DAT_00de1f64),1,0);
  state_byte = 0;
  cm_fn_004ae630((u32)&local_e98);
LAB_004e0158:
  local_4 = 0xffffffff;
  cleanup_result = cm_fn_009462bb((u32)(local_e58),0xd4,3,cm_fn_005a53c0);
  ExceptionList = frame.prev;
  return cleanup_result;
#undef state_byte
#undef local_4
}
