/* Draft for preferred-image VA 0x0044c650, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* Repair status: `cmre test --c` still reports mismatches (for example case 9, where the
   original ends in an error and this candidate faults, and cases 23/30, whose messages and
   outcomes still differ).  The remaining differences are in the later cases of the second
   command switch, whose 0x0066f4e0 argument lists are still the draft's (the original pushes
   eight arguments, the draft fewer) and in the values those calls substitute.  This file is
   an unvalidated candidate: it does not pass the semantic gate and must not be accepted
   until the remaining cases match. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 2542: cast argument 2 of cm_fn_005e8290 to (const char *); line 2541: cast argument 2 of cm_fn_00944c9f to (u32); line 2541: cast argument 1 of cm_fn_00944c9f to (u32); line 2540: cast assigned value to (u32); line 2539: cast argument 1 of cm_fn_00944cff to (u32); line 2524: cast argument 1 of cm_fn_0066f4e0 to (int); line 2499: cast argument 4 of cm_fn_0053e140 to (u32); line 2486: cast argument 1 of cm_fn_00450aa0 to (const int *); line 2447: cast argument 1 of cm_fn_00450aa0 to (const int *); line 2410: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 2410: cast argument 1 of cm_fn_004ae8a0 to (u32); line 2409: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 2409: cast argument 1 of cm_fn_004ae8a0 to (u32); line 2397: cast argument 1 of cm_fn_00450aa0 to (const int *); line 2344: cast argument 4 of cm_fn_0053e140 to (u32); line 2333: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 2333: cast argument 1 of cm_fn_004ae8a0 to (u32); line 2332: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 2332: cast argument 1 of cm_fn_004ae8a0 to (u32); line 2320: cast argument 1 of cm_fn_00450aa0 to (const int *); line 2267: cast argument 4 of cm_fn_0053e140 to (u32); line 2256: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 2256: cast argument 1 of cm_fn_004ae8a0 to (u32); line 2228: cast argument 4 of cm_fn_0053e140 to (u32); line 2217: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 2217: cast argument 1 of cm_fn_004ae8a0 */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT13(a, b) ((u32)(((u32)(u8)(a) << 24) | ((u32)(b) & 0xffffffu)))
#define CONCAT12(a, b) ((u32)(((u32)(u8)(a) << 16) | ((u32)(u16)(b))))
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define CONCAT44(a, b) ((unsigned long long)(((unsigned long long)(u32)(a) << 32) | (unsigned long long)(u32)(b)))
#pragma GCC diagnostic ignored "-Wunused-variable"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#pragma GCC diagnostic ignored "-Wpointer-sign"
#pragma GCC diagnostic ignored "-Wint-conversion"
#pragma GCC diagnostic ignored "-Wincompatible-pointer-types"
#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae235c CM_GLOBAL(int, 0x00ae235c)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b6b7c0 CM_GLOBAL(u32, 0x00b6b7c0)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_00955680 CM_GLOBAL(u8, 0x00955680)
#define _4_2f___a_0098cb10 ((char *)0x0098cb10)
#define __0098c394 ((char *)0x0098c394)
#define __0098de00 ((char *)0x0098de00)
#define _assists_made_b_0098cbb4 ((char *)0x0098cbb4)
#define _d___goal_0098ce44 ((char *)0x0098ce44)
#define _d___goal_0098ceac ((char *)0x0098ceac)
#define _d___yell_0098c9fc ((char *)0x0098c9fc)
#define _goals_scored_by_0098cc24 ((char *)0x0098cc24)
#define _goals_scored_by_0098ccd8 ((char *)0x0098ccd8)
#define _goals_scored_by_0098cd8c ((char *)0x0098cd8c)
#define _has_become____0098c668 ((char *)0x0098c668)
#define _ld___gam_0098cf0c ((char *)0x0098cf0c)
#define _ld___gam_0098cf80 ((char *)0x0098cf80)
#define _ld___gam_0098cfec ((char *)0x0098cfec)
#define _ld___gam_0098d074 ((char *)0x0098d074)
#define _league_ap_0098c980 ((char *)0x0098c980)
#define _league_goals_sc_0098c90c ((char *)0x0098c90c)
#define _man_of_t_0098ca88 ((char *)0x0098ca88)
#define _part_exchange_tr_0098c4c8 ((char *)0x0098c4c8)
#define _part_exchange_tr_0098c5d8 ((char *)0x0098c5d8)
#define _s___0098c3f0 ((char *)0x0098c3f0)
#define _s___0098c448 ((char *)0x0098c448)
#define _s___0098c554 ((char *)0x0098c554)
#define _s___scor_0098d0fc ((char *)0x0098d0fc)
#define _s___scor_0098d1a4 ((char *)0x0098d1a4)
#define _s___scor_0098d250 ((char *)0x0098d250)
#define _s___scor_0098d2f8 ((char *)0x0098d2f8)
#define _s___scor_0098d394 ((char *)0x0098d394)
#define _s___scor_0098d438 ((char *)0x0098d438)
#define _s___scor_0098d4d8 ((char *)0x0098d4d8)
#define _s___scor_0098d570 ((char *)0x0098d570)
#define _s___scor_0098d608 ((char *)0x0098d608)
#define _s___scor_0098d6a4 ((char *)0x0098d6a4)
#define _s___scor_0098d740 ((char *)0x0098d740)
#define _s___scor_0098d7dc ((char *)0x0098d7dc)
#define _s___scor_0098d878 ((char *)0x0098d878)
#define _s___scor_0098d908 ((char *)0x0098d908)
#define _s___scor_0098d998 ((char *)0x0098d998)
#define _s__appearance_0098c6e0 ((char *)0x0098c6e0)
#define _s__appearance_0098c798 ((char *)0x0098c798)
#define _s__appearance_0098c850 ((char *)0x0098c850)
#define _s__attendance_0098da98 ((char *)0x0098da98)
#define _s__attendance_0098dbf4 ((char *)0x0098dbf4)
#define _s__average_at_0098da2c ((char *)0x0098da2c)
#define _s__final_leag_0098dc98 ((char *)0x0098dc98)
#define _s__final_leag_0098dd28 ((char *)0x0098dd28)
#define _s__gate_recei_0098db3c ((char *)0x0098db3c)
#define e_g_Alan_Shear_0098c2f0 ((char *)0x0098c2f0)
#define s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0 ((char *)0x0098b6a0)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s__d__d_0098c114 ((char *)0x0098c114)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
/* Receiver for CM_THISCALL cm_fn_004485d0 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_004485d0(u32 self);
/* Receiver for CM_THISCALL cm_fn_00448620 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00448620(u32 self);
#define CM_REGPARM3 __attribute__((regparm(3)))
extern u32 CM_REGPARM3 cm_fn_00450a70(u32 incoming_eax, u32 unused_edx, volatile u16 *self);
#define CM_REMOVE_A70 0
/* Receiver for CM_THISCALL cm_fn_00450a80 is the ECX scratch set-up preceding each call. */
extern u16 CM_THISCALL cm_fn_00450a80(volatile u8 *self);
#define CM_REMOVE_A80 0
extern u32 CM_THISCALL cm_fn_00450a90(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_00450aa0(const int *self, u32 arg1, u32 arg2, u32 arg3);
#define cm_fn_00450a90() (uVar5 = cm_fn_00450a90((void *)(f + 0x1c),0))
#define cm_fn_00450aa0(buf, len) cm_fn_00450aa0((const int *)uVar5,(u32)(buf),(u32)(len),0x22)
/* Receiver for CM_THISCALL cm_fn_00450ad0 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00450ad0(u32 self);
/* Receiver for CM_THISCALL cm_fn_00450b20 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00450b20(u32 self);
/* Receiver for CM_THISCALL cm_fn_00450b70 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00450b70(u32 self);
/* Receiver for CM_THISCALL cm_fn_00450bc0 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00450bc0(u32 self);
/* Receiver for CM_THISCALL cm_fn_00450c10 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00450c10(u32 self);
/* Receiver for CM_THISCALL cm_fn_00450c60 is the ECX scratch set-up preceding each call. */
extern u32 CM_THISCALL cm_fn_00450c60(u32 self);
/* Receiver for CM_THISCALL cm_fn_00450c70 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00450c70(u32 self);
/* Receiver for CM_THISCALL cm_fn_00450cd0 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00450cd0(u32 self);
/* Receiver for CM_THISCALL cm_fn_00450d30 is the ECX scratch set-up preceding each call. */
extern u32 CM_THISCALL cm_fn_00450d30(u32 self);
/* Receiver for CM_THISCALL cm_fn_00450d40 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00450d40(u32 self);
/* Receiver for CM_THISCALL cm_fn_00453c50 is the ECX scratch set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_00453c50(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self,u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
#define cm_fn_004ae8a0(name, key) cm_fn_004ae8a0((u32)param_3,(const char *)(u32)(name),(u32)(key),(u32)record_ptr)
/* Receiver for CM_THISCALL cm_fn_004afa40 is the register set-up preceding the call. */
extern u32 CM_THISCALL cm_fn_004afa40(volatile u32 *self);
extern u32 cm_fn_004bfa30(u32 *param_1, u32 param_2, u32 param_3, char param_4, char *param_5, s32 param_6);
extern u32 CM_CDECL cm_fn_004bff70(u32 object, u32 first, u32 second, u32 selector);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
#define cm_fn_0053e140(x1, x2, x3, x4, x5, x6) cm_fn_0053e140((u32)(x1),(u32)(x2),(u32)(x3),(u32)(x4),(u32)(x5),(u32)(x6),0)
/* The original passes a seventh argument to cm_fn_0053e140; the six-argument
   macro above cannot express it, so keep a direct seven-argument entry point. */
static u32 (*const cm_0053e140_7)(u32,u32,u32,u32,u32,u32,u32) = cm_fn_0053e140;
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
#define cm_fn_0053e990(person, first, second, third) cm_fn_0053e990((u32)(person),(u32)(first),(u32)(second),(u32)(third),(u32)f)
extern u32 CM_CDECL cm_fn_00540340(u32 first_date, u32 second_date, u32 output, s32 size);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
#define cm_fn_00549ef0(self) cm_fn_00549ef0((void *)(f + 0x18),(u32)(uVar5),(u32)(uVar6))
#define cm_fn_00417c10(self) cm_fn_00417c10((u32 *)(local_8b1),(u32 *)(f + 0x3b4),(u16 *)((u32)uVar11))
extern u32 CM_THISCALL cm_fn_0054bef0(short *param_1,int param_2,short param_3,char param_4);
#define cm_fn_0054bef0(ptr, len) cm_fn_0054bef0((short *)(ptr),(int)(len),0,0)
extern void cm_fn_005a53c0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
/* Receiver for CM_THISCALL cm_fn_00645800 is the ECX scratch set-up preceding each call. */
extern u32 CM_THISCALL cm_fn_00645800(u32 self);
extern /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char * cm_fn_0066f4e0(char *param_1,char *param_2,...);
extern u32 CM_THISCALL cm_fn_00729500(u32 self, u32 index, u32 first, u32 second, u16 date_first, u16 date_second);
#define cm_fn_00729500(x1, x2, x3, x4) cm_fn_00729500((u32)DAT_00b6b7c0,(u32)(x1),(u32)(x2),(u32)(x3),(u16)(x4),0)
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern unsigned long long CM_CDECL cm_fn_007e4fa0(void *source_arg, void *counter_arg, void *destination_arg);
extern unsigned long long CM_CDECL cm_fn_007e52c0(void *source_arg, void *counter_arg, void *destination_arg);
extern unsigned long long CM_CDECL cm_fn_007e5570(void *source, void *counter, void *destination);
extern u32 * cm_fn_0090c310(u32 param_1,char param_2);
extern char * cm_fn_0090d130(...);  /* NEEDS-REVIEW: callee draft says (void); these are usually arguments MSVC pushed for the next call (right-to-left evaluation, deferred cleanup) */
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
/* NEEDS-REVIEW: ._0_1_, ._1_3_ */

u32 CM_STDCALL cm_fn_0044c650(int param_1,int param_2,int param_3)

{
  u8 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int record_ptr;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  unsigned long long uVar11;
  char *pcVar12 = s__d__d_0098c114;
  char local_b4a;
  char local_b49;
  char *local_b48;
  char local_b44 [20];
  char *local_b30;
  u32 local_b2c;
  char cStack_b28;
  u16 local_b27 __attribute__((unused));
  u32 local_b25;
  char cStack_b21;
  u16 local_b20 __attribute__((unused));
  int local_b1e;
  int local_b12;
  u16 uStack_b0e;
  u16 local_b0c;
  u16 uStack_b0a;
  int local_b05;
  int local_afb;
  int local_aef;
  u16 uStack_aeb;
  u16 local_ae9;
  u16 uStack_ae7;
  int local_ae2;
  int local_ad8;
  int local_acc;
  u16 uStack_ac8;
  u16 local_ac6;
  u16 uStack_ac4;
  int local_abf;
  int local_ab5;
  u16 local_ab1 __attribute__((unused));
  int local_aa7;
  u16 uStack_aa3;
  u16 local_aa1;
  char cStack_a9f;
  u32 uStack_a9e;
  int local_a9a;
  char local_a96;
  u32 local_a94;
  int local_a88;
  u16 uStack_a84;
  u16 local_a82;
  char cStack_a80;
  u32 uStack_a7f;
  int local_a7b;
  char local_a77;
  u32 local_a75;
  int local_a69;
  u16 uStack_a65;
  u16 local_a63;
  char cStack_a61;
  u32 uStack_a60;
  int local_a5c;
  char local_a57;
  u32 local_a56;
  int local_a4a;
  u16 uStack_a46;
  u16 local_a44;
  u8 uStack_a42;
  u32 uStack_a41;
  int local_a3d;
  char local_a39;
  char local_a38;
  u32 local_a37;
  int local_a2b;
  u16 uStack_a27;
  u16 local_a25;
  u8 uStack_a23;
  u32 uStack_a22;
  int local_a1e;
  char local_a1a;
  char local_a19;
  u32 local_a18;
  int local_a14;
  int local_a00;
  int local_9ec;
  int local_9d8;
  char local_9c4;
  u32 local_9c3;
  u32 local_9bf;
  u32 local_9bb;
  int local_9b7;
  u16 local_9ab __attribute__((unused));
  char local_9a9;
  u32 local_9a8;
  u32 local_9a4;
  u32 local_9a0;
  int local_99c;
  u16 local_990 __attribute__((unused));
  char local_98e;
  u32 local_98d;
  u32 local_989;
  u32 local_985;
  int local_981;
  u8 local_975 [8];
  int local_96d;
  u16 uStack_969;
  u16 local_967;
  char cStack_965;
  u8 uStack_964;
  int local_960;
  char local_956;
  u32 local_955;
  u32 local_951;
  u32 local_94d;
  int local_949;
  u16 local_93d __attribute__((unused));
  float local_93b;
  u32 local_937;
  u32 local_933;
  u32 local_92f;
  int local_92b;
  char local_91f;
  u16 local_91e __attribute__((unused));
  char local_91c;
  u32 local_91b;
  u32 local_917;
  u32 local_913;
  int local_90f;
  u16 local_903 __attribute__((unused));
  char local_901;
  char local_900;
  u32 local_8ff;
  u32 local_8fb;
  u32 local_8f7;
  int local_8f3;
  u16 local_8e7 __attribute__((unused));
  short local_8e5;
  u32 local_8e3;
  u32 local_8df;
  u32 local_8db;
  int local_8d7;
  short local_8cb;
  u32 local_8c9;
  u32 local_8c5;
  u32 local_8c1;
  int local_8bd;
  u8 local_8b1 [8];
  u32 local_8a9;
  u32 local_8a5;
  u32 local_8a1;
  int local_89d;
  u8 local_891 [8];
  int local_889;
  u16 uStack_885;
  u16 local_883;
  char cStack_881;
  u8 uStack_880;
  int local_87c;
  u8 local_872 [8];
  u32 local_86a;
  u32 local_866;
  u32 local_862;
  int local_85e;
  u8 local_852 [8];
  int local_84a;
  u16 uStack_846;
  u16 local_844;
  char cStack_842;
  u8 uStack_841;
  int local_83d;
  short local_833;
  u32 local_831;
  u32 local_82d;
  u32 local_829;
  int local_825;
  int local_819;
  u32 local_815;
  u32 local_811;
  u32 local_80d;
  int local_809;
  int local_7fd;
  char local_7f1;
  int local_7f0;
  u32 local_7ec;
  u32 local_7e8;
  u32 local_7e4;
  int local_7e0;
  int local_7d4;
  char local_7c8;
  int local_7c7;
  int local_7c1;
  u32 local_7bb;
  u32 local_7b7;
  u32 local_7b3;
  int local_7af;
  int local_7a0 [3];
  char local_794 [256];
  char local_694 [264];
  u8 local_58c [8];
  char local_584 [200];
  char local_4bc [200];
  u8 local_3f4 [1000];
  union { unsigned long long align; u8 bytes[0xb5c]; } frame;
  u8 *f;
  u8 *fo;

#define seh_prev (*(volatile u32 *)(fo + 0xb50))
#define seh_handler (*(volatile u32 *)(fo + 0xb54))
#define seh_state32 (*(volatile u32 *)(fo + 0xb58))
#define local_b4a (*(volatile char *)(f + 0x2))
#define local_b49 (*(volatile char *)(f + 0x3))
#define local_b48 (*(char * volatile *)(f + 0x4))
#define local_b44 ((char *)(f + 0x8))
#define local_b30 (*(char * volatile *)(f + 0x1c))
#define local_b2c (*(volatile u32 *)(f + 0x20))
#define cStack_b28 (*(volatile char *)(f + 0x24))
#define local_b27 (*(volatile u16 *)(f + 0x25))
#define local_b25 (*(volatile u32 *)(f + 0x27))
#define cStack_b21 (*(volatile char *)(f + 0x2b))
#define local_b20 (*(volatile u16 *)(f + 0x2c))
#define local_b1e (*(volatile int *)(f + 0x2e))
#define local_b12 (*(volatile int *)(f + 0x3a))
#define uStack_b0e (*(volatile u16 *)(f + 0x3e))
#define local_b0c (*(volatile u16 *)(f + 0x40))
#define uStack_b0a (*(volatile u16 *)(f + 0x42))
#define local_b05 (*(volatile int *)(f + 0x47))
#define local_afb (*(volatile int *)(f + 0x51))
#define local_aef (*(volatile int *)(f + 0x5d))
#define uStack_aeb (*(volatile u16 *)(f + 0x61))
#define local_ae9 (*(volatile u16 *)(f + 0x63))
#define uStack_ae7 (*(volatile u16 *)(f + 0x65))
#define local_ae2 (*(volatile int *)(f + 0x6a))
#define local_ad8 (*(volatile int *)(f + 0x74))
#define local_acc (*(volatile int *)(f + 0x80))
#define uStack_ac8 (*(volatile u16 *)(f + 0x84))
#define local_ac6 (*(volatile u16 *)(f + 0x86))
#define uStack_ac4 (*(volatile u16 *)(f + 0x88))
#define local_abf (*(volatile int *)(f + 0x8d))
#define local_ab5 (*(volatile int *)(f + 0x97))
#define local_ab1 (*(volatile u16 *)(f + 0x9b))
#define local_aa7 (*(volatile int *)(f + 0xa5))
#define uStack_aa3 (*(volatile u16 *)(f + 0xa9))
#define local_aa1 (*(volatile u16 *)(f + 0xab))
#define cStack_a9f (*(volatile char *)(f + 0xad))
#define uStack_a9e (*(volatile u32 *)(f + 0xae))
#define local_a9a (*(volatile int *)(f + 0xb2))
#define local_a96 (*(volatile char *)(f + 0xb6))
#define local_a94 (*(volatile u32 *)(f + 0xb8))
#define local_a88 (*(volatile int *)(f + 0xc4))
#define uStack_a84 (*(volatile u16 *)(f + 0xc8))
#define local_a82 (*(volatile u16 *)(f + 0xca))
#define cStack_a80 (*(volatile char *)(f + 0xcc))
#define uStack_a7f (*(volatile u32 *)(f + 0xcd))
#define local_a7b (*(volatile int *)(f + 0xd1))
#define local_a77 (*(volatile char *)(f + 0xd5))
#define local_a75 (*(volatile u32 *)(f + 0xd7))
#define local_a69 (*(volatile int *)(f + 0xe3))
#define uStack_a65 (*(volatile u16 *)(f + 0xe7))
#define local_a63 (*(volatile u16 *)(f + 0xe9))
#define cStack_a61 (*(volatile char *)(f + 0xeb))
#define uStack_a60 (*(volatile u32 *)(f + 0xec))
#define local_a5c (*(volatile int *)(f + 0xf0))
#define local_a57 (*(volatile char *)(f + 0xf5))
#define local_a56 (*(volatile u32 *)(f + 0xf6))
#define local_a4a (*(volatile int *)(f + 0x102))
#define uStack_a46 (*(volatile u16 *)(f + 0x106))
#define local_a44 (*(volatile u16 *)(f + 0x108))
#define uStack_a42 (*(volatile u8 *)(f + 0x10a))
#define uStack_a41 (*(volatile u32 *)(f + 0x10b))
#define local_a3d (*(volatile int *)(f + 0x10f))
#define local_a39 (*(volatile char *)(f + 0x113))
#define local_a38 (*(volatile char *)(f + 0x114))
#define local_a37 (*(volatile u32 *)(f + 0x115))
#define local_a2b (*(volatile int *)(f + 0x121))
#define uStack_a27 (*(volatile u16 *)(f + 0x125))
#define local_a25 (*(volatile u16 *)(f + 0x127))
#define uStack_a23 (*(volatile u8 *)(f + 0x129))
#define uStack_a22 (*(volatile u32 *)(f + 0x12a))
#define local_a1e (*(volatile int *)(f + 0x12e))
#define local_a1a (*(volatile char *)(f + 0x132))
#define local_a19 (*(volatile char *)(f + 0x133))
#define local_a18 (*(volatile u32 *)(f + 0x134))
#define local_a14 (*(volatile int *)(f + 0x138))
#define local_a00 (*(volatile int *)(f + 0x14c))
#define local_9ec (*(volatile int *)(f + 0x160))
#define local_9d8 (*(volatile int *)(f + 0x174))
#define local_9c4 (*(volatile char *)(f + 0x188))
#define local_9c3 (*(volatile u32 *)(f + 0x189))
#define local_9bf (*(volatile u32 *)(f + 0x18d))
#define local_9bb (*(volatile u32 *)(f + 0x191))
#define local_9b7 (*(volatile int *)(f + 0x195))
#define local_9ab (*(volatile u16 *)(f + 0x1a1))
#define local_9a9 (*(volatile char *)(f + 0x1a3))
#define local_9a8 (*(volatile u32 *)(f + 0x1a4))
#define local_9a4 (*(volatile u32 *)(f + 0x1a8))
#define local_9a0 (*(volatile u32 *)(f + 0x1ac))
#define local_99c (*(volatile int *)(f + 0x1b0))
#define local_990 (*(volatile u16 *)(f + 0x1bc))
#define local_98e (*(volatile char *)(f + 0x1be))
#define local_98d (*(volatile u32 *)(f + 0x1bf))
#define local_989 (*(volatile u32 *)(f + 0x1c3))
#define local_985 (*(volatile u32 *)(f + 0x1c7))
#define local_981 (*(volatile int *)(f + 0x1cb))
#define local_975 ((u8 *)(f + 0x1d7))
#define local_96d (*(volatile int *)(f + 0x1df))
#define uStack_969 (*(volatile u16 *)(f + 0x1e3))
#define local_967 (*(volatile u16 *)(f + 0x1e5))
#define cStack_965 (*(volatile char *)(f + 0x1e7))
#define uStack_964 (*(volatile u8 *)(f + 0x1e8))
#define local_960 (*(volatile int *)(f + 0x1ec))
#define local_956 (*(volatile char *)(f + 0x1f6))
#define local_955 (*(volatile u32 *)(f + 0x1f7))
#define local_951 (*(volatile u32 *)(f + 0x1fb))
#define local_94d (*(volatile u32 *)(f + 0x1ff))
#define local_949 (*(volatile int *)(f + 0x203))
#define local_93d (*(volatile u16 *)(f + 0x20f))
#define local_93b (*(volatile float *)(f + 0x211))
#define local_937 (*(volatile u32 *)(f + 0x215))
#define local_933 (*(volatile u32 *)(f + 0x219))
#define local_92f (*(volatile u32 *)(f + 0x21d))
#define local_92b (*(volatile int *)(f + 0x221))
#define local_91f (*(volatile char *)(f + 0x22d))
#define local_91e (*(volatile u16 *)(f + 0x22e))
#define local_91c (*(volatile char *)(f + 0x230))
#define local_91b (*(volatile u32 *)(f + 0x231))
#define local_917 (*(volatile u32 *)(f + 0x235))
#define local_913 (*(volatile u32 *)(f + 0x239))
#define local_90f (*(volatile int *)(f + 0x23d))
#define local_903 (*(volatile u16 *)(f + 0x249))
#define local_901 (*(volatile char *)(f + 0x24b))
#define local_900 (*(volatile char *)(f + 0x24c))
#define local_8ff (*(volatile u32 *)(f + 0x24d))
#define local_8fb (*(volatile u32 *)(f + 0x251))
#define local_8f7 (*(volatile u32 *)(f + 0x255))
#define local_8f3 (*(volatile int *)(f + 0x259))
#define local_8e7 (*(volatile u16 *)(f + 0x265))
#define local_8e5 (*(volatile short *)(f + 0x267))
#define local_8e3 (*(volatile u32 *)(f + 0x269))
#define local_8df (*(volatile u32 *)(f + 0x26d))
#define local_8db (*(volatile u32 *)(f + 0x271))
#define local_8d7 (*(volatile int *)(f + 0x275))
#define local_8cb (*(volatile short *)(f + 0x281))
#define local_8c9 (*(volatile u32 *)(f + 0x283))
#define local_8c5 (*(volatile u32 *)(f + 0x287))
#define local_8c1 (*(volatile u32 *)(f + 0x28b))
#define local_8bd (*(volatile int *)(f + 0x28f))
#define local_8b1 ((u8 *)(f + 0x29b))
#define local_8a9 (*(volatile u32 *)(f + 0x2a3))
#define local_8a5 (*(volatile u32 *)(f + 0x2a7))
#define local_8a1 (*(volatile u32 *)(f + 0x2ab))
#define local_89d (*(volatile int *)(f + 0x2af))
#define local_891 ((u8 *)(f + 0x2bb))
#define local_889 (*(volatile int *)(f + 0x2c3))
#define uStack_885 (*(volatile u16 *)(f + 0x2c7))
#define local_883 (*(volatile u16 *)(f + 0x2c9))
#define cStack_881 (*(volatile char *)(f + 0x2cb))
#define uStack_880 (*(volatile u8 *)(f + 0x2cc))
#define local_87c (*(volatile int *)(f + 0x2d0))
#define local_872 ((u8 *)(f + 0x2da))
#define local_86a (*(volatile u32 *)(f + 0x2e2))
#define local_866 (*(volatile u32 *)(f + 0x2e6))
#define local_862 (*(volatile u32 *)(f + 0x2ea))
#define local_85e (*(volatile int *)(f + 0x2ee))
#define local_852 ((u8 *)(f + 0x2fa))
#define local_84a (*(volatile int *)(f + 0x302))
#define uStack_846 (*(volatile u16 *)(f + 0x306))
#define local_844 (*(volatile u16 *)(f + 0x308))
#define cStack_842 (*(volatile char *)(f + 0x30a))
#define uStack_841 (*(volatile u8 *)(f + 0x30b))
#define local_83d (*(volatile int *)(f + 0x30f))
#define local_833 (*(volatile short *)(f + 0x319))
#define local_831 (*(volatile u32 *)(f + 0x31b))
#define local_82d (*(volatile u32 *)(f + 0x31f))
#define local_829 (*(volatile u32 *)(f + 0x323))
#define local_825 (*(volatile int *)(f + 0x327))
#define local_819 (*(volatile int *)(f + 0x333))
#define local_815 (*(volatile u32 *)(f + 0x337))
#define local_811 (*(volatile u32 *)(f + 0x33b))
#define local_80d (*(volatile u32 *)(f + 0x33f))
#define local_809 (*(volatile int *)(f + 0x343))
#define local_7fd (*(volatile int *)(f + 0x34f))
#define local_7f1 (*(volatile char *)(f + 0x35b))
#define local_7f0 (*(volatile int *)(f + 0x35c))
#define local_7ec (*(volatile u32 *)(f + 0x360))
#define local_7e8 (*(volatile u32 *)(f + 0x364))
#define local_7e4 (*(volatile u32 *)(f + 0x368))
#define local_7e0 (*(volatile int *)(f + 0x36c))
#define local_7d4 (*(volatile int *)(f + 0x378))
#define local_7c8 (*(volatile char *)(f + 0x384))
#define local_7c7 (*(volatile int *)(f + 0x385))
#define local_7c1 (*(volatile int *)(f + 0x38b))
#define local_7bb (*(volatile u32 *)(f + 0x391))
#define local_7b7 (*(volatile u32 *)(f + 0x395))
#define local_7b3 (*(volatile u32 *)(f + 0x399))
#define local_7af (*(volatile int *)(f + 0x39d))
#define local_7a0 ((int *)(f + 0x3ac))
#define local_794 ((char *)(f + 0x3b8))
#define local_694 ((char *)(f + 0x4b8))
#define local_58c ((u8 *)(f + 0x5c0))
#define local_584 ((char *)(f + 0x5c8))
#define local_4bc ((char *)(f + 0x690))
#define local_3f4 ((u8 *)(f + 0x758))
#define local_b3c ((char *)(f + 0x3bc))
#define local_94c (*(volatile u8 *)(f + 0x18c))
#define local_931 ((char *)(f + 0x231))
#define CM_F8(off) (*(volatile u8 *)(fo + (off)))
#define CM_F32(off) (*(volatile u32 *)(fo + (off)))

  fo = frame.bytes;
  f = frame.bytes + 0x10;
  seh_state32 = 0xffffffff;
  seh_handler = (u32)&LAB_00955680;
  seh_prev = (u32)ExceptionList;
  ExceptionList = (void *)(fo + 0xb50);
  cm_fn_00645800((u32)(fo + 0x42));
  seh_state32 = 0;
  cm_fn_00645800((u32)(fo + 0x65));
  (*(volatile u8 *)(fo + 0xb58)) = 1;
  cm_fn_00645800((u32)(fo + 0x88));
  (*(volatile u8 *)(fo + 0xb58)) = 2;
  cm_fn_00645800((u32)(fo + 0xad));
  (*(volatile u8 *)(fo + 0xb58)) = 3;
  cm_fn_00645800((u32)(fo + 0xcc));
  (*(volatile u8 *)(fo + 0xb58)) = 4;
  cm_fn_00645800((u32)(fo + 0xeb));
  (*(volatile u8 *)(fo + 0xb58)) = 5;
  cm_fn_00645800((u32)(fo + 0x10a));
  (*(volatile u8 *)(fo + 0xb58)) = 6;
  cm_fn_00645800((u32)(fo + 0x129));
  (*(volatile u8 *)(fo + 0xb58)) = 7;
  cm_fn_00450ad0((u32)(fo + 0x148));
  (*(volatile u8 *)(fo + 0xb58)) = 8;
  cm_fn_00450b20((u32)(fo + 0x15c));
  (*(volatile u8 *)(fo + 0xb58)) = 9;
  cm_fn_00450b70((u32)(fo + 0x170));
  (*(volatile u8 *)(fo + 0xb58)) = 10;
  cm_fn_00450bc0((u32)(fo + 0x184));
  (*(volatile u8 *)(fo + 0xb58)) = 0xb;
  cm_fn_00450c60((u32)(fo + 0x198));
  (*(volatile u8 *)(fo + 0xb58)) = 0xc;
  cm_fn_00450c60((u32)(fo + 0x1b3));
  (*(volatile u8 *)(fo + 0xb58)) = 0xd;
  cm_fn_00450c10((u32)(fo + 0x1ce));
  (*(volatile u8 *)(fo + 0xb58)) = 0xe;
  cm_fn_00450c60((u32)(fo + 0x206));
  (*(volatile u8 *)(fo + 0xb58)) = 0xf;
  cm_fn_00453c50((u32)(fo + 0x221));
  (*(volatile u8 *)(fo + 0xb58)) = 0x10;
  cm_fn_00450c60((u32)(fo + 0x240));
  (*(volatile u8 *)(fo + 0xb58)) = 0x11;
  cm_fn_00450d30((u32)(fo + 0x25b));
  (*(volatile u8 *)(fo + 0xb58)) = 0x12;
  cm_fn_00450d30((u32)(fo + 0x277));
  (*(volatile u8 *)(fo + 0xb58)) = 0x13;
  cm_fn_00450d30((u32)(fo + 0x291));
  (*(volatile u8 *)(fo + 0xb58)) = 0x14;
  cm_fn_00450c70((u32)(fo + 0x2ab));
  (*(volatile u8 *)(fo + 0xb58)) = 0x15;
  cm_fn_00450cd0((u32)(fo + 0x2ea));
  (*(volatile u8 *)(fo + 0xb58)) = 0x16;
  cm_fn_00450d30((u32)(fo + 0x329));
  (*(volatile u8 *)(fo + 0xb58)) = 0x17;
  cm_fn_004485d0((u32)(fo + 0x343));
  (*(volatile u8 *)(fo + 0xb58)) = 0x18;
  cm_fn_00448620((u32)(fo + 0x36c));
  seh_state32 = CONCAT31(((seh_state32 >> 8) & 0xffffffu),0x19);
  cm_fn_00450d40((u32)(fo + 0x3a1));
  seh_state32 = 0x1a;
  if (param_3 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0),0,0,local_794,local_694);
    /* The original leaves cm_fn_0090d130's three arguments on the stack: the
       formatter at 0x00944c9f takes its varargs from the caller's frame, so
       the base name, the extension and the source line are read from there. */
    uVar5 = (u32)(cm_fn_0090d130(local_794,local_694,0xee7));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar5,(u32)local_794,(u32)local_694,0xee7);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    ExceptionList = (void *)seh_prev;
    return 0;
  }
  cm_fn_004afa40((volatile u32 *)(u32)param_3);
  cm_fn_004ae660((void *)(u32)param_3,0xad9c64);
  if (param_1 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0),0,0,local_794,local_694);
    uVar5 = (u32)(cm_fn_0090d130(local_794,local_694,0xef3));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar5,(u32)local_794,(u32)local_694,0xef3);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    ExceptionList = (void *)seh_prev;
    return 0;
  }
  if ((u8 *)(f + 0x20) == (u8 *)0xb2c) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0),0,0,(void *)(0x398),(void *)(0x498));
    uVar5 = (u32)(cm_fn_0090d130(local_794,local_694,0x19a8));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar5);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    iVar3 = local_7a0[0];
    goto LAB_0044d1bc;
  }
  local_b4a = '\x01';
  iVar3 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
  local_b4a = local_b4a + '\x01';
  local_b49 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
  switch(local_b49) {
  case '\x01':
    local_b4a = local_b4a + '\x01';
    uVar1 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b2c = (local_b2c & 0xffffff00u) | (u32)uVar1;
    local_b4a = local_b4a + '\x01';
    uVar5 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b2c = (local_b2c & 0xffu) | ((u32)uVar5 << 8);
    cStack_b28 = (char)((u32)uVar5 >> 0x18);
    local_b4a = local_b4a + '\x01';
    local_b27 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x02':
    local_b4a = local_b4a + '\x01';
    uVar1 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b25 = (local_b25 & 0xffffff00u) | (u32)uVar1;
    local_b4a = local_b4a + '\x01';
    uVar5 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b25 = (local_b25 & 0xffu) | ((u32)uVar5 << 8);
    cStack_b21 = (char)((u32)uVar5 >> 0x18);
    local_b4a = local_b4a + '\x01';
    local_b20 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x03':
    local_b4a = local_b4a + '\x01';
    local_b1e = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  case '\x04':
    local_b4a = local_b4a + '\x01';
    local_afb = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,(void *)(fo + 0x65));
    break;
  case '\x05':
    local_b4a = local_b4a + '\x01';
    local_ad8 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  case '\x06':
    local_b4a = local_b4a + '\x01';
    local_ab5 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b4a = local_b4a + '\x01';
    local_ab1 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\a':
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  case '\b':
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  case '\t':
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  case '\n':
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,(void *)(fo + 0x10a));
    break;
  case '\v':
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,(void *)(fo + 0x129));
    break;
  case '\f':
    cm_fn_007e5570((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  case '\r':
    cm_fn_007e5570((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  case '\x0e':
    cm_fn_007e5570((void *)(param_1),(void *)&local_b4a,(void *)(fo + 0x170));
    break;
  case '\x0f':
    cm_fn_007e5570((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  case '\x10':
    local_b4a = local_b4a + '\x01';
    local_9c4 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_3f4);
    local_b4a = local_b4a + '\x01';
    local_9ab = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x11':
    local_b4a = local_b4a + '\x01';
    local_9a9 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_3f4);
    local_b4a = local_b4a + '\x01';
    local_990 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x12':
    local_b4a = local_b4a + '\x01';
    local_98e = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_3f4);
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,local_975);
    break;
  case '\x13':
    local_b4a = local_b4a + '\x01';
    local_956 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,(void *)(fo + 0x207));
    local_b4a = local_b4a + '\x01';
    local_93d = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x14':
    local_b4a = local_b4a + '\x01';
    local_b48 = (char *)(u32)cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_93b = (float)(int)local_b48 * 0.01;
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_3f4);
    local_b4a = local_b4a + '\x01';
    local_91f = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b4a = local_b4a + '\x01';
    local_91e = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x15':
    local_b4a = local_b4a + '\x01';
    local_94c = (u8)cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_931);
    local_b4a = local_b4a + '\x01';
    local_91f = (u8)cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x16':
    local_b4a = local_b4a + '\x01';
    local_901 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b4a = local_b4a + '\x01';
    local_900 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_3f4);
    local_b4a = local_b4a + '\x01';
    local_8e7 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x17':
    local_b4a = local_b4a + '\x01';
    local_8e5 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  case '\x18':
    local_b4a = local_b4a + '\x01';
    local_8cb = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,(void *)(fo + 0x293));
    break;
  case '\x19':
    local_b4a = local_b4a + '\x01';
    uVar5 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b4a = local_b4a + '\x01';
    uVar6 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    uVar11 = cm_fn_00549ef0((void *)(uVar5));
    cm_fn_00417c10((u32 *)(local_7a0));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_3f4);
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,local_891);
    break;
  case '\x1a':
    local_b4a = local_b4a + '\x01';
    uVar5 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b4a = local_b4a + '\x01';
    uVar6 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    uVar11 = cm_fn_00549ef0((void *)(uVar5));
    cm_fn_00417c10((u32 *)(local_58c));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_3f4);
    cm_fn_007e4fa0((void *)(param_1),(void *)&local_b4a,local_852);
    break;
  case '\x1b':
    local_b4a = local_b4a + '\x01';
    local_833 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    goto LAB_0044d149;
  case '\x1c':
    local_b4a = local_b4a + '\x01';
    local_819 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,(void *)(fo + 0x347));
    local_b4a = local_b4a + '\x01';
    local_7fd = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b4a = local_b4a + '\x01';
    local_7f1 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x1d':
    local_b4a = local_b4a + '\x01';
    local_7f0 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,(void *)(fo + 0x370));
    local_b4a = local_b4a + '\x01';
    local_7d4 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    local_b4a = local_b4a + '\x01';
    local_7c8 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x1e':
    local_b4a = local_b4a + '\x01';
    local_7c7 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case '\x1f':
    local_b4a = local_b4a + '\x01';
    local_7c1 = cm_fn_00785830((void *)(u32)param_1,(u32)(u8)(local_b4a - 1));
    break;
  case ' ':
LAB_0044d149:
    cm_fn_007e52c0((void *)(param_1),(void *)&local_b4a,local_3f4);
    break;
  default:
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0),0,0,local_794,local_694);
    uVar5 = (u32)(cm_fn_0090d130(local_794,local_694,0x1b02));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar5,(u32)local_794,(u32)local_694,0x1b02);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
  }
LAB_0044d1bc:
  iVar4 = DAT_00ae23b4;
  if ((iVar3 < 0) || (DAT_00ae235c + -1 < iVar3)) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0),0,0,local_794,local_694);
    uVar5 = (u32)(cm_fn_0090d130(local_794,local_694,0xefe));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar5,(u32)local_794,(u32)local_694,0xefe);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    ExceptionList = (void *)seh_prev;
    return 0;
  }
  iVar3 = DAT_00ae23b4 + iVar3 * 0x245;
  record_ptr = iVar3;
  if (param_2 == 0) {
    if (local_b49 == ' ') {
      cm_fn_0066f4e0(local_694,(char *)0x0098de58);
      cm_fn_0066f4e0((char *)&DAT_00de1f64,__0098de00,
                   (int)*(char *)(iVar3 + 0x52),(int)*(char *)(iVar3 + 0x52),iVar3 + 0x38,local_694);
      cm_fn_004ae660((void *)(u32)param_3,(u32)&DAT_00de1f64);
      cm_fn_004ae8a0(iVar3 + 0x38,(const char *)(0x7d5));
      pcVar10 = local_694;
      uVar5 = 0x7e6;
    }
    else {
      uVar6 = cm_fn_0053b900((u32 *)iVar3);
      pcVar10 = (char *)(iVar3 + 0x38);
      cm_fn_0066f4e0((char *)&DAT_00de1f64,
                     uVar6 ? (char *)0x0098dde0 : (char *)0x0098ddb8,
                     (int)*(char *)(iVar3 + 0x52),(int)*(char *)(iVar3 + 0x52),pcVar10);
      cm_fn_004ae660((void *)(u32)param_3,(u32)&DAT_00de1f64);
      uVar5 = 0x7d5;
    }
    cm_fn_004ae8a0((u32)(pcVar10),(const char *)(uVar5));
LAB_0044d269:
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    cm_fn_005a53c0();
    cm_fn_005a53c0();
  }
  else {
    switch(local_b49) {
    case '\x01':
      if (-1 < (s32)CM_F32(0x31)) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        pcVar10 = (char *)cm_fn_0090c310((local_b2c & 0xff) + 1,-1);
        uVar6 = 0xffffffff;
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b44;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        iVar3 = ((local_b2c >> 8) | ((u32)(u8)cStack_b28 << 24));
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b48 = local_794;
        iVar3 = DAT_00ae23d0 + iVar3 * 0x6b;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        iVar3 = (int)*(char *)(iVar3 + 0x52);
        cm_fn_0066f4e0(local_3f4,_s__final_leag_0098dd28,(int)(s8)local_b49,
                     (int)(s8)local_b49,iVar3,iVar3,local_694,local_b44,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        (cm_fn_004ae8a0)((u32)param_3,local_794,0x7d0,
                         (u32)(DAT_00ae23d0 + (s32)CM_F32(0x31) * 0x6b));
      }
      cm_fn_005a53c0();
      goto LAB_0044d269;
    case '\x02':
      if (-1 < (s32)CM_F32(0x38)) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        pcVar10 = (char *)cm_fn_0090c310((local_b25 & 0xff) + 1,-1);
        uVar6 = 0xffffffff;
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b44;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        iVar3 = ((local_b25 >> 8) | ((u32)(u8)cStack_b21 << 24));
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b48 = local_794;
        iVar3 = DAT_00ae23d0 + iVar3 * 0x6b;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        iVar3 = (int)*(char *)(iVar3 + 0x52);
        cm_fn_0066f4e0(local_3f4,_s__final_leag_0098dc98,(int)(s8)local_b49,
                     (int)(s8)local_b49,iVar3,iVar3,local_694,local_b44,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        (cm_fn_004ae8a0)((u32)param_3,local_794,0x7d0,
                         (u32)(DAT_00ae23d0 + (s32)CM_F32(0x38) * 0x6b));
      }
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      cm_fn_005a53c0();
      ExceptionList = (void *)seh_prev;
      return 1;
    case '\x03':
      if (-1 < local_b1e) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        iVar4 = iVar4 + local_b05 * 0x245;
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        local_b48 = local_794;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar4 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar4 + 0x52);
        cm_fn_004bfa30(local_b12 * 0x6b + DAT_00ae23d0,CONCAT22(local_b0c,uStack_b0e),
                     CONCAT22(uStack_b0a,local_b0c),2,local_584,200);
        cVar2 = cm_fn_004bff70(local_b12 * 0x6b + DAT_00ae23d0,CONCAT22(local_b0c,uStack_b0e),
                             CONCAT22(uStack_b0a,local_b0c),2);
        cm_fn_0066f4e0(local_3f4,_s__attendance_0098dbf4,(int)local_b4a,
                     (int)local_b4a,(int)local_b49,(int)local_b49,(int)cVar2,(int)cVar2,local_694,
                     local_b1e,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        pcVar10 = local_584;
        uVar5 = 2000;
LAB_00450822:
        cm_fn_004ae8a0((u32)(pcVar10),(const char *)(uVar5));
      }
      break;
    case '\x04':
      if (-1 < local_afb) {
        uVar5 = (cm_fn_00450a90)((u32)(fo + 0x2c),(u32)local_afb);
        (*(volatile u8 *)(fo + 0xb58)) = 0x1b;
        (cm_fn_00450aa0)((const int *)uVar5,(u32)local_4bc,200,0x22);
        seh_state32 = CONCAT31(((seh_state32 >> 8) & 0xffffffu),0x1a);
        cm_fn_005a53c0();
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        iVar3 = DAT_00ae23b4 + local_ae2 * 0x245;
        local_b48 = local_794;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        cm_fn_004bfa30(local_aef * 0x6b + DAT_00ae23d0,CONCAT22(local_ae9,uStack_aeb),
                     CONCAT22(uStack_ae7,local_ae9),2,local_584,200);
        cVar2 = cm_fn_004bff70(local_aef * 0x6b + DAT_00ae23d0,CONCAT22(local_ae9,uStack_aeb),
                             CONCAT22(uStack_ae7,local_ae9),2);
        cm_fn_0066f4e0(local_3f4,_s__gate_recei_0098db3c,(int)local_b4a,
                     (int)local_b4a,(int)local_b49,(int)local_b49,(int)cVar2,(int)cVar2,local_694,
                     local_4bc,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        pcVar10 = local_584;
        uVar5 = 2000;
        goto LAB_00450822;
      }
      break;
    case '\x05':
      if (-1 < local_ad8) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        iVar4 = iVar4 + local_abf * 0x245;
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        local_b30 = local_794;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar4 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b30;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar4 + 0x52);
        cm_fn_004bfa30(local_acc * 0x6b + DAT_00ae23d0,CONCAT22(local_ac6,uStack_ac8),
                     CONCAT22(uStack_ac4,local_ac6),2,local_584,200);
        cVar2 = cm_fn_004bff70(local_acc * 0x6b + DAT_00ae23d0,CONCAT22(local_ac6,uStack_ac8),
                             CONCAT22(uStack_ac4,local_ac6),2);
        cm_fn_0066f4e0(local_3f4,_s__attendance_0098da98,(int)local_b4a,
                     (int)local_b4a,(int)local_b49,(int)local_b49,(int)cVar2,(int)cVar2,local_694,
                     local_ad8,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        pcVar10 = local_584;
        uVar5 = 2000;
        goto LAB_00450822;
      }
      break;
    case '\x06':
      if (-1 < local_ab5) {
        uVar6 = 0xffffffff;
        local_b30 = local_694;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b30;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar2 = *(char *)(iVar3 + 0x52);
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_s__average_at_0098da2c,(int)cVar2,(int)cVar2,
                     local_694);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        pcVar10 = local_694;
        uVar5 = 0x7d5;
        goto LAB_00450822;
      }
      break;
    case '\a':
      if (-1 < local_aa7) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_4bc;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        iVar4 = (int)local_a96;
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        pcVar12 = s__d__d_0098c114;
        pcVar10 = local_b44;
        cm_fn_00944c9f((u32)pcVar10,(u32)pcVar12,(u32)iVar4,(u32)iVar4);
        iVar3 = DAT_00ae23b4 + local_a9a * 0x245;
        local_b48 = local_584;
        uVar6 = 0xffffffff;
        pcVar8 = (char *)(iVar3 + 0x38);
        do {
          pcVar9 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar9 = pcVar8 + 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar8 = pcVar9 + -uVar6;
        pcVar9 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar9 = *(u32 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        cm_fn_004bfa30(local_aa7 * 0x6b + DAT_00ae23d0,CONCAT22(local_aa1,uStack_aa3),
                     CONCAT13((u8)uStack_a9e,CONCAT12(cStack_a9f,local_aa1)),2,local_794,200
                     /*DEFERREDARGS*/);
        cVar2 = cm_fn_004bff70(local_aa7 * 0x6b + DAT_00ae23d0,CONCAT22(local_aa1,uStack_aa3),
                             CONCAT13((u8)uStack_a9e,CONCAT12(cStack_a9f,local_aa1)),2);
        if (cStack_a9f == '\x01') {
          uVar11 = CONCAT44(local_4bc,(int)cVar2);
          pcVar10 = _s___scor_0098d998;
        }
        else {
          uVar11 = CONCAT44(local_4bc,(int)cVar2);
          if (cStack_a9f == '\x02') {
            pcVar10 = _s___scor_0098d908;
          }
          else {
            pcVar10 = _s___scor_0098d878;
          }
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,(int)local_b49,(int)local_b49,(int)local_b4a,(int)local_b4a,
                     (int)cVar2,uVar11,local_b44,local_584);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_4bc),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_584),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_794),(const char *)(2000));
        cm_fn_00450a80((volatile u8 *)(fo + 0xad));
        uVar5 = cm_fn_00450a70(0,0,(volatile u16 *)(fo + 0xb1));
        iVar3 = cm_fn_00729500(local_a94,uStack_a9e,local_a9a,uVar5);
        if (iVar3 != 0) {
          pcVar10 = local_b44;
          uVar5 = 0x7d3;
          goto LAB_00450822;
        }
      }
      break;
    case '\b':
      if (-1 < local_a88) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_794;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        iVar4 = (int)local_a77;
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        pcVar12 = s__d__d_0098c114;
        pcVar10 = local_b44;
        cm_fn_00944c9f((u32)pcVar10,(u32)pcVar12,(u32)iVar4,(u32)iVar4);
        iVar3 = DAT_00ae23b4 + local_a7b * 0x245;
        local_b48 = local_584;
        uVar6 = 0xffffffff;
        pcVar8 = (char *)(iVar3 + 0x38);
        do {
          pcVar9 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar9 = pcVar8 + 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar8 = pcVar9 + -uVar6;
        pcVar9 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar9 = *(u32 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        cm_fn_004bfa30(local_a88 * 0x6b + DAT_00ae23d0,CONCAT22(local_a82,uStack_a84),
                     CONCAT13((u8)uStack_a7f,CONCAT12(cStack_a80,local_a82)),2,local_4bc,200
                     /*DEFERREDARGS*/);
        cVar2 = cm_fn_004bff70(local_a88 * 0x6b + DAT_00ae23d0,CONCAT22(local_a82,uStack_a84),
                             CONCAT13((u8)uStack_a7f,CONCAT12(cStack_a80,local_a82)),2);
        if (cStack_a80 == '\x01') {
          uVar11 = CONCAT44(local_794,(int)cVar2);
          pcVar10 = _s___scor_0098d7dc;
        }
        else {
          uVar11 = CONCAT44(local_794,(int)cVar2);
          if (cStack_a80 == '\x02') {
            pcVar10 = _s___scor_0098d740;
          }
          else {
            pcVar10 = _s___scor_0098d6a4;
          }
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,(int)local_b4a,(int)local_b4a,(int)local_b49,(int)local_b49,
                     (int)cVar2,uVar11,local_b44,local_584);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_584),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_4bc),(const char *)(2000));
        cm_fn_00450a80((volatile u8 *)(fo + 0xad));
        uVar5 = cm_fn_00450a70(0,0,(volatile u16 *)(fo + 0xb1));
        iVar3 = cm_fn_00729500(local_a75,uStack_a7f,local_a7b,uVar5);
        if (iVar3 != 0) {
          pcVar10 = local_b44;
          uVar5 = 0x7d3;
          goto LAB_00450822;
        }
      }
      break;
    case '\t':
      if (-1 < local_a69) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_794;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        iVar4 = (int)local_a57;
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        pcVar12 = s__d__d_0098c114;
        pcVar10 = local_b44;
        cm_fn_00944c9f((u32)pcVar10,(u32)pcVar12,(u32)iVar4,(u32)iVar4);
        iVar3 = DAT_00ae23b4 + local_a5c * 0x245;
        local_b48 = local_584;
        uVar6 = 0xffffffff;
        pcVar8 = (char *)(iVar3 + 0x38);
        do {
          pcVar9 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar9 = pcVar8 + 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar8 = pcVar9 + -uVar6;
        pcVar9 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar9 = *(u32 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        cm_fn_004bfa30(local_a69 * 0x6b + DAT_00ae23d0,CONCAT22(local_a63,uStack_a65),
                     CONCAT13((u8)uStack_a60,CONCAT12(cStack_a61,local_a63)),2,local_4bc,200
                     /*DEFERREDARGS*/);
        cVar2 = cm_fn_004bff70(local_a69 * 0x6b + DAT_00ae23d0,CONCAT22(local_a63,uStack_a65),
                             CONCAT13((u8)uStack_a60,CONCAT12(cStack_a61,local_a63)),2);
        if (cStack_a61 == '\x01') {
          uVar11 = CONCAT44(local_794,(int)cVar2);
          pcVar10 = _s___scor_0098d608;
        }
        else {
          uVar11 = CONCAT44(local_794,(int)cVar2);
          if (cStack_a61 == '\x02') {
            pcVar10 = _s___scor_0098d570;
          }
          else {
            pcVar10 = _s___scor_0098d4d8;
          }
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,(int)local_b4a,(int)local_b4a,(int)local_b49,(int)local_b49,
                     (int)cVar2,uVar11,local_b44,local_584);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_584),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_4bc),(const char *)(2000));
        cm_fn_00450a80((volatile u8 *)(fo + 0xad));
        uVar5 = cm_fn_00450a70(0,0,(volatile u16 *)(fo + 0xb1));
        iVar3 = cm_fn_00729500(local_a56,uStack_a60,local_a5c,uVar5);
        if (iVar3 != 0) {
          pcVar10 = local_b44;
          uVar5 = 0x7d3;
          goto LAB_00450822;
        }
      }
      break;
    case '\n':
      if (-1 < local_a4a) {
        u32 fixture_record;
        u32 opposition_record;
        u32 date_second;
        u32 date_first;
        s32 score_first;
        s32 score_second;

        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_794;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        score_first = (s8)CM_F8(0x123);
        score_second = (s8)CM_F8(0x124);
        if (score_first < score_second) {
          cm_fn_00944c9f((u32)local_b44,(u32)pcVar12,(u32)score_second,(u32)score_first);
        }
        else {
          cm_fn_00944c9f((u32)local_b44,(u32)pcVar12,(u32)score_first,(u32)score_second);
        }
        iVar3 = DAT_00ae23b4 + (int)CM_F32(0x12f) * 0x245;
        local_b48 = local_584;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        fixture_record = (u32)(local_a4a * 0x6b + DAT_00ae23d0);
        cm_fn_004bfa30(fixture_record,CONCAT22(local_a44,uStack_a46),
                     CONCAT13((u8)uStack_a41,CONCAT12(uStack_a42,local_a44)),2,local_4bc,200);
        cVar2 = cm_fn_004bff70(fixture_record,CONCAT22(local_a44,uStack_a46),
                             CONCAT13((u8)uStack_a41,CONCAT12(uStack_a42,local_a44)),2);
        if (local_a38 < local_a39) {
          pcVar10 = _s___scor_0098d438;
        }
        else if (local_a39 < local_a38) {
          pcVar10 = _s___scor_0098d394;
        }
        else {
          pcVar10 = _s___scor_0098d2f8;
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,(int)(s8)local_b4a,(int)(s8)local_b4a,
                     (int)(s8)local_b49,(int)(s8)local_b49,(int)(s8)cVar2,(int)(s8)cVar2,
                     local_794,local_b44,local_584,local_4bc);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        opposition_record = (u32)(DAT_00ae23b4 + local_a3d * 0x245);
        (cm_fn_004ae8a0)((u32)param_3,local_794,0x7d5,(u32)record_ptr);
        (cm_fn_004ae8a0)((u32)param_3,local_584,0x7d5,opposition_record);
        (cm_fn_004ae8a0)((u32)param_3,local_4bc,0x7d0,fixture_record);
        date_second = cm_fn_00450a80((volatile u8 *)(fo + 0x10a));
        date_first = cm_fn_00450a70(date_second,0,(volatile u16 *)(fo + 0x10e));
        iVar3 = (cm_fn_00729500)((u32)DAT_00b6b7c0,CM_F32(0x125),uStack_a41,(u32)local_a3d,
                                 (u16)date_first,(u16)date_second);
        if (iVar3 != 0) {
          (cm_fn_004ae8a0)((u32)param_3,local_b44,0x7d3,CM_F32(0x125));
        }
      }
      break;
    case '\v':
      if (-1 < local_a2b) {
        u32 fixture_record;
        u32 opposition_record;
        u32 date_second;
        u32 date_first;
        s32 score_first;
        s32 score_second;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_794;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        score_first = (s8)CM_F8(0x142);
        score_second = (s8)CM_F8(0x143);
        if (score_first < score_second) {
          cm_fn_00944c9f((u32)local_b44,(u32)pcVar12,(u32)score_second,(u32)score_first);
        }
        else {
          cm_fn_00944c9f((u32)local_b44,(u32)pcVar12,(u32)score_first,(u32)score_second);
        }
        iVar3 = DAT_00ae23b4 + local_a1e * 0x245;
        local_b48 = local_584;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        fixture_record = (u32)(local_a2b * 0x6b + DAT_00ae23d0);
        cm_fn_004bfa30(fixture_record,CM_F32(0x135),CM_F32(0x13f),2,local_4bc,200);
        cVar2 = cm_fn_004bff70(fixture_record,CM_F32(0x135),CM_F32(0x137),2);
        if (score_first < score_second) {
          pcVar10 = _s___scor_0098d250;
        }
        else if (score_second < score_first) {
          pcVar10 = _s___scor_0098d1a4;
        }
        else {
          pcVar10 = _s___scor_0098d0fc;
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,(int)(s8)local_b4a,(int)(s8)local_b4a,
                     (int)(s8)local_b49,(int)(s8)local_b49,(int)(s8)cVar2,(int)(s8)cVar2,
                     local_794,local_b44,local_584,local_4bc);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        opposition_record = (u32)(DAT_00ae23b4 + local_a1e * 0x245);
        (cm_fn_004ae8a0)((u32)param_3,local_794,0x7d5,(u32)record_ptr);
        (cm_fn_004ae8a0)((u32)param_3,local_584,0x7d5,opposition_record);
        (cm_fn_004ae8a0)((u32)param_3,local_4bc,0x7d0,fixture_record);
        date_second = cm_fn_00450a80((volatile u8 *)(fo + 0x129));
        date_first = cm_fn_00450a70(date_second,0,(volatile u16 *)(fo + 0x129));
        iVar3 = (cm_fn_00729500)((u32)DAT_00b6b7c0,local_a18,uStack_a22,(u32)local_a1e,
                                 (u16)date_first,(u16)date_second);
        if (iVar3 != 0) {
          (cm_fn_004ae8a0)((u32)param_3,local_b44,0x7d3,CM_F32(0x144));
        }
      }
      break;
    case '\f':
      if ((-1 < local_a14) && (1 < local_a14)) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        cm_fn_0054bef0((short int *)(local_584),200);
        cm_fn_0054bef0((short int *)(local_794),200);
        cm_fn_0066f4e0(local_3f4,_ld___gam_0098d074,(int)local_b49,
                     (int)local_b49,100,100,local_694,local_a14,local_584);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        pcVar10 = local_694;
        uVar5 = 0x7d5;
        goto LAB_00450822;
      }
      break;
    case '\r':
      if ((-1 < local_a00) && (1 < local_a00)) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        cm_fn_0054bef0((short int *)(local_584),200);
        cm_fn_0054bef0((short int *)(local_794),200);
        cm_fn_0066f4e0(local_3f4,_ld___gam_0098cfec,(int)local_b49,
                     (int)local_b49,100,100,local_694,local_a00,local_584);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        pcVar10 = local_694;
        uVar5 = 0x7d5;
        goto LAB_00450822;
      }
      break;
    case '\x0e':
      if ((-1 < local_9ec) && (1 < local_9ec)) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        (cm_fn_0054bef0)((u32)(fo + 0x174),(short *)(fo + 0x3c4),200,(char)0xff);
        cm_fn_0066f4e0(local_3f4,_ld___gam_0098cf80,(int)(s8)local_b49,
                     (int)(s8)local_b49,100,local_694,local_9ec,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        pcVar10 = local_694;
        uVar5 = 0x7d5;
        goto LAB_00450822;
      }
      break;
    case '\x0f':
      if ((-1 < local_9d8) && (1 < local_9d8)) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        cm_fn_0054bef0((short int *)(local_794),200);
        cm_fn_0066f4e0(local_3f4,_ld___gam_0098cf0c,(int)local_b49,
                     (int)local_b49,100,local_694,local_9d8);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        pcVar10 = local_694;
        uVar5 = 0x7d5;
        goto LAB_00450822;
      }
      break;
    case '\x10':
      if (-1 < local_9c4) {
        cm_0053e140_7(local_9c3,local_9bf,local_9bb,(u32)(local_b3c),200,1,(u32)(local_9b7));
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar9 = (char *)(u32)uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar2 = *(char *)(iVar3 + 0x52);
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_d___goal_0098ceac,100,(int)(u32)pcVar9,(int)(u32)pcVar9
                     ,local_794,(int)local_9c4,local_694);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_9b7 * 0x6e,local_9c3,local_9bf,local_9bb);
        if (iVar3 != 0) {
          pcVar10 = local_794;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x11':
      if (-1 < local_9a9) {
        cm_fn_0053e140(local_9a8,local_9a4,local_9a0,(u32)(local_794),200,1);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar2 = *(char *)(iVar3 + 0x52);
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_d___goal_0098ce44,100,(int)cVar2,(int)cVar2
                     ,local_794,(int)local_9a9);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_99c * 0x6e,local_9a8,local_9a4,local_9a0);
        if (iVar3 != 0) {
          pcVar10 = local_794;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x12':
      if (-1 < local_98e) {
        cm_fn_0053e140(local_98d,local_989,local_985,(u32)(local_694),200,1);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_794;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        iVar3 = DAT_00ae23b4 + local_960 * 0x245;
        local_b48 = local_584;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        cm_fn_004bfa30(local_96d * 0x6b + DAT_00ae23d0,CONCAT22(local_967,uStack_969),
                     CONCAT13(uStack_964,CONCAT12(cStack_965,local_967)),2,local_4bc,200);
        cVar2 = cm_fn_004bff70(local_96d * 0x6b + DAT_00ae23d0,CONCAT22(local_967,uStack_969),
                             CONCAT13(uStack_964,CONCAT12(cStack_965,local_967)),2);
        if (cStack_965 == '\x01') {
          uVar11 = CONCAT44(local_694,(int)local_98e);
          pcVar10 = _goals_scored_by_0098cd8c;
        }
        else {
          uVar11 = CONCAT44(local_694,(int)local_98e);
          if (cStack_965 == '\x02') {
            pcVar10 = _goals_scored_by_0098ccd8;
          }
          else {
            pcVar10 = _goals_scored_by_0098cc24;
          }
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,100,(int)local_b4a,(int)local_b4a,(int)local_b49,
                     (int)local_b49,(int)cVar2,(int)cVar2,uVar11,local_794,local_584);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_584),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_4bc),(const char *)(2000));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_981 * 0x6e,local_98d,local_989,local_985);
        if (iVar3 != 0) {
          pcVar10 = local_694;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x13':
      if (-1 < local_956) {
        cm_0053e140_7(local_955,local_951,local_94d,(u32)(local_794),200,1,(u32)local_949);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar2 = *(char *)(iVar3 + 0x52);
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_assists_made_b_0098cbb4,100,(int)(s8)cVar2,
                     (int)(s8)cVar2,(int)(s8)local_956,local_794,local_694);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        iVar3 = (cm_fn_0053e990)((u32)(DAT_00ae23bc + local_949 * 0x6e),local_955,local_951,local_94d,
                                 (u32)(fo + 0x217));
        if (iVar3 != 0) {
          (cm_fn_004ae8a0)((u32)param_3,local_794,0x7d7,
                           (u32)(DAT_00ae23bc + local_949 * 0x6e));
        }
      }
      break;
    case '\x14':
      if (-1.0 < local_93b) {
        cm_fn_0053e140(local_937,local_933,local_92f,(u32)(local_794),200,1);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_4_2f___a_0098cb10,100,
                     (int)*(char *)(iVar3 + 0x52),(int)*(char *)(iVar3 + 0x52),(double)local_93b,
                     local_794,(int)local_91f);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_92b * 0x6e,local_937,local_933,local_92f);
        if (iVar3 != 0) {
          pcVar10 = local_794;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x15':
      if (-1 < local_91c) {
        cm_0053e140_7(local_91b,local_917,local_913,(u32)(local_b3c),200,1,(u32)local_90f);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar2 = *(char *)(iVar3 + 0x52);
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_man_of_t_0098ca88,100,(int)cVar2,(int)cVar2,(int)local_91c,local_794,local_694);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_90f * 0x6e,local_91b,local_917,local_913);
        if (iVar3 != 0) {
          pcVar10 = local_794;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x16':
      if (-1 < local_901) {
        cm_fn_0053e140(local_8ff,local_8fb,local_8f7,(u32)(local_794),200,1);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar2 = *(char *)(iVar3 + 0x52);
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_d___yell_0098c9fc,100,(int)cVar2,(int)cVar2
                     ,local_794,(int)local_901,(int)local_900);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_8f3 * 0x6e,local_8ff,local_8fb,local_8f7);
        if (iVar3 != 0) {
          pcVar10 = local_794;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x17':
      if (-1 < local_8e5) {
        cm_fn_0053e140(local_8e3,local_8df,local_8db,(u32)(local_794),200,1);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar2 = *(char *)(iVar3 + 0x52);
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_league_ap_0098c980,100,(int)cVar2,(int)cVar2
                     ,(int)local_8e5,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_8d7 * 0x6e,local_8e3,local_8df,local_8db);
        if (iVar3 != 0) {
          pcVar10 = local_794;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x18':
      if (-1 < local_8cb) {
        cm_0053e140_7(local_8c9,local_8c5,local_8c1,(u32)(local_794),200,1,local_8bd);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar2 = *(char *)(iVar3 + 0x52);
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_league_goals_sc_0098c90c,100,(int)(s8)cVar2,(int)(s8)cVar2
                     ,(int)(s16)local_8cb,local_794,local_694);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        iVar3 = (cm_fn_0053e990)(DAT_00ae23bc + local_8bd * 0x6e,local_8c9,local_8c5,local_8c1,
                                 (u32)(fo + 0x2a3));
        if (iVar3 != 0) {
          pcVar10 = local_794;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x19':
      if (-1 < local_889) {
        cm_fn_0053e140(local_8a9,local_8a5,local_8a1,(u32)(local_4bc),200,1);
        cm_fn_00540340((u32)(local_891),(u32)(local_8b1),(u32)(local_b44),5);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        iVar3 = DAT_00ae23b4 + local_87c * 0x245;
        local_b48 = local_794;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        cm_fn_004bfa30(local_889 * 0x6b + DAT_00ae23d0,CONCAT22(local_883,uStack_885),
                     CONCAT13(uStack_880,CONCAT12(cStack_881,local_883)),2,local_584,200);
        cVar2 = cm_fn_004bff70(local_889 * 0x6b + DAT_00ae23d0,CONCAT22(local_883,uStack_885),
                     CONCAT13(uStack_880,CONCAT12(cStack_881,local_883)),2);
        if (cStack_881 == '\x01') {
          uVar11 = CONCAT44(local_b44,local_4bc);
          pcVar10 = _s__appearance_0098c850;
        }
        else {
          uVar11 = CONCAT44(local_b44,local_4bc);
          if (cStack_881 == '\x02') {
            pcVar10 = _s__appearance_0098c798;
          }
          else {
            pcVar10 = _s__appearance_0098c6e0;
          }
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,100,(int)local_b4a,(int)local_b4a,(int)local_b49,
                     (int)local_b49,(int)cVar2,(int)cVar2,uVar11,local_694,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_584),(const char *)(2000));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_89d * 0x6e,local_8a9,local_8a5,local_8a1);
        if (iVar3 != 0) {
          pcVar10 = local_4bc;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x1a':
      if (-1 < local_84a) {
        cm_fn_0053e140(local_86a,local_866,local_862,(u32)(local_4bc),200,1);
        cm_fn_00540340((u32)(local_852),(u32)(local_872),(u32)(local_b44),5);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        iVar3 = DAT_00ae23b4 + local_83d * 0x245;
        local_b48 = local_794;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        cm_fn_004bfa30(local_84a * 0x6b + DAT_00ae23d0,CONCAT22(local_844,uStack_846),
                     CONCAT13(uStack_841,CONCAT12(cStack_842,local_844)),2,local_584,200);
        cVar2 = cm_fn_004bff70(local_84a * 0x6b + DAT_00ae23d0,CONCAT22(local_844,uStack_846),
                     CONCAT13(uStack_841,CONCAT12(cStack_842,local_844)),2);
        if (cStack_842 == '\x01') {
          uVar11 = CONCAT44(local_b44,local_4bc);
          pcVar10 = _s__appearance_0098c850;
        }
        else {
          uVar11 = CONCAT44(local_b44,local_4bc);
          if (cStack_842 == '\x02') {
            pcVar10 = _s__appearance_0098c798;
          }
          else {
            pcVar10 = _s__appearance_0098c6e0;
          }
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,100,(int)local_b4a,(int)local_b4a,(int)local_b49,
                     (int)local_b49,(int)cVar2,(int)cVar2,uVar11,local_694,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_584),(const char *)(2000));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_85e * 0x6e,local_86a,local_866,local_862);
        if (iVar3 != 0) {
          pcVar10 = local_4bc;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x1b':
      if (-1 < local_833) {
        cm_fn_0053e140(local_831,local_82d,local_829,(u32)(local_794),200,1);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar2 = *(char *)(iVar3 + 0x52);
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        cm_fn_0066f4e0(local_3f4,_has_become____0098c668,(int)cVar2,(int)cVar2,
                     local_794,local_694);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_825 * 0x6e,local_831,local_82d,local_829);
        if (iVar3 != 0) {
          pcVar10 = local_794;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x1c':
      if (-1 < local_819) {
        cm_0053e140_7(local_815,local_811,local_80d,(u32)(local_584),200,1,local_809);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        iVar3 = DAT_00ae23b4 + local_7fd * 0x245;
        local_b48 = local_794;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        uVar5 = (cm_fn_00450a90)((u32)(fo + 0x3c4),(u32)local_819);
        (*(volatile u8 *)(fo + 0xb58)) = 0x1c;
        (cm_fn_00450aa0)((const int *)uVar5,(u32)local_4bc,200,6);
        seh_state32 = CONCAT31(((seh_state32 >> 8) & 0xffffffu),0x1a);
        cm_fn_005a53c0();
        if (local_7f1 == '\0') {
          pcVar10 = _s___0098c554;
        }
        else {
          pcVar10 = _part_exchange_tr_0098c5d8;
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,100,(int)local_b4a,(int)local_b4a,(int)local_b49,
                     (int)local_b49,local_4bc,local_584,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_809 * 0x6e,local_815,local_811,local_80d);
        if (iVar3 != 0) {
          pcVar10 = local_584;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x1d':
      if (-1 < local_7f0) {
        cm_0053e140_7(local_7ec,local_7e8,local_7e4,(u32)(local_584),200,1,local_7e0);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b4a = *(char *)(iVar3 + 0x52);
        iVar3 = DAT_00ae23b4 + local_7d4 * 0x245;
        local_b48 = local_794;
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_b48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        uVar5 = (cm_fn_00450a90)((u32)(fo + 0x5d0),(u32)local_7f0);
        (*(volatile u8 *)(fo + 0xb58)) = 0x1d;
        (cm_fn_00450aa0)((const int *)uVar5,(u32)local_4bc,200,6);
        seh_state32 = CONCAT31(((seh_state32 >> 8) & 0xffffffu),0x1a);
        cm_fn_005a53c0();
        if (local_7c8 == '\0') {
          pcVar10 = _s___0098c448;
        }
        else {
          pcVar10 = _part_exchange_tr_0098c4c8;
        }
        cm_fn_0066f4e0(local_3f4,pcVar10,100,(int)local_b4a,(int)local_b4a,(int)local_b49,
                     (int)local_b49,local_4bc,local_584,local_694);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0((u32)(local_694),(const char *)(0x7d5));
        cm_fn_004ae8a0((u32)(local_794),(const char *)(0x7d5));
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_7e0 * 0x6e,local_7ec,local_7e8,local_7e4);
        if (iVar3 != 0) {
          pcVar10 = local_584;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    case '\x1e':
      if (-1 < local_7c7) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        uVar5 = (cm_fn_00450a90)((u32)(fo + 0x5c8),(u32)local_7c7);
        (*(volatile u8 *)(fo + 0xb58)) = 0x1e;
        (cm_fn_00450aa0)((const int *)uVar5,(u32)local_794,200,6);
        seh_state32 = CONCAT31(((seh_state32 >> 8) & 0xffffffu),0x1a);
        cm_fn_005a53c0();
        cm_fn_0066f4e0(local_3f4,_s___0098c3f0,(int)(s8)local_b49,
                     (int)(s8)local_b49,local_794,local_694);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        pcVar10 = local_694;
        uVar5 = 0x7d5;
        goto LAB_00450822;
      }
      break;
    case '\x1f':
      if (-1 < local_7c1) {
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 0x38);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x52);
        uVar5 = (cm_fn_00450a90)((u32)(fo + 0x3bc),(u32)local_7c1);
        (*(volatile u8 *)(fo + 0xb58)) = 0x1f;
        (cm_fn_00450aa0)((const int *)uVar5,(u32)local_794,200,6);
        seh_state32 = CONCAT31(((seh_state32 >> 8) & 0xffffffu),0x1a);
        cm_fn_005a53c0();
        cm_fn_0066f4e0(local_3f4,__0098c394,(int)(s8)local_b49,
                     (int)(s8)local_b49,local_794,local_694);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        pcVar10 = local_694;
        uVar5 = 0x7d5;
        goto LAB_00450822;
      }
      break;
    case ' ':
      if (-1 < local_7af) {
        cm_fn_0053e140(local_7bb,local_7b7,local_7b3,(u32)(local_584),200,1);
        uVar6 = 0xffffffff;
        pcVar10 = (char *)(iVar3 + 4);
        do {
          pcVar8 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar10 + 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar8 + -uVar6;
        pcVar8 = local_694;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(u32 *)pcVar8 = *(u32 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_b49 = *(char *)(iVar3 + 0x37);
        cm_fn_0066f4e0(local_794,(char *)0x0098c380);
        cm_fn_0066f4e0((char *)local_3f4,e_g_Alan_Shear_0098c2f0,(int)(s8)local_b49,
                     (int)(s8)local_b49,100,local_584,local_694,local_794);
        cm_fn_004ae660((void *)(u32)param_3,(u32)local_3f4);
        cm_fn_004ae8a0(local_694,0x7d5);
        cm_fn_004ae8a0(local_794,0x7e6);
        iVar3 = cm_fn_0053e990(DAT_00ae23bc + local_7af * 0x6e,local_7bb,local_7b7,local_7b3);
        if (iVar3 != 0) {
          pcVar10 = local_584;
          uVar5 = 0x7d7;
          goto LAB_00450822;
        }
      }
      break;
    default:
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098b6a0),0,0,local_794,local_694);
      uVar5 = (u32)(cm_fn_0090d130(local_794,local_694,0x14a7));
      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar5,(u32)local_794,(u32)local_694,0x14a7);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = 0;
      cm_fn_005a53c0();
      ExceptionList = (void *)seh_prev;
      return 0;
    }
    cm_fn_005a53c0();
  }
  ExceptionList = (void *)seh_prev;
  return 1;
}
