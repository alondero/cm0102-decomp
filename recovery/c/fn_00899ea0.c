/* UNVALIDATED CANDIDATE for preferred-image VA 0x00899ea0, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 2877: cast argument 2 of cm_fn_0066f4e0 to (char *); line 2877: cast argument 1 of cm_fn_0066f4e0 to (int); line 2874: cast argument 1 of cm_fn_0066f4e0 to (int); line 2873: cast argument 6 of cm_fn_0055fba0 to (u32); line 2806: cast argument 2 of cm_fn_005e8290 to (const char *); line 2805: cast argument 2 of cm_fn_00944c9f to (u32); line 2805: cast argument 1 of cm_fn_00944c9f to (u32); line 2804: cast assigned value to (u32); line 2803: cast argument 1 of cm_fn_00944cff to (u32); line 2726: cast argument 2 of cm_fn_005e8290 to (const char *); line 2725: cast argument 2 of cm_fn_00944c9f to (u32); line 2725: cast argument 1 of cm_fn_00944c9f to (u32); line 2724: cast assigned value to (u32); line 2607: cast argument 1 of cm_fn_005b2e80 to (u32 *); line 2599: cast argument 1 of cm_fn_005b3460 to (volatile u8 *); line 2518: cast argument 1 of cm_fn_005b2e80 to (u32 *); line 2500: cast argument 3 of cm_fn_005b73a0 to (u32); line 2500: cast argument 2 of cm_fn_005b73a0 to (u32); line 2499: cast argument 3 of cm_fn_005b73a0 to (u32); line 2499: cast argument 2 of cm_fn_005b73a0 to (u32); line 2496: cast argument 1 of cm_fn_005b2e80 to (u32 *); line 2486: cast argument 1 of cm_fn_005b3460 to (volatile u8 *); line 2439: cast argument 1 of cm_fn_0053b900 to (u32 *); line 2425: cast argument 1 of cm_fn_0053b900 to (u32 *); line 2412: cast argument 1 of cm_fn_0053b900 to (u32 *); line 2410: cast argument 1 of cm_fn_008aa9d0 to (u8 *); line 2388: cast argument 1 of cm_fn_008aa9d0 */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define CONCAT44(a, b) ((unsigned long long)(((unsigned long long)(u32)(a) << 32) | (unsigned long long)(u32)(b)))
#define CONCAT62(a, b) ((unsigned long long)(((unsigned long long)(unsigned long long)(a) << 16) | (unsigned long long)(u16)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_00988004 CM_GLOBAL(u8, 0x00988004)
#define DAT_0098806c CM_GLOBAL(u8, 0x0098806c)
#define DAT_00989ad8 CM_GLOBAL(u8, 0x00989ad8)
#define DAT_0098e8cc CM_GLOBAL(u8, 0x0098e8cc)
#define DAT_0098e8d0 CM_GLOBAL(u8, 0x0098e8d0)
#define DAT_0098e8d4 CM_GLOBAL(u8, 0x0098e8d4)
#define DAT_0098e98c CM_GLOBAL(u8, 0x0098e98c)
#define DAT_00990f7c CM_GLOBAL(u8, 0x00990f7c)
#define DAT_00a7e770 CM_GLOBAL(u8, 0x00a7e770)
#define DAT_00a7e7dc CM_GLOBAL(u8, 0x00a7e7dc)
#define DAT_00a7e7f4 CM_GLOBAL(u8, 0x00a7e7f4)
#define DAT_00a8b980 CM_GLOBAL(u8, 0x00a8b980)
#define DAT_00a8bdd4 CM_GLOBAL(u8, 0x00a8bdd4)
#define DAT_00a8be58 CM_GLOBAL(u8, 0x00a8be58)
#define DAT_00a8be60 CM_GLOBAL(u8, 0x00a8be60)
#define DAT_00a8be68 CM_GLOBAL(u8, 0x00a8be68)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae3154 CM_GLOBAL(u16, 0x00ae3154)
#define DAT_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae31a8 CM_GLOBAL(u16, 0x00ae31a8)
#define DAT_00ae31aa CM_GLOBAL(u16, 0x00ae31aa)
#define DAT_00aebdd4 CM_GLOBAL(u16, 0x00aebdd4)
#define DAT_00aebdd6 CM_GLOBAL(u16, 0x00aebdd6)
#define DAT_00aebde8 CM_GLOBAL(u16, 0x00aebde8)
#define DAT_00aebdea CM_GLOBAL(u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00aebe04 CM_GLOBAL(u16, 0x00aebe04)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b7434a CM_GLOBAL(char, 0x00b7434a)
#define DAT_00b74c26 CM_GLOBAL(u32, 0x00b74c26)
#define DAT_00b77c7a CM_GLOBAL(short, 0x00b77c7a)
#define DAT_00de1d08 CM_GLOBAL(int, 0x00de1d08)
#define DAT_00de1d0c CM_GLOBAL(volatile u16, 0x00de1d0c)
#define DAT_00de1d0e CM_GLOBAL(volatile u16, 0x00de1d0e)
#define DAT_00de1e18 CM_GLOBAL(u32, 0x00de1e18)
#define DAT_00de1e1a CM_GLOBAL(volatile u8, 0x00de1e1a)
#define DAT_00de1e1c CM_GLOBAL(volatile u16, 0x00de1e1c)
#define DAT_00de1e1e CM_GLOBAL(volatile u16, 0x00de1e1e)
#define DAT_00de1e22 CM_GLOBAL(volatile u16, 0x00de1e22)
#define DAT_00de1f30 CM_GLOBAL(volatile u8, 0x00de1f30)
#define DAT_00de1f32 CM_GLOBAL(volatile u16, 0x00de1f32)
#define DAT_00de1f36 CM_GLOBAL(volatile u16, 0x00de1f36)
#define DAT_00de1f38 CM_GLOBAL(u32, 0x00de1f38)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_0096347e CM_GLOBAL(u8, 0x0096347e)
#define _00a8ba0c ((char *)0x00a8ba0c)
#define _00a8bb9c ((char *)0x00a8bb9c)
#define _00a8bbbc ((char *)0x00a8bbbc)
#define _00a8bbdc ((char *)0x00a8bbdc)
#define _00a8bbfc ((char *)0x00a8bbfc)
#define _00a8bc1c ((char *)0x00a8bc1c)
#define _00a8bc3c ((char *)0x00a8bc3c)
#define _00a8bc58 ((char *)0x00a8bc58)
#define _00a8bc78 ((char *)0x00a8bc78)
#define _00a8bc98 ((char *)0x00a8bc98)
#define _00a8bcb8 ((char *)0x00a8bcb8)
#define _00a8bcd8 ((char *)0x00a8bcd8)
#define _00a8bddc ((char *)0x00a8bddc)
#define _s___COMMENT___drop_back_fo_00a8ba6c ((char *)0x00a8ba6c)
#define _s___COMMENT___drop_back_fo_00a8bb24 ((char *)0x00a8bb24)
#define _s___COMMENT___man_to_man_ma_00a8b984 ((char *)0x00a8b984)
#define _s___COMMENT___marking_t_00a8be78 ((char *)0x00a8be78)
#define _s___COMMENT___normal_pos_00a8baa4 ((char *)0x00a8baa4)
#define _s___COMMENT___normal_pos_00a8bb5c ((char *)0x00a8bb5c)
#define _s___COMMENT___passing_in_00a8bd24 ((char *)0x00a8bd24)
#define _s___COMMENT___passing_ins_00a8bd50 ((char *)0x00a8bd50)
#define _s___COMMENT___passing_ins_00a8bd7c ((char *)0x00a8bd7c)
#define _s___COMMENT___passing_inst_00a8bcf8 ((char *)0x00a8bcf8)
#define _s___COMMENT___passing_inst_00a8bda8 ((char *)0x00a8bda8)
#define _s___COMMENT___push_forw_00a8ba2c ((char *)0x00a8ba2c)
#define _s___COMMENT___push_forw_00a8bae4 ((char *)0x00a8bae4)
#define _s___COMMENT___zonal_marki_00a8b9e8 ((char *)0x00a8b9e8)
#define _s___COMME_00a8b9ac ((char *)0x00a8b9ac)
#define s_3_5_2_Attacking_00a1593c ((char *)0x00a1593c)
#define s_3_5_2_Defensive_00a8b6e4 ((char *)0x00a8b6e4)
#define s_4_4_2_Attacking_00a8b748 ((char *)0x00a8b748)
#define s_4_4_2_Defensive_00a8b758 ((char *)0x00a8b758)
#define s_4_4_2_Diamond_00a8b720 ((char *)0x00a8b720)
#define s_5_3_2_Attacking_00a8b62c ((char *)0x00a8b62c)
#define s_5_3_2_Defensive_00a8b658 ((char *)0x00a8b658)
#define s_Average_Rating_00a8bf68 ((char *)0x00a8bf68)
#define s_Cancel_0098a1a0 ((char *)0x0098a1a0)
#define s_Condition_0098edc8 ((char *)0x0098edc8)
#define s_Copy_All_00a8be4c ((char *)0x00a8be4c)
#define s_Cross_Ball_00a8bea0 ((char *)0x00a8bea0)
#define s_Delete_00a69fb4 ((char *)0x00a69fb4)
#define s_E__dev_CM3_cm3_00_01_cm3_code_ta_00a8b94c ((char *)0x00a8b94c)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Form_0098eddc ((char *)0x0098eddc)
#define s_Forward_Runs_00a8beec ((char *)0x00a8beec)
#define s_Free_Role_00a8befc ((char *)0x00a8befc)
#define s_Goals_0098ed4c ((char *)0x0098ed4c)
#define s_Hide_Runs_00a8be24 ((char *)0x00a8be24)
#define s_Hold_Up_Ball_00a8becc ((char *)0x00a8becc)
#define s_LOCKED_00a8be18 ((char *)0x00a8be18)
#define s_Last_Match_0098e828 ((char *)0x0098e828)
#define s_Load_Preset_00a8bf78 ((char *)0x00a8bf78)
#define s_Long_Shots_00a8bec0 ((char *)0x00a8bec0)
#define s_Marker_00a8be70 ((char *)0x00a8be70)
#define s_Match_Rating_00a8bf58 ((char *)0x00a8bf58)
#define s_Overview_00a8be0c ((char *)0x00a8be0c)
#define s_Pass_To_00a8bf28 ((char *)0x00a8bf28)
#define s_Passing_00a8bf4c ((char *)0x00a8bf4c)
#define s_Paste_00a8be44 ((char *)0x00a8be44)
#define s_Penalty_Takers_00a8bf94 ((char *)0x00a8bf94)
#define s_Position_s__0098edf4 ((char *)0x0098edf4)
#define s_Pressing_00a8bf34 ((char *)0x00a8bf34)
#define s_Reflect_00a8be3c ((char *)0x00a8be3c)
#define s_Run_With_Ball_00a8bedc ((char *)0x00a8bedc)
#define s_Save_As_00a7e7c4 ((char *)0x00a7e7c4)
#define s_Save_For_00a7e7a4 ((char *)0x00a7e7a4)
#define s_Set_Pieces__A__00a8bf18 ((char *)0x00a8bf18)
#define s_Set_Pieces__D__00a8bf08 ((char *)0x00a8bf08)
#define s_Set_To_Default_00a8bf84 ((char *)0x00a8bf84)
#define s_Show_Runs_00a8be30 ((char *)0x00a8be30)
#define s_Sweeper_009b75dc ((char *)0x009b75dc)
#define s_Tackling_00a8bf40 ((char *)0x00a8bf40)
#define s_Tactics_0098e840 ((char *)0x0098e840)
#define s_Team_Instructions_00a8bfa4 ((char *)0x00a8bfa4)
#define s_Try_Through_Balls_00a8beac ((char *)0x00a8beac)
#define s_Unlock_00a7e778 ((char *)0x00a7e778)
#define s_With_Ball_00a8be00 ((char *)0x00a8be00)
#define s_Without_Ball_00a8bdf0 ((char *)0x00a8bdf0)
#define s__d___s_00a7e728 ((char *)0x00a7e728)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern u32 CM_CDECL cm_fn_0041c250(u32 query, u32 lane, u32 only);
extern u32 CM_CDECL cm_fn_0041c410(u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_0041c670(u32 query, u32 alternate, u32 flag);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_CDECL cm_fn_0053ee50(u32 roles, u32 output, s16 size, u8 mode);
extern u32 CM_CDECL cm_fn_00540520(u32 object);
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_0055f990(
    u32 incoming_eax, u32 incoming_edx, u32 self,
    u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7,
    u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14,
    u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u16 CM_THISCALL cm_fn_005b2ae0(u32 obj, u8 kind, u32 arg2);
extern u32 CM_THISCALL cm_fn_005b2e80(u32 *self, u32 value, u8 *scan);
extern u32 CM_THISCALL cm_fn_005b2f10(u32 self, u32 value);
extern u32 CM_THISCALL cm_fn_005b3460(volatile u8 *self, s8 selected, volatile u32 *output);
extern u32 CM_THISCALL cm_fn_005b3c70(u32 self, s8 index, s8 alternate, u32 grid, u32 output);
extern u32 CM_THISCALL cm_fn_005b4ee0(u32 self, s8 selected, s8 side, u32 coordinates, u32 output);
extern unsigned long long CM_THISCALL cm_fn_005b5270(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_005b57c0(u32 self, u32 index);
extern u32 CM_CDECL cm_fn_005b73a0(u32 flags, u32 first, u32 second);
extern u32 cm_fn_005e4800(u32 arg1, u32 arg2, u32 arg3, u32 *arg4);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 cm_fn_005edcc0(int param_1, int param_2);
extern u32 CM_THISCALL cm_fn_005fc760(u32 self, s8 category, u32 output, s32 capacity, u32 relative, u32 person, u8 type);
extern u32 CM_THISCALL cm_fn_005fde40(u32 self, u32 manager);
extern char * CM_CDECL cm_fn_0066f4e0(char *destination, const char *format, ...);
extern /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void cm_fn_0075db00(char param_1,int param_2);
extern u32 CM_THISCALL cm_fn_007c1660(u32 self, u32 player, u32 destination, s32 capacity);
extern u32 CM_THISCALL cm_fn_007c25b0(u32 self, u32 player, u32 category, u32 field, u32 destination, s32 capacity, u32 split, u32 denominator, u32 zero);
/* In 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   preferred-image VA 0x0089f6b1 supplies the receiver and 0x0089f6bb tests
   the full returned register, not just its low byte. */
extern u32 CM_FASTCALL cm_fn_007febb0(int param_1);
extern u32 CM_THISCALL cm_fn_007fec60(u32 self, u32 optional);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,char *param_3,int param_4);
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_CDECL cm_fn_00838d10(u32 param_1);
extern u32 CM_THISCALL cm_fn_00896570(u32 self, s16 index, u32 first_only);
/* In 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   the six results accumulated at preferred-image VAs 0x0089a088–0x0089a0c9
   are stack arguments. The receiver is installed at 0x0089a0ca; the paths
   rejoin at 0x0089a0d5 without a caller adjustment for those six words. */
extern int * CM_THISCALL cm_fn_008a7440(void *self, u32 first, u32 second, u32 third,
                                       u32 fourth, u32 fifth, u32 sixth);
extern u32 CM_THISCALL cm_fn_008a8330(u32 self, u32 destination, volatile s32 capacity, volatile u32 first, volatile u32 second);
extern u32 CM_THISCALL cm_fn_008a94d0(u32 self, s8 index, u32 output);
extern u32 CM_THISCALL cm_fn_008a9fa0(u32 self, u32 value);
extern u32 CM_THISCALL cm_fn_008aa200(u32 self,volatile u32 index_arg, volatile u32 output_arg,volatile u32 capacity_arg, volatile u32 option_arg,volatile u32 mode_arg);
extern u32 CM_THISCALL cm_fn_008aa550(u32 self, volatile u32 index_arg, volatile u32 output_arg, volatile u32 size_arg, volatile u32 disable_arg, volatile u32 kind_arg, volatile u32 alternate_arg);
extern u32 CM_THISCALL cm_fn_008aa9d0(u8 *object, s8 arg1, u8 *arg2, u32 arg3);
extern u32 CM_THISCALL cm_fn_008aaaa0(u32 self, s8 index, u32 mode);
extern u8 CM_THISCALL cm_fn_008aabb0(u32 self, s8 index, u32 mode);
extern u8 CM_THISCALL cm_fn_008aacb0(u32 self, s8 index, u32 mode);
extern u32 CM_THISCALL cm_fn_008aadb0(u32 self, volatile u32 index, volatile u32 output, volatile u32 length, volatile u32 colour, volatile u32 mode);
extern u8 CM_THISCALL cm_fn_008aafd0(u32 self, u32 index, u32 mode);
extern u8 CM_THISCALL cm_fn_008ab150(u32 self, s8 index, u32 mode);
extern u8 CM_THISCALL cm_fn_008ab260(u32 self, s8 index, u32 mode);
extern u32 CM_THISCALL cm_fn_008ab360(u32 self, s8 index, u32 mode);
extern u32 CM_THISCALL cm_fn_008ab480(u32 self, u32 index, u32 alternate);
extern u8 CM_THISCALL cm_fn_008ab670(u32 self, s8 slot, volatile u32 output, volatile u32 external);
extern u32 CM_THISCALL cm_fn_008abb50(u32 self, u32 index, u32 mode);
extern u32 CM_THISCALL cm_fn_008abd00(u32 self, u32 index, u32 mode);
extern u32 cm_fn_008ac600(u32 p1,u32 p2,u32 p3,u32 p4,u32 p5,u32 p6,u32 p7,u32 p8,u32 p9,u32 p10,u32 p11);
extern u32 CM_CDECL cm_fn_008ad780(u32 flags, volatile u32 left, volatile u32 top, volatile u32 right, volatile u32 bottom, volatile u32 x_out, volatile u32 y_out, volatile u32 alternate);
extern unsigned long long cm_fn_008adbb0(u32 in_eax, u32 in_edx, u32 selector, u32 value);
/* In 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   preferred-image VAs 0x0089ca86, 0x0089ce83, 0x0089eec7 and 0x0089f306
   clean up nine words: six for formatting and three for reporting the error.
   The lookup between the formatting pushes has no argument words of its own. */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern long long cm_fn_00945640();
extern s32 CM_CDECL cm_fn_00951c50(const volatile u8 *first, const volatile u8 *second);
static long double x87_fpatan(long double y, long double x)
{
  long double out;
  __asm__ volatile("fpatan" : "=t"(out) : "0"(x), "u"(y) : "st(1)");
  return out;
}
static long double x87_fsin(long double x)
{
  long double out;
  __asm__ volatile("fsin" : "=t"(out) : "0"(x));
  return out;
}
static long double x87_fcos(long double x)
{
  long double out;
  __asm__ volatile("fcos" : "=t"(out) : "0"(x));
  return out;
}
#define fpatan(y,x) x87_fpatan((y),(x))
#define fsin(x) x87_fsin(x)
#define fcos(x) x87_fcos(x)


static u32 current_display(void)
{
  const u32 offset = (u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7a) * 0x300u;
  return CM_GLOBAL(volatile u32, 0x00b74c4c + offset);
}

static u32 copy_preset_name(u32 source)
{
  u32 count = 0;
  u32 i;
  while (count != 0xffffffffu) {
    const u8 byte = CM_GLOBAL(volatile u8, source + count);
    ++count;
    if (byte == 0)
      break;
  }
  for (i = 0; i < (count & ~3u); i += 4)
    CM_GLOBAL(volatile u32, 0x00de1f64u + i) = CM_GLOBAL(volatile u32, source + i);
  for (; i < count; ++i)
    CM_GLOBAL(volatile u8, 0x00de1f64u + i) = CM_GLOBAL(volatile u8, source + i);
  return count;
}

#define DISPLAY_ITEM(self,a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r) \
  cm_fn_0055f990(0,0,(self),(u32)(a),(u32)(b),(u32)(c),(u32)(d),(u32)(e),(u32)(f), \
                 (u32)(g),(u32)(h),(u32)(i),(u32)(j),(u32)(k),(u32)(l), \
                 (u32)(m),(u32)(n),(u32)(o),(u32)(p),(u32)(q),(u32)(r))

static u32 display_item_index(u32 a0,u32 a1,u32 a2,u32 a3,u32 a4,u32 a5,
    u32 a6,u32 a7,u32 a8,u32 a9,u32 a10,u32 a11,u32 a12,u32 a13,u32 a14,
    u32 a15,u32 a16,u32 a17)
{
  const u32 index = (u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7a);
  const u32 offset = index * 0x300u;
  const u32 self = CM_GLOBAL(volatile u32, 0x00b74c4c + offset);
  return cm_fn_0055f990(index,offset,self,a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12,a13,a14,a15,a16,a17);
}

static u32 display_item_offset(u32 a0,u32 a1,u32 a2,u32 a3,u32 a4,u32 a5,
    u32 a6,u32 a7,u32 a8,u32 a9,u32 a10,u32 a11,u32 a12,u32 a13,u32 a14,
    u32 a15,u32 a16,u32 a17)
{
  const u32 index = (u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7a);
  const u32 offset = index * 0x300u;
  const u32 self = CM_GLOBAL(volatile u32, 0x00b74c4c + offset);
  return cm_fn_0055f990(offset,0,self,a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12,a13,a14,a15,a16,a17);
}

static void draw_grid_cell(u32 cell, s32 left, s32 bottom, s32 right, s32 top,
                           u32 second_colour_high, u16 colour)
{
  const s32 column = (s16)cell;
  const s32 row = (s16)(cell >> 16);
  const u32 width = (u32)right - (u32)left;
  const u32 height = (u32)bottom - (u32)top;
  const u32 x0 = (u32)left + (s32)((u32)column * width) / 3 - 1u;
  const u32 x1 = (u32)left + (s32)((u32)(column + 1) * width) / 3 + 1u;
  const u32 y0 = (u32)bottom - (s32)((u32)(row + 1) * height) / 4 - 1u;
  const u32 y1 = (u32)bottom - (s32)((u32)row * height) / 4 + 1u;
  const u32 first_colour = ((u32)row & 0xffff0000u) | colour;
  const u32 second_colour = (second_colour_high & 0xffff0000u) | colour;
  DISPLAY_ITEM(current_display(), 1, x0, y0, x1, y1, 0, 0, 0x2220,
               second_colour, first_colour, 0, 0, 0, 0, 0, 0, 0, 0xffffffff);
}
/* NEEDS-REVIEW: ._1_3_, ._2_2_, ._2_6_, ._4_4_, extraout_ST0, extraout_ST0_00, extraout_var, extraout_var_00, extraout_var_01, extraout_var_02, extraout_var_03, extraout_var_04, extraout_var_05, extraout_var_06, extraout_var_07, extraout_var_08, extraout_var_09, extraout_var_10, extraout_var_11, extraout_var_12, extraout_var_13, extraout_var_14, extraout_var_15, extraout_var_16, extraout_var_17, extraout_var_18,  */

void cm_fn_00899ea0(void)

{
  char cVar2;
  u16 uVar3;
  u16 uVar5;
  int *piVar6;
  void *pvVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  u32 uVar11;
  u32 uVar12;
  u32 uVar13;
  int iVar14;
  u16 __attribute__((unused)) extraout_var = 0;
  u16 __attribute__((unused)) extraout_var_00 = 0;
  u16 __attribute__((unused)) extraout_var_01 = 0;
  char *pcVar15;
  u16 __attribute__((unused)) extraout_var_02 = 0;
  u16 __attribute__((unused)) extraout_var_03 = 0;
  u16 uVar21;
  u16 uVar22;
  u16 __attribute__((unused)) extraout_var_04 = 0;
  u16 __attribute__((unused)) extraout_var_05 = 0;
  u16 __attribute__((unused)) extraout_var_06 = 0;
  int iVar16;
  int iVar17;
  u16 __attribute__((unused)) extraout_var_07 = 0;
  u16 __attribute__((unused)) extraout_var_08 = 0;
  u16 __attribute__((unused)) extraout_var_09 = 0;
  u16 __attribute__((unused)) extraout_var_10 = 0;
  u16 __attribute__((unused)) extraout_var_11 = 0;
  u16 __attribute__((unused)) extraout_var_12 = 0;
  u16 __attribute__((unused)) extraout_var_13 = 0;
  u16 __attribute__((unused)) extraout_var_14 = 0;
  u16 __attribute__((unused)) extraout_var_15 = 0;
  u16 __attribute__((unused)) extraout_var_16 = 0;
  u16 __attribute__((unused)) extraout_var_17 = 0;
  u16 __attribute__((unused)) extraout_var_18 = 0;
  u16 __attribute__((unused)) extraout_var_19 = 0;
  u16 __attribute__((unused)) extraout_var_20 = 0;
  u16 __attribute__((unused)) extraout_var_21 = 0;
  u16 __attribute__((unused)) extraout_var_22 = 0;
  u16 __attribute__((unused)) extraout_var_23 = 0;
  u16 __attribute__((unused)) extraout_var_24 = 0;
  u16 __attribute__((unused)) extraout_var_25 = 0;
  u16 __attribute__((unused)) extraout_var_26 = 0;
  u16 __attribute__((unused)) extraout_var_27 = 0;
  u16 __attribute__((unused)) extraout_var_28 = 0;
  u16 __attribute__((unused)) extraout_var_29 = 0;
  u16 __attribute__((unused)) extraout_var_30 = 0;
  u16 __attribute__((unused)) extraout_var_31 = 0;
  u16 __attribute__((unused)) extraout_var_32 = 0;
  u16 __attribute__((unused)) extraout_var_33 = 0;
  u16 __attribute__((unused)) extraout_var_34 = 0;
  u16 __attribute__((unused)) extraout_var_35 = 0;
  u16 __attribute__((unused)) extraout_var_36 = 0;
  u16 __attribute__((unused)) extraout_var_37 = 0;
  u16 __attribute__((unused)) extraout_var_38 = 0;
  u16 __attribute__((unused)) extraout_var_39 = 0;
  u16 __attribute__((unused)) extraout_var_40 = 0;
  u16 __attribute__((unused)) extraout_var_41 = 0;
  u16 __attribute__((unused)) extraout_var_42 = 0;
  u16 __attribute__((unused)) extraout_var_43 = 0;
  int *piVar18;
  u16 __attribute__((unused)) extraout_var_44 = 0;
  int iVar19;
  int iVar20;
  u16 __attribute__((unused)) extraout_var_45 = 0;
  u16 __attribute__((unused)) extraout_var_46 = 0;
  u16 __attribute__((unused)) extraout_var_47 = 0;
  u16 __attribute__((unused)) extraout_var_48 = 0;
  u16 __attribute__((unused)) extraout_var_49 = 0;
  u16 __attribute__((unused)) extraout_var_50 = 0;
  u16 __attribute__((unused)) extraout_var_51 = 0;
  u16 __attribute__((unused)) extraout_var_52 = 0;
  u16 __attribute__((unused)) extraout_var_53 = 0;
  u16 __attribute__((unused)) extraout_var_54 = 0;
  u16 __attribute__((unused)) extraout_var_55 = 0;
  u16 __attribute__((unused)) extraout_var_56 = 0;
  u16 __attribute__((unused)) extraout_var_57 = 0;
  u16 __attribute__((unused)) extraout_var_58 = 0;
  u32 uVar23;
  u32 uVar24;
  u16 __attribute__((unused)) extraout_var_59 = 0;
  u16 __attribute__((unused)) extraout_var_60 = 0;
  u16 __attribute__((unused)) extraout_var_61 = 0;
  u16 __attribute__((unused)) extraout_var_62 = 0;
  u16 __attribute__((unused)) extraout_var_63 = 0;
  u16 __attribute__((unused)) extraout_var_64 = 0;
  u16 __attribute__((unused)) extraout_var_65 = 0;
  u16 __attribute__((unused)) extraout_var_66 = 0;
  u16 __attribute__((unused)) extraout_var_67 = 0;
  u16 __attribute__((unused)) extraout_var_68 = 0;
  u16 __attribute__((unused)) extraout_var_69 = 0;
  u16 __attribute__((unused)) extraout_var_70 = 0;
  u16 __attribute__((unused)) extraout_var_71 = 0;
  u16 __attribute__((unused)) extraout_var_72 = 0;
  u16 __attribute__((unused)) extraout_var_73 = 0;
  u16 __attribute__((unused)) extraout_var_74 = 0;
  u16 __attribute__((unused)) extraout_var_75 = 0;
  u16 __attribute__((unused)) extraout_var_76 = 0;
  u16 __attribute__((unused)) extraout_var_77 = 0;
  u16 __attribute__((unused)) extraout_var_78 = 0;
  u16 __attribute__((unused)) extraout_var_79 = 0;
  u16 __attribute__((unused)) extraout_var_80 = 0;
  u16 __attribute__((unused)) extraout_var_81 = 0;
  u16 __attribute__((unused)) extraout_var_82 = 0;
  u16 __attribute__((unused)) extraout_var_83 = 0;
  u16 __attribute__((unused)) extraout_var_84 = 0;
  u16 __attribute__((unused)) extraout_var_85 = 0;
  u16 __attribute__((unused)) extraout_var_86 = 0;
  u16 __attribute__((unused)) extraout_var_87 = 0;
  u16 __attribute__((unused)) extraout_var_88 = 0;
  u16 __attribute__((unused)) extraout_var_89 = 0;
  u16 __attribute__((unused)) extraout_var_90 = 0;
  u16 __attribute__((unused)) extraout_var_91 = 0;
  u16 __attribute__((unused)) extraout_var_92 = 0;
  u16 __attribute__((unused)) extraout_var_93 = 0;
  u16 __attribute__((unused)) extraout_var_94 = 0;
  u16 __attribute__((unused)) extraout_var_95 = 0;
  u16 __attribute__((unused)) extraout_var_96 = 0;
  u16 __attribute__((unused)) extraout_var_97 = 0;
  u16 __attribute__((unused)) extraout_var_98 = 0;
  u16 __attribute__((unused)) extraout_var_99 = 0;
  u16 __attribute__((unused)) extraout_var_x00100 = 0;
  u16 __attribute__((unused)) extraout_var_x00101 = 0;
  u16 __attribute__((unused)) extraout_var_x00102 = 0;
  u16 __attribute__((unused)) extraout_var_x00103 = 0;
  u16 __attribute__((unused)) extraout_var_x00104 = 0;
  u16 __attribute__((unused)) extraout_var_x00105 = 0;
  u16 __attribute__((unused)) extraout_var_x00106 = 0;
  u16 __attribute__((unused)) extraout_var_x00107 = 0;
  u16 __attribute__((unused)) extraout_var_x00108 = 0;
  u16 __attribute__((unused)) extraout_var_x00109 = 0;
  u32 uVar25;
  u32 uVar26;
  u16 __attribute__((unused)) extraout_var_x00110 = 0;
  u16 __attribute__((unused)) extraout_var_x00111 = 0;
  u16 __attribute__((unused)) extraout_var_x00112 = 0;
  u16 __attribute__((unused)) extraout_var_x00113 = 0;
  u16 __attribute__((unused)) extraout_var_x00114 = 0;
  u16 __attribute__((unused)) extraout_var_x00115 = 0;
  u16 __attribute__((unused)) extraout_var_x00116 = 0;
  u16 __attribute__((unused)) extraout_var_x00117 = 0;
  u16 __attribute__((unused)) extraout_var_x00118 = 0;
  u16 __attribute__((unused)) extraout_var_x00119 = 0;
  u16 __attribute__((unused)) extraout_var_x00120 = 0;
  u16 __attribute__((unused)) extraout_var_x00121 = 0;
  u16 __attribute__((unused)) extraout_var_x00122 = 0;
  u16 __attribute__((unused)) extraout_var_x00123 = 0;
  u16 __attribute__((unused)) extraout_var_x00124 = 0;
  u16 __attribute__((unused)) extraout_var_x00125 = 0;
  u16 __attribute__((unused)) extraout_var_x00126 = 0;
  u16 __attribute__((unused)) extraout_var_x00127 = 0;
  u16 __attribute__((unused)) extraout_var_x00128 = 0;
  u16 __attribute__((unused)) extraout_var_x00129 = 0;
  u16 __attribute__((unused)) extraout_var_x00130 = 0;
  u16 __attribute__((unused)) extraout_var_x00131 = 0;
  u16 __attribute__((unused)) extraout_var_x00132 = 0;
  u16 __attribute__((unused)) extraout_var_x00133 = 0;
  u16 __attribute__((unused)) extraout_var_x00134 = 0;
  u16 __attribute__((unused)) extraout_var_x00135 = 0;
  u16 __attribute__((unused)) extraout_var_x00136 = 0;
  u16 __attribute__((unused)) extraout_var_x00137 = 0;
  u16 __attribute__((unused)) extraout_var_x00138 = 0;
  u16 __attribute__((unused)) extraout_var_x00139 = 0;
  u16 __attribute__((unused)) extraout_var_x00140 = 0;
  u16 __attribute__((unused)) extraout_var_x00141 = 0;
  u16 __attribute__((unused)) extraout_var_x00142 = 0;
  u16 __attribute__((unused)) extraout_var_x00143 = 0;
  u16 __attribute__((unused)) extraout_var_x00144 = 0;
  u16 __attribute__((unused)) extraout_var_x00145 = 0;
  u16 __attribute__((unused)) extraout_var_x00146 = 0;
  u16 __attribute__((unused)) extraout_var_x00147 = 0;
  u16 __attribute__((unused)) extraout_var_x00148 = 0;
  u16 __attribute__((unused)) extraout_var_x00149 = 0;
  u16 __attribute__((unused)) extraout_var_x00150 = 0;
  u16 __attribute__((unused)) extraout_var_x00151 = 0;
  u16 __attribute__((unused)) extraout_var_x00152 = 0;
  u16 __attribute__((unused)) extraout_var_x00153 = 0;
  u16 __attribute__((unused)) extraout_var_x00154 = 0;
  u16 __attribute__((unused)) extraout_var_x00155 = 0;
  u16 __attribute__((unused)) extraout_var_x00156 = 0;
  u16 __attribute__((unused)) extraout_var_x00157 = 0;
  u16 __attribute__((unused)) extraout_var_x00158 = 0;
  u16 __attribute__((unused)) extraout_var_x00159 = 0;
  u16 __attribute__((unused)) extraout_var_x00160 = 0;
  u16 __attribute__((unused)) extraout_var_x00161 = 0;
  u16 __attribute__((unused)) extraout_var_x00162 = 0;
  u16 __attribute__((unused)) extraout_var_x00163 = 0;
  u16 __attribute__((unused)) extraout_var_x00164 = 0;
  u16 __attribute__((unused)) extraout_var_x00165 = 0;
  u16 __attribute__((unused)) extraout_var_x00166 = 0;
  u16 __attribute__((unused)) extraout_var_x00167 = 0;
  u16 __attribute__((unused)) extraout_var_x00168 = 0;
  u16 __attribute__((unused)) extraout_var_x00169 = 0;
  u16 __attribute__((unused)) extraout_var_x00170 = 0;
  u16 __attribute__((unused)) extraout_var_x00171 = 0;
  u16 __attribute__((unused)) extraout_var_x00172 = 0;
  u16 __attribute__((unused)) extraout_var_x00173 = 0;
  u16 __attribute__((unused)) extraout_var_x00174 = 0;
  u16 __attribute__((unused)) extraout_var_x00175 = 0;
  u16 __attribute__((unused)) extraout_var_x00176 = 0;
  u16 __attribute__((unused)) extraout_var_x00177 = 0;
  u16 __attribute__((unused)) extraout_var_x00178 = 0;
  u16 __attribute__((unused)) extraout_var_x00179 = 0;
  u16 __attribute__((unused)) extraout_var_x00180 = 0;
  u16 __attribute__((unused)) extraout_var_x00181 = 0;
  u16 __attribute__((unused)) extraout_var_x00182 = 0;
  u16 __attribute__((unused)) extraout_var_x00183 = 0;
  u16 __attribute__((unused)) extraout_var_x00184 = 0;
  u16 __attribute__((unused)) extraout_var_x00185 = 0;
  u16 __attribute__((unused)) extraout_var_x00186 = 0;
  u16 __attribute__((unused)) extraout_var_x00187 = 0;
  u16 __attribute__((unused)) extraout_var_x00188 = 0;
  u16 __attribute__((unused)) extraout_var_x00189 = 0;
  u16 __attribute__((unused)) extraout_var_x00190 = 0;
  u16 __attribute__((unused)) extraout_var_x00191 = 0;
  u16 __attribute__((unused)) extraout_var_x00192 = 0;
  u16 __attribute__((unused)) extraout_var_x00193 = 0;
  u16 __attribute__((unused)) extraout_var_x00194 = 0;
  u16 __attribute__((unused)) extraout_var_x00195 = 0;
  u16 __attribute__((unused)) extraout_var_x00196 = 0;
  u16 __attribute__((unused)) extraout_var_x00197 = 0;
  u16 __attribute__((unused)) extraout_var_x00198 = 0;
  u16 __attribute__((unused)) extraout_var_x00199 = 0;
  u16 __attribute__((unused)) extraout_var_x00200 = 0;
  u16 __attribute__((unused)) extraout_var_x00201 = 0;
  u16 __attribute__((unused)) extraout_var_x00202 = 0;
  u16 __attribute__((unused)) extraout_var_x00203 = 0;
  int iVar27;
  u16 __attribute__((unused)) extraout_var_x00204 = 0;
  char cVar28;
  short __attribute__((unused)) sVar29;
  int *piVar30;
  u32 *puVar31;
  char *pcVar32;
  int iVar33;
  u8 bVar34;
  long double fVar35;
  unsigned long long uVar36;
  u32 uVar37;
  u32 uVar38;
  u32 uVar39;
  u32 uVar40;
  u32 *puVar41;
  u32 uVar42;
  u32 uVar43;
  u32 uVar44;
  u32 uVar45;
  char *pcVar46;
  u32 uVar47;
  u32 uStack_934 = 0;
  u32 uStack_930;
  u8 bStack_92a;
  char local_929;
  int *local_928;
  int iStack_924;
  int iStack_920;
  u32 uStack_91c = 0;
  unsigned long long local_918;
  int iStack_90c;
  int iStack_908;
  int iStack_904;
  u32 uStack_900;
  u32 uStack_8fc = 0;
  u32 uStack_8f8 = 0;
  u8 panel_layout[0x34];
#define local_8f4 panel_layout[0]
#define local_8f3 panel_layout[1]
#define local_8f2 panel_layout[2]
#define local_8f1 panel_layout[3]
#define local_8f0 panel_layout[4]
#define local_8ef panel_layout[5]
#define local_8ee panel_layout[6]
#define local_8ed panel_layout[7]
#define local_8ec panel_layout[8]
  int iStack_8e8;
  int iStack_8e4;
  u32 uStack_8e0;
  struct {
    s16 x;
    s16 y;
  } grid_coordinates;
#define sStack_8dc grid_coordinates.x
#define sStack_8da grid_coordinates.y
  u32 uStack_8d8 = 0;
  u32 uStack_8d4;
#define local_8ce panel_layout[0x26]
#define local_8cd panel_layout[0x27]
  int iStack_8cc;
  int iStack_8c8 = 0;
#define local_8c2 panel_layout[0x32]
#define local_8c1 panel_layout[0x33]
  int iStack_8c0;
  u32 local_8bc;
  short sStack_8b6;
  int local_8b4;
  short sStack_8ae;
  u8 auStack_8ac [2];
  u8 auStack_8aa [2];
  char acStack_8a8 [200];
  u8 auStack_7e0 [256];
  u8 auStack_6e0 [256];
  char acStack_5e0 [260];
  u8 auStack_4dc [200];
  u8 auStack_414 [256];
  u8 auStack_314 [256];
  u8 auStack_214 [256];
  u8 auStack_114 [256];
  volatile struct {
    void *previous;
    const u8 *handler;
    u32 state;
  } exception_frame;
  u8 initialization_flags;
  
  exception_frame.state = 0xffffffff;
  exception_frame.handler = &LAB_0096347e;
  exception_frame.previous = ExceptionList;
  ExceptionList = (void *)&exception_frame;
  initialization_flags = DAT_00de1f30;
  if ((initialization_flags & 1) == 0) {
    DAT_00de1f30 = initialization_flags | 1;
    DAT_00de1f36 = cm_fn_005e4800(0,0,0x40,0);
    initialization_flags = DAT_00de1f30;
  }
  if ((initialization_flags & 2) == 0) {
    DAT_00de1f30 = initialization_flags | 2;
    uVar3 = cm_fn_005e4800(0,0x90,0,0);
    CM_GLOBAL(volatile u16, 0x00de1e18) = uVar3;
    initialization_flags = DAT_00de1f30;
  }
  if ((initialization_flags & 4) == 0) {
    uVar3 = CM_GLOBAL(volatile u16, 0x00ae3154);
    initialization_flags |= 4;
    DAT_00de1f30 = initialization_flags;
    DAT_00de1d0c = uVar3;
  }
  if ((initialization_flags & 8) == 0) {
    uVar3 = CM_GLOBAL(volatile u16, 0x00aebdd4);
    initialization_flags |= 8;
    DAT_00de1f30 = initialization_flags;
    CM_GLOBAL(volatile u16, 0x00de1f38) = uVar3;
  }
  if ((initialization_flags & 0x10) == 0) {
    DAT_00de1f30 = initialization_flags | 0x10;
    DAT_00de1e1e = cm_fn_005e4800(0,0x60,0,0);
    initialization_flags = DAT_00de1f30;
  }
  if ((initialization_flags & 0x20) == 0) {
    uVar3 = CM_GLOBAL(volatile u16, 0x00aebdec);
    initialization_flags |= 0x20;
    DAT_00de1f30 = initialization_flags;
    DAT_00de1e1c = uVar3;
  }
  if ((initialization_flags & 0x40) == 0) {
    uVar3 = CM_GLOBAL(volatile u16, 0x00ae317e);
    initialization_flags |= 0x40;
    DAT_00de1f30 = initialization_flags;
    DAT_00de1e22 = uVar3;
  }
  if ((initialization_flags & 0x80) == 0) {
    DAT_00de1f30 = initialization_flags | 0x80;
    DAT_00de1f32 = cm_fn_005e4800(0,0x80,0,0);
  }
  initialization_flags = DAT_00de1e1a;
  if ((initialization_flags & 1) == 0) {
    DAT_00de1e1a = initialization_flags | 1;
    DAT_00de1d0e = cm_fn_005e4800(0,0x40,0,0);
  }
  local_8f4 = 0xe;
  local_8f3 = 1;
  local_8f2 = 5;
  local_8f1 = 1;
  local_8f0 = 0x3c;
  local_8ef = '\x0f';
  local_8ee = '\x10';
  local_8ed = '\a';
  local_8ec = '\a';
  local_8ce = 0xe;
  local_8cd = 0x70;
  local_8c2 = 3;
  local_8c1 = 1;
  piVar6 = (int *)cm_fn_007ff010(0x00b74450, 0);
  local_928 = piVar6;
  local_929 = cm_fn_007ff010(0x00b74450, 10);
  if (piVar6 == (int *)0x0) {
    pvVar7 = (void *)(u32)(cm_fn_00944cf1(0xc4e2));
    exception_frame.state = 0;
    if (pvVar7 == (void *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      uVar8 = cm_fn_007ff010(0x00b74450, 8);
      uVar9 = cm_fn_007ff010(0x00b74450, 7);
      uVar10 = cm_fn_007ff010(0x00b74450, 4);
      uVar11 = cm_fn_007ff010(0x00b74450, 3);
      uVar12 = cm_fn_007ff010(0x00b74450, 2);
      uVar13 = cm_fn_007ff010(0x00b74450, 1);
      piVar6 = cm_fn_008a7440(pvVar7, uVar13, uVar12, uVar11, uVar10, uVar9, uVar8);
    }
    exception_frame.state = 0xffffffff;
    local_928 = piVar6;
    cm_fn_007ff270(0x00b74450, 0, (char *)piVar6, 0);
  }
  if (CM_GLOBAL(volatile u32, (u32)piVar6 + 0xde1u) == 0) {
    cm_fn_0041c250(CM_GLOBAL(volatile u32, (u32)piVar6), 0, 0);
  }
  else {
    const u32 alternate = CM_GLOBAL(volatile u32, (u32)piVar6 + 0xdaau);
    if (alternate == 0 || cm_fn_0041c670(alternate, 0, 1) == 0)
      cm_fn_0041c410(CM_GLOBAL(volatile u32, (u32)piVar6 + 0xda6u), 0, 0);
  }
  cm_fn_008a8330((u32)piVar6, (u32)&DAT_00de1f64, 2000, (u32)&local_8b4, (u32)&local_8bc);
  cm_fn_00803f30(0x00b74450, local_8bc, local_8b4, (u32)&DAT_00de1f64);
  cm_fn_0075db00(4,0);
  acStack_8a8[0] = '\0';
  if (CM_GLOBAL(volatile u32, (u32)piVar6 + 0xe40u) == 0) {
    u32 colour_a, colour_b, colour_c;
    uVar8 = cm_fn_0055fba0(current_display(), 0x6e,0x50,0x168,100,2,0,1,0,1,0,0xffffffff);
    uStack_8d8 = uVar8;
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Tactics_0098e840);
    colour_b = CM_GLOBAL(volatile u16, 0x00ae3184);
    colour_a = CM_GLOBAL(volatile u16, 0x00ae317e);
    uVar8 = cm_fn_008040a0(0x00b74450,uVar8,0,0,0x30,colour_a,0xc,1,
                          colour_b,(u32)&DAT_00de1f64,0,0);
    colour_a = (uVar8 & 0xffff0000u) | CM_GLOBAL(volatile u16, 0x00ae31aa);
    uVar8 = cm_fn_0055fba0(current_display(),0,0,0,0,0,0,0,0,0x130,colour_a,uVar8);
    uVar9 = (u32)cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Team_Instructions_00a8bfa4);
    colour_c = CM_GLOBAL(volatile u16, 0x00aebdea);
    colour_b = (uVar9 & 0xffff0000u) | DAT_00aebdec;
    colour_a = CM_GLOBAL(volatile u16, 0x00ae31aa);
    display_item_index(2,0,0,0,0,0,0,0x10,colour_a,colour_b,1,1,colour_c,
                  (u32)&DAT_00de1f64,0,1,0,uVar8);
    uVar9 = (u32)cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Penalty_Takers_00a8bf94);
    colour_c = (uVar9 & 0xffff0000u) | CM_GLOBAL(volatile u16, 0x00aebdea);
    colour_b = DAT_00aebdec;
    colour_a = CM_GLOBAL(volatile u16, 0x00ae31aa);
    display_item_offset(2,0,0,0,0,0,0,0x10,colour_a,colour_b,1,1,colour_c,
                  (u32)&DAT_00de1f64,0,0x22,0,uVar8);
    uVar9 = (u32)cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Set_To_Default_00a8bf84);
    colour_c = CM_GLOBAL(volatile u16, 0x00aebdea);
    colour_b = DAT_00aebdec;
    colour_a = (uVar9 & 0xffff0000u) | CM_GLOBAL(volatile u16, 0x00ae31aa);
    uVar9 = display_item_index(2,0,0,0,0,0,0,0x10,colour_a,colour_b,1,1,colour_c,
                          (u32)&DAT_00de1f64,0,0,0,uVar8);
    colour_a = CM_GLOBAL(volatile u16, 0x00ae31aa);
    uVar9 = cm_fn_0055fba0(current_display(),0,0,0,0,0,0,0,0,0x30,colour_a,uVar9);
    local_918 = uVar9;
    for (cVar28 = 0;; cVar28 = (s8)((u8)cVar28 + 1u)) {
      static char *const known_names[] = {
        s_4_4_2_Defensive_00a8b758, s_4_4_2_Attacking_00a8b748,
        s_4_4_2_Diamond_00a8b720, s_3_5_2_Defensive_00a8b6e4,
        s_3_5_2_Attacking_00a1593c, s_5_3_2_Defensive_00a8b658,
        s_5_3_2_Attacking_00a8b62c, s_Sweeper_009b75dc
      };
      u32 catalogue = CM_GLOBAL(volatile u32, 0x00de1d08);
      u32 entry;
      u32 copied_count = 0;
      if ((s8)cVar28 >= CM_GLOBAL(volatile s32, catalogue + 0x5fdu))
        break;
      for (entry = 0; entry < sizeof(known_names) / sizeof(known_names[0]); ++entry) {
        const u32 name = cm_fn_00896570(catalogue, (s8)cVar28, 1);
        if (cm_fn_00951c50((const volatile u8 *)name,
                          (const volatile u8 *)known_names[entry]) == 0) {
          cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64, known_names[entry]);
          break;
        }
        catalogue = CM_GLOBAL(volatile u32, 0x00de1d08);
      }
      if (entry == sizeof(known_names) / sizeof(known_names[0]))
        copied_count = copy_preset_name(cm_fn_00896570(catalogue, (s8)cVar28, 1));

      colour_c = CM_GLOBAL(volatile u16, 0x00aebdea);
      colour_b = (copied_count & 0xffff0000u) | CM_GLOBAL(volatile u16, 0x00aebdec);
      colour_a = ((u32)(s32)(s8)cVar28 & 0xffff0000u) | CM_GLOBAL(volatile u16, 0x00ae31aa);
      display_item_index(2,0,0,0,0,0,0,0x10,colour_a,colour_b,1,1,colour_c,
                   (u32)&DAT_00de1f64,0,2,(s32)(s8)cVar28,(u32)local_918);
    }
    display_item_index(1,0,0,0,0,0,0,0x1000010,DAT_00ae31aa,CONCAT22(cVar28 >> 7,DAT_00aebdec),1,1,
                 DAT_00aebdea,0,0,0,0,uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_00a7e7f4));
    display_item_offset(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00118,DAT_00ae31aa),
                 CONCAT22(extraout_var_59,DAT_00aebdec),1,1,CONCAT22(extraout_var_02,DAT_00aebdea),
                 (u32)&DAT_00de1f64,0,3,0,uVar8);
    if (DAT_00b7434a != '\0') {
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Load_Preset_00a8bf78);
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_03,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00119,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_60,DAT_00aebdea),(u32)&DAT_00de1f64,0,4,0,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_00a7e7dc));
    iVar14 = *(int *)((int)piVar6 + 0x26c3);
    if (iVar14 == 0) {
      iVar14 = 0;
      if (*(int *)((int)piVar6 + 0x26cb) == 0) goto LAB_0089a788;
      uVar21 = (u16)((u32)*(int *)((int)piVar6 + 0x26cb) >> 0x10);
      uVar10 = 5;
      uVar9 = 1;
      uVar3 = extraout_var_61;
      uVar22 = extraout_var_x00120;
    }
    else {
LAB_0089a788:
      uVar22 = (u16)((u32)iVar14 >> 0x10);
      uVar10 = 0;
      uVar9 = 0x21;
      uVar3 = extraout_var_x00120;
      uVar21 = extraout_var_61;
    }
    display_item_offset(2,0,0,0,0,0,0,0x10,CONCAT22(uVar3,DAT_00ae31aa),CONCAT22(uVar21,DAT_00aebdec),uVar9
                 ,1,CONCAT22(uVar22,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,0,uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Save_As_00a7e7c4);
    display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_04,DAT_00ae31aa),
                 CONCAT22(extraout_var_x00121,DAT_00aebdec),1,1,
                 CONCAT22(extraout_var_62,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0,uVar8);
    if (DAT_00b7434a != '\0') {
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Load_Preset_00a8bf78);
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_63,DAT_00ae31aa),
                   CONCAT22(extraout_var_05,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00122,DAT_00aebdea),(u32)&DAT_00de1f64,0,4,0,uVar8);
    }
    iVar14 = cm_fn_00838d10(0);
    if (1 < iVar14) {
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Save_For_00a7e7a4);
      uVar9 = display_item_offset(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00123,DAT_00ae31aa),
                           CONCAT22(extraout_var_64,DAT_00aebdec),1,1,
                           CONCAT22(extraout_var_06,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar9 = cm_fn_0055fba0(current_display(),0,0,0,0,0,0,0,0,0x30,CONCAT22(extraout_var_65,DAT_00ae31aa),uVar9);
      iVar14 = 0;
      local_918 = CONCAT44(((u32)(local_918 >> 32)),0x10);
      do {
        iVar16 = (DAT_00ae2364 - iVar14) + -1;
        iVar17 = DAT_00ae23bc + iVar16 * 0x6e;
        if ((*(char *)(DAT_00ae23bc + 0x5f + iVar16 * 0x6e) == '\x01') &&
           ((u32)iVar17 != (&DAT_00b74c26)[DAT_00b77c7a * 0xc0])) {
          cm_fn_0053dba0(iVar17,(u32)((u32)&DAT_00de1f64),2000,1);
          pcVar15 = (char *)cm_fn_005fde40(CM_GLOBAL(volatile u32, 0x00b63c98),iVar17);
          uVar3 = (u16)((u32)pcVar15 >> 0x10);
          if (*pcVar15 == '\0') {
            iVar17 = 0;
            uVar11 = 0;
            uVar10 = 0x21;
            uVar21 = extraout_var_x00124;
            uVar22 = extraout_var_66;
          }
          else {
            uVar11 = 8;
            uVar10 = 1;
            uVar21 = extraout_var_66;
            uVar22 = uVar3;
            uVar3 = extraout_var_x00124;
          }
          display_item_offset(2,0,0,0,0,0,0,0x10,CONCAT22(uVar21,DAT_00ae31aa),
                       CONCAT22(uVar22,DAT_00aebdec),uVar10,1,CONCAT22(uVar3,DAT_00aebdea),
                       (u32)&DAT_00de1f64,0,uVar11,iVar17,uVar9);
        }
        iVar14 = iVar14 + 1;
        iVar17 = (int)local_918 + -1;
        local_918 = CONCAT44(((u32)(local_918 >> 32)),iVar17);
      } while (iVar17 != 0);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Delete_00a69fb4);
    display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_07,DAT_00ae31aa),
                 CONCAT22(extraout_var_x00125,DAT_00aebdec),1,1,
                 CONCAT22(extraout_var_67,DAT_00aebdea),(u32)&DAT_00de1f64,0,9,0,uVar8);
    if (*(char *)((int)local_928 + 0xe77) == '\0') {
      pcVar15 = (char *)cm_fn_005fde40(CM_GLOBAL(volatile u32, 0x00b63c98),0);
      if (*pcVar15 != '\0') {
        cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_00a7e770));
        uVar9 = CONCAT22(extraout_var_69,DAT_00aebdea);
        uVar11 = CONCAT22(extraout_var_x00127,DAT_00aebdec);
        uVar10 = CONCAT22(extraout_var_09,DAT_00ae31aa);
        uVar12 = 0xb;
        goto LAB_0089ab9e;
      }
    }
    else {
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Unlock_00a7e778);
      uVar9 = CONCAT22(extraout_var_08,DAT_00aebdea);
      uVar11 = CONCAT22(extraout_var_68,DAT_00aebdec);
      uVar10 = CONCAT22(extraout_var_x00126,DAT_00ae31aa);
      uVar12 = 10;
LAB_0089ab9e:
      display_item_index(2,0,0,0,0,0,0,0x10,uVar10,uVar11,1,1,uVar9,(u32)&DAT_00de1f64,0,uVar12,0,uVar8);
    }
    cVar28 = '\0';
    bVar34 = false;
    uStack_934 = uStack_934 & 0xffffff00;
    iVar14 = 0;
    do {
      cm_fn_005fc760(CM_GLOBAL(volatile u32, 0x00b63c98),uStack_934,(u32)acStack_5e0,0x104,1,0,1);
      if (acStack_5e0[0] != '\0') {
        if (!bVar34) {
          display_item_index(1,0,0,0,0,0,0,0x1000010,CONCAT22(extraout_var_10,DAT_00ae31aa),
                       CONCAT22(extraout_var_x00128,DAT_00aebdec),1,1,
                       CONCAT22(extraout_var_70,DAT_00aebdea),0,0,0,0,uVar8);
          bVar34 = true;
        }
        cm_fn_00944c9f((u32)((u32)&DAT_00de1f64),(u32)(s__d___s_00a7e728),iVar14 + 1,acStack_5e0);
        display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_11,DAT_00ae31aa),
                     CONCAT22(extraout_var_x00129,DAT_00aebdec),1,1,
                     CONCAT22(extraout_var_71,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xc,iVar14,uVar8);
      }
      cVar28 = cVar28 + '\x01';
      iVar14 = iVar14 + 1;
      uStack_934 = CONCAT31((uStack_934 >> 8),cVar28);
    } while (cVar28 < '\x04');
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_00988004));
    uVar8 = cm_fn_008040a0((u32)0x00b74450,uStack_8d8,1,0,0x30,CONCAT22(extraout_var_12,DAT_00ae317e),0xc,1,
                         CONCAT22(extraout_var_x00130,DAT_00ae3184),(u32)&DAT_00de1f64,0,0);
    uVar8 = cm_fn_0055fba0(current_display(),0,0,0,0,0,0,0,0,0x130,CONCAT22(extraout_var_x00131,DAT_00ae31aa),uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Position_s__0098edf4);
    cVar28 = local_929;
    if (local_929 != '\x01') {
      uVar10 = 0xd;
      uVar9 = 2;
      uVar3 = extraout_var_72;
      uVar21 = extraout_var_13;
      uVar22 = extraout_var_x00132;
    }
    else {
      uVar10 = 0;
      uVar9 = 0x2002;
      uVar3 = extraout_var_13;
      uVar21 = extraout_var_x00132;
      uVar22 = extraout_var_72;
    }
    display_item_index(uVar9,0,0,0,0,0,0,0x10,CONCAT22(uVar3,DAT_00ae31aa),CONCAT22(uVar21,DAT_00aebdec),1
                 ,1,CONCAT22(uVar22,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,local_929 != '\x01',uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Condition_0098edc8);
    if (cVar28 == '\x02') {
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0x2002;
      uVar3 = extraout_var_x00133;
      uVar21 = extraout_var_73;
      uVar22 = extraout_var_14;
    }
    else {
      uVar11 = 2;
      uVar10 = 0xd;
      uVar9 = 2;
      uVar3 = extraout_var_14;
      uVar21 = extraout_var_x00133;
      uVar22 = extraout_var_73;
    }
    display_item_index(uVar9,0,0,0,0,0,0,0x10,CONCAT22(uVar3,DAT_00ae31aa),CONCAT22(uVar21,DAT_00aebdec),1
                 ,1,CONCAT22(uVar22,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,uVar11,uVar8);
    if (local_928[1] == 0) {
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Goals_0098ed4c);
      if (cVar28 == '\x03') {
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0x2002;
        uVar3 = extraout_var_x00134;
        uVar21 = extraout_var_74;
        uVar22 = extraout_var_15;
      }
      else {
        uVar11 = 3;
        uVar10 = 0xd;
        uVar9 = 2;
        uVar3 = extraout_var_15;
        uVar21 = extraout_var_x00134;
        uVar22 = extraout_var_74;
      }
      display_item_index(uVar9,0,0,0,0,0,0,0x10,CONCAT22(uVar3,DAT_00ae31aa),CONCAT22(uVar21,DAT_00aebdec)
                   ,1,1,CONCAT22(uVar22,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,uVar11,uVar8);
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Form_0098eddc);
      if (cVar28 == '\x04') {
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0x2002;
        uVar3 = extraout_var_75;
        uVar21 = extraout_var_16;
        uVar22 = extraout_var_x00135;
      }
      else {
        uVar11 = 4;
        uVar10 = 0xd;
        uVar9 = 2;
        uVar3 = extraout_var_x00135;
        uVar21 = extraout_var_75;
        uVar22 = extraout_var_16;
      }
      display_item_offset(uVar9,0,0,0,0,0,0,0x10,CONCAT22(uVar3,DAT_00ae31aa),CONCAT22(uVar21,DAT_00aebdec)
                   ,1,1,CONCAT22(uVar22,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,uVar11,uVar8);
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Average_Rating_00a8bf68);
      if (cVar28 == '\x05') {
        uVar11 = CONCAT22(extraout_var_76,DAT_00aebdea);
        uVar10 = CONCAT22(extraout_var_x00136,DAT_00aebdec);
        uVar9 = CONCAT22(extraout_var_17,DAT_00ae31aa);
        uVar44 = 0;
        uVar13 = 0;
        uVar12 = 0x2002;
      }
      else {
        uVar11 = CONCAT22(extraout_var_x00136,DAT_00aebdea);
        uVar10 = CONCAT22(extraout_var_17,DAT_00aebdec);
        uVar44 = 5;
        uVar9 = CONCAT22(extraout_var_76,DAT_00ae31aa);
        uVar13 = 0xd;
        uVar12 = 2;
      }
    }
    else {
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Match_Rating_00a8bf58);
      if (cVar28 == '\x06') {
        uVar11 = CONCAT22(extraout_var_18,DAT_00aebdea);
        uVar10 = CONCAT22(extraout_var_77,DAT_00aebdec);
        uVar9 = CONCAT22(extraout_var_x00137,DAT_00ae31aa);
        uVar44 = 0;
        uVar13 = 0;
        uVar12 = 0x2002;
      }
      else {
        uVar11 = CONCAT22(extraout_var_77,DAT_00aebdea);
        uVar10 = CONCAT22(extraout_var_x00137,DAT_00aebdec);
        uVar9 = CONCAT22(extraout_var_18,DAT_00ae31aa);
        uVar44 = 6;
        uVar13 = 0xd;
        uVar12 = 2;
      }
    }
    display_item_index(uVar12,0,0,0,0,0,0,0x10,uVar9,uVar10,1,1,uVar11,(u32)&DAT_00de1f64,0,uVar13,uVar44,uVar8
                );
    display_item_index(1,0,0,0,0,0,0,0x1000010,CONCAT22(extraout_var_78,DAT_00ae31aa),
                 CONCAT22(extraout_var_19,DAT_00aebdec),1,1,
                 CONCAT22(extraout_var_x00138,DAT_00aebdea),0,0,0,0,uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Passing_00a8bf4c);
    if (cVar28 == '\a') {
      display_item_offset(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00139,DAT_00ae31aa),
                   CONCAT22(extraout_var_79,DAT_00aebdec),1,1,CONCAT22(extraout_var_20,DAT_00aebdea)
                   ,(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_20,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00139,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_79,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,7,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Tackling_00a8bf40);
    if (cVar28 == '\b') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_80,DAT_00ae31aa),
                   CONCAT22(extraout_var_21,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00140,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_21,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00140,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_80,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,8,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Pressing_00a8bf34);
    if (cVar28 == '\t') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_81,DAT_00ae31aa),
                   CONCAT22(extraout_var_22,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00141,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_22,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00141,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_81,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,9,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Pass_To_00a8bf28);
    if (cVar28 == '\n') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_82,DAT_00ae31aa),
                   CONCAT22(extraout_var_23,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00142,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_23,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00142,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_82,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,10,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Set_Pieces__A__00a8bf18);
    if (cVar28 == '\v') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_83,DAT_00ae31aa),
                   CONCAT22(extraout_var_24,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00143,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_24,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00143,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_83,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0xb,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Set_Pieces__D__00a8bf08);
    if (cVar28 == '\f') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_84,DAT_00ae31aa),
                   CONCAT22(extraout_var_25,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00144,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_25,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00144,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_84,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0xc,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Free_Role_00a8befc);
    if (cVar28 == '\r') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_85,DAT_00ae31aa),
                   CONCAT22(extraout_var_26,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00145,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_26,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00145,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_85,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0xd,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Forward_Runs_00a8beec);
    if (cVar28 == '\x0e') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_86,DAT_00ae31aa),
                   CONCAT22(extraout_var_27,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00146,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_27,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00146,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_86,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0xe,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Run_With_Ball_00a8bedc);
    if (cVar28 == '\x0f') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_87,DAT_00ae31aa),
                   CONCAT22(extraout_var_28,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00147,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_28,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00147,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_87,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0xf,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Hold_Up_Ball_00a8becc);
    if (cVar28 == '\x10') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_88,DAT_00ae31aa),
                   CONCAT22(extraout_var_29,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00148,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_29,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00148,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_88,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0x10,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Long_Shots_00a8bec0);
    if (cVar28 == '\x11') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_89,DAT_00ae31aa),
                   CONCAT22(extraout_var_30,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00149,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_30,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00149,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_89,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0x11,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Try_Through_Balls_00a8beac);
    if (cVar28 == '\x12') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_90,DAT_00ae31aa),
                   CONCAT22(extraout_var_31,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00150,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_31,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00150,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_90,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0x12,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Cross_Ball_00a8bea0);
    if (cVar28 == '\x13') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_91,DAT_00ae31aa),
                   CONCAT22(extraout_var_32,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00151,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar2 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar2 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_32,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00151,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_91,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0x13,uVar8);
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___marking_t_00a8be78,(u32)&DAT_00ad9c64);
    if (cVar28 == '\x14') {
      display_item_index(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_92,DAT_00ae31aa),
                   CONCAT22(extraout_var_33,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00152,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
      uVar23 = 0xffffffff;
      pcVar15 = (char *)(u32)&DAT_00de1f64;
      do {
        pcVar46 = pcVar15;
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        pcVar46 = pcVar15 + 1;
        cVar28 = *pcVar15;
        pcVar15 = pcVar46;
      } while (cVar28 != '\0');
      uVar23 = ~uVar23;
      pcVar15 = pcVar46 + -uVar23;
      pcVar46 = acStack_8a8;
      for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
        *(u32 *)pcVar46 = *(u32 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar46 = pcVar46 + 4;
      }
      for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
        *pcVar46 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar46 = pcVar46 + 1;
      }
      uVar3 = 0;
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_33,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00152,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_92,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0x14,uVar8);
      uVar3 = extraout_var_93;
    }
    piVar6 = local_928;
    if (local_928[1] != 0) {
      display_item_index(1,0,0,0,0,0,0,0x1000010,CONCAT22(uVar3,DAT_00ae31aa),
                   CONCAT22((short)((u32)local_928[1] >> 0x10),DAT_00aebdec),1,1,DAT_00aebdea,0,0,0
                   ,0,uVar8);
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Marker_00a8be70);
      if (local_929 == '\x15') {
        display_item_offset(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00153,DAT_00ae31aa),
                     CONCAT22(extraout_var_94,DAT_00aebdec),1,1,
                     CONCAT22(extraout_var_34,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
        uVar23 = 0xffffffff;
        pcVar15 = (char *)(u32)&DAT_00de1f64;
        do {
          pcVar46 = pcVar15;
          if (uVar23 == 0) break;
          uVar23 = uVar23 - 1;
          pcVar46 = pcVar15 + 1;
          cVar28 = *pcVar15;
          pcVar15 = pcVar46;
        } while (cVar28 != '\0');
        uVar23 = ~uVar23;
        pcVar15 = pcVar46 + -uVar23;
        pcVar46 = acStack_8a8;
        for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
          *(u32 *)pcVar46 = *(u32 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar46 = pcVar46 + 4;
        }
        for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
          *pcVar46 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar46 = pcVar46 + 1;
        }
      }
      else {
        display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_34,DAT_00ae31aa),
                     CONCAT22(extraout_var_x00153,DAT_00aebdec),1,1,
                     CONCAT22(extraout_var_94,DAT_00aebdea),(u32)&DAT_00de1f64,0,0xd,0x15,uVar8);
      }
    }
    uVar8 = cm_fn_0055fba0(current_display(),0x212,0x50,0x30c,100,2,0,1,0,1,0,0xffffffff);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Last_Match_0098e828);
    cm_fn_008040a0((u32)0x00b74450,uVar8,0,0,0x30,CONCAT22(extraout_var_95,DAT_00ae317e),0xc,1,
                 CONCAT22(extraout_var_35,DAT_00ae3184),(u32)&DAT_00de1f64,0xe,0);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_00a8be68));
    uVar8 = cm_fn_008040a0((u32)0x00b74450,uVar8,1,0,0x30,CONCAT22(extraout_var_36,DAT_00ae317e),0xc,1,
                         CONCAT22(extraout_var_x00154,DAT_00ae3184),(u32)&DAT_00de1f64,0,0);
    uVar8 = cm_fn_0055fba0(current_display(),0,0,0,0,0,0,0,0,0x130,CONCAT22(extraout_var_96,DAT_00ae31aa),uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_00a8be60));
    uVar3 = (u16)((u32)*(int *)((int)piVar6 + 0xc4de) >> 0x10);
    if (*(int *)((int)piVar6 + 0xc4de) == 0) {
      uVar23 = (u32)DAT_00ae31aa;
      uVar10 = 0;
      uVar9 = 0x21;
      uVar21 = extraout_var_x00155;
      uVar3 = extraout_var_97;
    }
    else {
      uVar23 = CONCAT22(extraout_var_x00155,DAT_00ae31aa);
      uVar10 = 0xf;
      uVar9 = 1;
      uVar21 = extraout_var_97;
    }
    display_item_index(2,0,0,0,0,0,0,0x10,uVar23,CONCAT22(uVar21,DAT_00aebdec),uVar9,1,
                 CONCAT22(uVar3,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,0,uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_00a8be58));
    if (*(char *)((int)piVar6 + 0x2727) == '\x01') {
      uVar10 = 0;
      uVar9 = 0x21;
      uVar3 = extraout_var_x00156;
      uVar21 = extraout_var_98;
      uVar22 = extraout_var_37;
    }
    else {
      uVar10 = 0x10;
      uVar9 = 1;
      uVar3 = extraout_var_98;
      uVar21 = extraout_var_37;
      uVar22 = extraout_var_x00156;
    }
    display_item_offset(2,0,0,0,0,0,0,0x10,CONCAT22(uVar3,DAT_00ae31aa),CONCAT22(uVar21,DAT_00aebdec),uVar9
                 ,1,CONCAT22(uVar22,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,0,uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Copy_All_00a8be4c);
    if (*(char *)((int)piVar6 + 0x2727) == '\x01') {
      uVar10 = 0;
      uVar9 = 0x21;
      uVar3 = extraout_var_99;
      uVar21 = extraout_var_38;
      uVar22 = extraout_var_x00157;
    }
    else {
      uVar10 = 0x11;
      uVar9 = 1;
      uVar3 = extraout_var_38;
      uVar21 = extraout_var_x00157;
      uVar22 = extraout_var_99;
    }
    display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(uVar3,DAT_00ae31aa),CONCAT22(uVar21,DAT_00aebdec),uVar9
                 ,1,CONCAT22(uVar22,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,0,uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Paste_00a8be44);
    if ((*(char *)((int)piVar6 + 0x2727) == '\x01') || (*(char *)((int)piVar6 + 0xc4dd) == '\0')) {
      uVar10 = 0;
      uVar9 = 0x21;
      uVar3 = extraout_var_39;
      uVar21 = extraout_var_x00158;
      uVar22 = extraout_var_x00100;
    }
    else {
      uVar10 = 0x12;
      uVar9 = 1;
      uVar3 = extraout_var_x00158;
      uVar21 = extraout_var_x00100;
      uVar22 = extraout_var_39;
    }
    display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(uVar3,DAT_00ae31aa),CONCAT22(uVar21,DAT_00aebdec),uVar9
                 ,1,CONCAT22(uVar22,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,0,uVar8);
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Reflect_00a8be3c);
    if (*(char *)((int)piVar6 + 0x2727) == '\x01') {
      uVar10 = 0;
      uVar9 = 0x21;
      uVar3 = extraout_var_x00159;
      uVar21 = extraout_var_x00101;
      uVar22 = extraout_var_40;
    }
    else {
      uVar10 = 0x13;
      uVar9 = 1;
      uVar3 = extraout_var_x00101;
      uVar21 = extraout_var_40;
      uVar22 = extraout_var_x00159;
    }
    display_item_offset(2,0,0,0,0,0,0,0x10,CONCAT22(uVar3,DAT_00ae31aa),CONCAT22(uVar21,DAT_00aebdec),uVar9
                 ,1,CONCAT22(uVar22,DAT_00aebdea),(u32)&DAT_00de1f64,0,uVar10,0,uVar8);
    if (*(int *)((int)piVar6 + 0x2731) == 0) {
      pcVar15 = s_Show_Runs_00a8be30;
    }
    else {
      pcVar15 = s_Hide_Runs_00a8be24;
    }
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,pcVar15);
    if (*(char *)((int)piVar6 + 0x2727) == '\x01') {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00102,DAT_00ae31aa),
                   CONCAT22(extraout_var_41,DAT_00aebdec),0x21,1,
                   CONCAT22(extraout_var_x00160,DAT_00aebdea),(u32)&DAT_00de1f64,0,0,0,uVar8);
    }
    else {
      display_item_index(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_41,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00160,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00102,DAT_00aebdea),(u32)&DAT_00de1f64,0,0x14,0,uVar8);
    }
  }
  else {
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Team_Instructions_00a8bfa4);
    cm_fn_00804030((u32)0x00b74450,0x6e,0x50,0xeb,100,0x30,CONCAT22(extraout_var_x00103,DAT_00ae317e),0xc,1,
                 CONCAT22(extraout_var_42,DAT_00ae3184),(u32)&DAT_00de1f64,1,0);
    piVar6 = local_928;
  }
  uVar23 = 0xffffffff;
  piVar18 = piVar6 + 0x391;
  do {
    piVar30 = piVar18;
    if (uVar23 == 0) break;
    uVar23 = uVar23 - 1;
    piVar30 = (int *)((int)piVar18 + 1);
    iVar14 = *piVar18;
    piVar18 = piVar30;
  } while ((char)iVar14 != '\0');
  uVar23 = ~uVar23;
  puVar41 = (u32 *)((int)piVar30 - uVar23);
  puVar31 = (u32 *)&DAT_00de1f64;
  for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
    *puVar31 = *puVar41;
    puVar41 = puVar41 + 1;
    puVar31 = puVar31 + 1;
  }
  for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
    *(u8 *)puVar31 = *(u8 *)puVar41;
    puVar41 = (u32 *)((int)puVar41 + 1);
    puVar31 = (u32 *)((int)puVar31 + 1);
  }
  iVar14 = *(int *)((int)piVar6 + 0x26c3);
  if (iVar14 == 0) {
    uVar23 = 0xffffffff;
    iVar14 = 0;
    pcVar15 = (char *)(&DAT_00989ad8);
    do {
      pcVar46 = pcVar15;
      if (uVar23 == 0) break;
      uVar23 = uVar23 - 1;
      pcVar46 = pcVar15 + 1;
      cVar28 = *pcVar15;
      pcVar15 = pcVar46;
    } while (cVar28 != '\0');
    uVar23 = ~uVar23;
    iVar17 = -1;
    pcVar15 = (char *)(u32)&DAT_00de1f64;
    do {
      pcVar32 = pcVar15;
      if (iVar17 == 0) break;
      iVar17 = iVar17 + -1;
      pcVar32 = pcVar15 + 1;
      cVar28 = *pcVar15;
      pcVar15 = pcVar32;
    } while (cVar28 != '\0');
    pcVar15 = pcVar46 + -uVar23;
    pcVar46 = pcVar32 + -1;
    for (uVar24 = uVar23 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
      *(u32 *)pcVar46 = *(u32 *)pcVar15;
      pcVar15 = pcVar15 + 4;
      pcVar46 = pcVar46 + 4;
    }
    for (uVar23 = uVar23 & 3; uVar23 != 0; uVar23 = uVar23 - 1) {
      *pcVar46 = *pcVar15;
      pcVar15 = pcVar15 + 1;
      pcVar46 = pcVar46 + 1;
    }
  }
  cm_fn_00803fd0((void *)0x00b74450,0x6e,0x69,0x1b8,0x8c,2,0,0xc,3,CONCAT22((short)((u32)iVar14 >> 0x10),DAT_00aebdec),
               (u32)&DAT_00de1f64,1);
  if (*(char *)((int)piVar6 + 0xe77) != '\0') {
    cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_LOCKED_00a8be18);
    cm_fn_00803fd0((void *)0x00b74450,0x154,0x69,0x1b8,0x7d,1,0,0x4c,1,CONCAT22(extraout_var_x00104,DAT_00aebdec),
                 (u32)&DAT_00de1f64,1);
  }
  uVar8 = cm_fn_0055fba0(current_display(),0x1c2,0x69,0x30c,0x8c,3,0,1,0,1,0,0xffffffff);
  cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Overview_00a8be0c);
  if (*(char *)((int)piVar6 + 0x2727) == '\x01') {
    cm_fn_00804100((u32)0x00b74450,uVar8,0,0,0x830,CONCAT22(extraout_var_x00105,DAT_00aebdd6),0xc,1,
                 CONCAT22(extraout_var_43,DAT_00ae3184),(u32)&DAT_00de1f64);
  }
  else {
    cm_fn_008040a0((u32)0x00b74450,uVar8,0,0,0x30,CONCAT22(extraout_var_43,DAT_00aebdd6),0xc,1,
                 CONCAT22(extraout_var_x00161,DAT_00ae3184),(u32)&DAT_00de1f64,0x15,1);
  }
  cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_With_Ball_00a8be00);
  if (*(char *)((int)piVar6 + 0x2727) == '\x02') {
    uVar10 = 0xc;
    uVar9 = 0x830;
    uVar3 = extraout_var_x00162;
    uVar21 = extraout_var_x00106;
LAB_0089c6fc:
    cm_fn_00804100((u32)0x00b74450,uVar8,1,0,uVar9,CONCAT22(uVar3,DAT_00aebdd6),uVar10,1,CONCAT22(uVar21,DAT_00ae3184)
                 ,(u32)&DAT_00de1f64);
  }
  else {
    uVar3 = (u16)((u32)piVar6[0x390] >> 0x10);
    if (piVar6[0x390] != 0) {
      uVar10 = 0x2c;
      uVar9 = 0x30;
      uVar21 = extraout_var_x00162;
      goto LAB_0089c6fc;
    }
    cm_fn_008040a0((u32)0x00b74450,uVar8,1,0,0x30,CONCAT22(extraout_var_x00106,DAT_00aebdd6),0xc,1,DAT_00ae3184,
                 (u32)&DAT_00de1f64,0x15,2);
  }
  cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Without_Ball_00a8bdf0);
  if (*(char *)((int)piVar6 + 0x2727) == '\x03') {
    uVar10 = 0xc;
    uVar9 = 0x830;
    uVar3 = extraout_var_x00163;
    uVar21 = extraout_var_x00107;
LAB_0089c79a:
    cm_fn_00804100((u32)0x00b74450,uVar8,2,0,uVar9,CONCAT22(uVar3,DAT_00aebdd6),uVar10,1,CONCAT22(uVar21,DAT_00ae3184)
                 ,(u32)&DAT_00de1f64);
  }
  else {
    uVar3 = (u16)((u32)piVar6[0x390] >> 0x10);
    if (piVar6[0x390] != 0) {
      uVar10 = 0x2c;
      uVar9 = 0x30;
      uVar21 = extraout_var_x00163;
      goto LAB_0089c79a;
    }
    cm_fn_008040a0((u32)0x00b74450,uVar8,2,0,0x30,CONCAT22(extraout_var_x00107,DAT_00aebdd6),0xc,1,DAT_00ae3184,
                 (u32)&DAT_00de1f64,0x15,3);
  }
  if ((((local_929 == '\x01') || (local_929 == '\x03')) || (local_929 == '\x04')) ||
     (local_929 == '\x05')) {
    local_8ee = local_8ee + local_8ed + local_8ec;
    local_8ed = '\0';
  }
  else if (local_929 == '\x02') {
    local_8ed = local_8ed + local_8ec;
  }
  else {
    if (local_929 == '\x06') goto LAB_0089c819;
    local_8ef = local_8ef + local_8ee;
    local_8ee = '\0';
    local_8ef = local_8ef + local_8ed;
    local_8ed = '\0';
    local_8ef = local_8ef + local_8ec;
  }
  local_8ec = '\0';
LAB_0089c819:
  cm_fn_0055fba0(current_display(),0x6e,0x91,0x1b8,0x221,1,0,1,0,2,0,0xffffffff);
  bVar34 = acStack_8a8[0] == '\0';
  if (bVar34) {
    uVar8 = cm_fn_0055fba0(current_display(),0x6e,0x99,0x1b8,0x219,9,(u32)(&local_8f4),0x14,0,1,0,0xffffffff);
    uVar9 = cm_fn_0055fba0(current_display(),0x6e,0x99,0x1b8,0x219,2,(u32)(&local_8ce),0x14,0,1,0,0xffffffff);
    local_918 = CONCAT44(((u32)(local_918 >> 32)),uVar9);
  }
  else {
    uVar8 = cm_fn_0055fba0(current_display(),0x6e,0x91,0x1b8,0x221,9,(u32)(&local_8f4),0x15,0,1,0,0xffffffff);
    uVar9 = cm_fn_0055fba0(current_display(),0x6e,0x91,0x1b8,0x221,2,(u32)(&local_8ce),0x15,0,1,0,0xffffffff);
    local_918 = CONCAT44(((u32)(local_918 >> 32)),uVar9);
    cm_fn_00804100((u32)0x00b74450,uVar8,5,0,0x10,DAT_00aebdea,0xc,1,CONCAT22(extraout_var_x00164,DAT_00ae3184),
                 (u32)acStack_8a8);
  }
  uVar23 = (u32)!bVar34;
  uStack_934 = uStack_934 & 0xffffff00;
  do {
    piVar6 = local_928;
    iStack_920 = cm_fn_008ab480((u32)local_928,uStack_934,0);
    if (piVar6[0x390] == 0) {
      display_item_index(0x102,0,0,0,0,1,uVar23,1,0,0,0xc,1,0,0,0,0x16,(int)(char)uStack_934,
                   (int)local_918);
    }
    if ((local_929 == '\x02') || (local_929 == '\x06')) {
      if (piVar6[5] == 0) {
        uStack_8fc = uStack_8fc & 0xffffff00;
        do {
          piVar18 = (int *)cm_fn_008ab480((u32)local_928,uStack_8fc,0);
          if ((piVar18 != (int *)0x0) && (cVar28 = (char)uStack_8fc, *piVar18 == piVar6[0x1288]))
          goto LAB_0089cbde;
          cVar28 = (char)uStack_8fc + '\x01';
          uStack_8fc = CONCAT31((uStack_8fc >> 8),cVar28);
        } while (cVar28 < '\x14');
        cVar28 = -1;
LAB_0089cbde:
        if ((char)uStack_934 != cVar28) {
          uStack_8f8 = uStack_8f8 & 0xffffff00;
          do {
            piVar18 = (int *)cm_fn_008ab480((u32)local_928,uStack_8f8,0);
            if ((piVar18 != (int *)0x0) && (*piVar18 == piVar6[0x1288])) {
              if ((char)uStack_8f8 != -1) goto LAB_0089cd50;
              break;
            }
            cVar28 = (char)uStack_8f8 + '\x01';
            uStack_8f8 = CONCAT31((uStack_8f8 >> 8),cVar28);
          } while (cVar28 < '\x14');
          if ((char)uStack_934 != '\0') goto LAB_0089cd50;
        }
        cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_00a8bdd4));
        if (piVar6[0x390] == 0) {
          uStack_91c = uStack_91c & 0xffffff00;
          do {
            piVar18 = (int *)cm_fn_008ab480((u32)local_928,uStack_91c,0);
            if ((piVar18 != (int *)0x0) && (*piVar18 == piVar6[0x1288])) {
              if ((char)uStack_91c != -1) {
                uVar9 = 0x42;
                uVar5 = DAT_00aebdec;
                goto LAB_0089cd4b;
              }
              break;
            }
            cVar28 = (char)uStack_91c + '\x01';
            uStack_91c = CONCAT31((uStack_91c >> 8),cVar28);
          } while (cVar28 < '\x14');
          uVar9 = 0x42;
          uVar5 = DAT_00ae3154;
        }
        else {
          uVar9 = 1;
          uVar5 = DAT_00aebdec;
        }
LAB_0089cd4b:
        display_item_index(uVar9,0,0,0,0,5,uVar23,1,0,0,0xc,1,uVar5,(u32)&DAT_00de1f64,0,0x17,0,uVar8);
      }
      else {
        bStack_92a = 0;
        do {
          if (((char)bStack_92a < '\0') || ('\n' < (char)bStack_92a)) {
            cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ta_00a8b94c),0,0,auStack_214,auStack_114);
            uVar9 = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8,
                           uVar9, auStack_214, auStack_114, 0x16b9);
            cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
            DAT_00b67a34 = 0;
            cVar28 = -1;
          }
          else {
            cVar28 = *(char *)((char)bStack_92a + 0x4a54 + (int)piVar6);
          }
          if ((char)uStack_934 == cVar28) {
            if ((char)bStack_92a < '\v') {
              iVar14 = (int)(char)bStack_92a;
              cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bddc,iVar14 + 1);
              if (piVar6[0x390] == 0) {
                uVar5 = DAT_00ae317e;
                if ((char)bStack_92a < '\x05') {
                  uVar5 = DAT_00aebdec;
                }
                uStack_8d8 = CONCAT22((uStack_8d8 >> 16),uVar5);
                display_item_offset(0x42,0,0,0,0,5,uVar23,1,0,0,0xc,1,uStack_8d8,(u32)&DAT_00de1f64,0,0x18,
                             iVar14,uVar8);
              }
              else {
                uVar5 = DAT_00ae317e;
                if ((char)bStack_92a < '\x05') {
                  uVar5 = DAT_00aebdec;
                }
                iStack_8c8 = CONCAT22((iStack_8c8 >> 16),uVar5);
                display_item_offset(1,0,0,0,0,5,uVar23,1,0,0,0xc,1,iStack_8c8,(u32)&DAT_00de1f64,0,0x18,iVar14,
                             uVar8);
              }
            }
            break;
          }
          bStack_92a = bStack_92a + 1;
        } while ((char)bStack_92a < '\v');
      }
    }
LAB_0089cd50:
    uVar3 = DAT_00de1f36;
    if ((char)uStack_934 < '\v') {
      uVar3 = DAT_00aebe04;
    }
    uStack_900 = CONCAT22((uStack_900 >> 16),uVar3);
    cm_fn_008aa200((u32)local_928,uStack_934,(u32)&DAT_00de1f64,2000,0,0);
    if (((char)uStack_934 < '\0') || ('\x13' < (char)uStack_934)) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ta_00a8b94c),0,0,auStack_7e0,auStack_6e0);
      uVar9 = (u32)cm_fn_0090d130();
      cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8,
                     uVar9, auStack_7e0, auStack_6e0, 0x1b8e);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = 0;
LAB_0089ce90:
      uVar9 = 0x2c;
LAB_0089cea5:
      cm_fn_00804100((u32)0x00b74450,uVar8,0,uVar23,0x30,uStack_900,uVar9,1,DAT_00ae3184,(u32)((u32)&DAT_00de1f64));
    }
    else {
      if ((*(int *)((int)piVar6 + 0xde1) != 0) &&
         ((char)((*(u8 *)((int)piVar6 + 0xddf) & 0xf) + 0xb) <= (char)uStack_934))
      goto LAB_0089ce90;
      iVar14 = cm_fn_008aa9d0((u8 *)local_928,(s8)uStack_934,0,0);
      if ((iVar14 == 0) &&
         ((((iVar14 = cm_fn_008aaaa0((u32)local_928,uStack_934,0), iVar14 == 0 || (piVar6[1] == 0)) ||
           (piVar6[3] == 0)) ||
          ((char)(*(char *)(*(char *)((int)piVar6 + 0xde9) * 0xd0 + 0x9049 + piVar6[1]) -
                 *(char *)((int)piVar6 + 0x4a1f)) < '\x01')))) {
        uVar9 = 0xc;
        goto LAB_0089cea5;
      }
      if (piVar6[0x390] == 0) {
        uVar9 = 0x42;
      }
      else {
        uVar9 = 1;
      }
      display_item_index(uVar9,0,0,0,0,0,uVar23,0x30,uStack_900,uStack_900,0xc,1,DAT_00ae3184,
                   (u32)&DAT_00de1f64,0,0x19,(int)(char)uStack_934,uVar8);
    }
    if (piVar6[0x390] == 0) {
      display_item_index(0x302,0,0,0,0,0,uVar23,1,0,0,0xc,1,0,0,0,0x16,(int)(char)uStack_934,uVar8);
    }
    cVar28 = cm_fn_008aabb0((u32)local_928,uStack_934,0);
    if (cVar28 == '\0') {
      cVar28 = cm_fn_008aacb0((u32)local_928,uStack_934,0);
      uVar5 = DAT_00ae31a8;
      if (cVar28 != '\0') goto LAB_0089cfed;
    }
    else {
      cVar28 = cm_fn_008aacb0((u32)local_928,uStack_934,0);
      uVar5 = DAT_00aebdec;
      if (cVar28 == '\0') {
LAB_0089cfed:
        uVar9 = 0x20030;
      }
      else {
        cm_fn_00804100((u32)0x00b74450,uVar8,2,uVar23,0x20030,DAT_00aebdec,0xc,1,
                     CONCAT22(extraout_var_x00165,DAT_00aebdea),0);
        uVar9 = 0x40030;
        uVar5 = DAT_00ae31a8;
      }
      cm_fn_00804100((u32)0x00b74450,uVar8,2,uVar23,uVar9,uVar5,0xc,1,DAT_00aebdea,0);
    }
    if (local_929 == '\x01') {
      if ((iStack_920 != 0) && (*(int *)(iStack_920 + 0x61) != 0)) {
        cm_fn_0053ee50(*(int *)(iStack_920 + 0x61),(u32)((u32)&DAT_00de1f64),2000,1);
        iVar14 = cm_fn_008aa9d0((u8 *)local_928,(s8)uStack_934,0,0);
        if (iVar14 == 0) {
          uVar24 = CONCAT22(extraout_var_x00166,DAT_00ae317e);
          uVar10 = 1;
          uVar9 = 6;
        }
        else {
          uVar24 = CONCAT22(extraout_var_x00108,DAT_00aebdec);
          uVar10 = 1;
          uVar9 = 6;
        }
LAB_0089e14d:
        cm_fn_00804100((u32)0x00b74450,uVar8,uVar9,uVar23,1,0,uVar10,1,uVar24,(u32)((u32)&DAT_00de1f64));
      }
    }
    else if (local_929 == '\x03') {
      if ((iStack_920 != 0) && (*(int *)(iStack_920 + 0x61) != 0)) {
        iVar14 = cm_fn_0053b900((u32 *)(*piVar6));
        uVar9 = 2;
LAB_0089d16c:
        if (iVar14 == 0) {
          uVar11 = 6;
          uVar10 = *(u32 *)(iStack_920 + 0x61);
        }
        else {
          uVar11 = 5;
          uVar10 = *(u32 *)(iStack_920 + 0x61);
        }
        cm_fn_007c25b0(CM_GLOBAL(volatile u32, 0x00b74350),uVar10,uVar11,uVar9,(u32)((u32)&DAT_00de1f64),2000,1,0,1);
        iVar14 = cm_fn_008aa9d0((u8 *)local_928,(s8)uStack_934,0,0);
        if (iVar14 == 0) {
          uVar24 = (u32)DAT_00ae317e;
          uVar10 = 0xc;
          uVar9 = 6;
        }
        else {
          uVar24 = CONCAT22(extraout_var_x00168,DAT_00aebdec);
          uVar10 = 0xc;
          uVar9 = 6;
        }
        goto LAB_0089e14d;
      }
    }
    else if (local_929 == '\x04') {
      if ((iStack_920 != 0) && (*(int *)(iStack_920 + 0x61) != 0)) {
        cm_fn_007c1660(CM_GLOBAL(volatile u32, 0x00b74350),*(int *)(iStack_920 + 0x61),(u32)((u32)&DAT_00de1f64),2000);
        iVar14 = cm_fn_008aa9d0((u8 *)local_928,(s8)uStack_934,0,0);
        if (iVar14 == 0) {
          uVar24 = CONCAT22(extraout_var_x00167,DAT_00ae317e);
          uVar10 = 0xc;
          uVar9 = 6;
        }
        else {
          uVar24 = CONCAT22(extraout_var_x00109,DAT_00aebdec);
          uVar10 = 0xc;
          uVar9 = 6;
        }
        goto LAB_0089e14d;
      }
    }
    else if (local_929 == '\x05') {
      if ((iStack_920 != 0) && (*(int *)(iStack_920 + 0x61) != 0)) {
        iVar14 = cm_fn_0053b900((u32 *)(*piVar6));
        uVar9 = 0x11;
        goto LAB_0089d16c;
      }
    }
    else if ((local_929 == '\x02') || (local_929 == '\x06')) {
      cm_fn_008aadb0((u32)local_928,uStack_934,(u32)&DAT_00de1f64,2000,(u32)&uStack_900,0);
      if ((char)DAT_00de1f64 != '\0') {
        cm_fn_00804100((u32)0x00b74450,uVar8,6,uVar23,1,0,1,1,uStack_900,(u32)((u32)&DAT_00de1f64));
      }
      if (local_929 == '\x02') {
        cVar28 = cm_fn_008aafd0((u32)local_928,uStack_934,0);
        if (cVar28 != '\0') {
          if (cVar28 < '\x01') {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e98c));
          }
          else {
            cm_fn_00944c9f((u32)((u32)&DAT_00de1f64),(u32)(&DAT_0098e8d4),(int)cVar28);
          }
          iVar14 = cm_fn_008aa9d0((u8 *)local_928,(s8)uStack_934,0,0);
          if (iVar14 == 0) {
            uVar24 = CONCAT22(extraout_var_x00203,DAT_00ae317e);
            uVar10 = 0xc;
            uVar9 = 7;
          }
          else {
            uVar24 = CONCAT22(extraout_var_x00110,DAT_00aebdec);
            uVar10 = 0xc;
            uVar9 = 7;
          }
          goto LAB_0089e14d;
        }
      }
      else {
        cVar28 = cm_fn_008ab150((u32)local_928,uStack_934,0);
        if ('\0' < cVar28) {
          cm_fn_00944c9f((u32)((u32)&DAT_00de1f64),(u32)(&DAT_0098806c),(int)cVar28);
          cm_fn_00804100((u32)0x00b74450,uVar8,7,uVar23,1,0,0xc,2,CONCAT22(extraout_var_x00111,DAT_00aebde8),
                       (u32)&DAT_00de1f64);
          cVar28 = cm_fn_008ab260((u32)local_928,uStack_934,0);
          if ('\0' < cVar28) {
            cm_fn_00944c9f((u32)((u32)&DAT_00de1f64),(u32)(&DAT_0098806c),(int)cVar28);
            uVar24 = CONCAT22(extraout_var_44,DAT_00aebdec);
            uVar10 = 0xc;
            uVar9 = 8;
            goto LAB_0089e14d;
          }
        }
      }
    }
    else {
      iVar14 = cm_fn_008aa9d0((u8 *)local_928,(s8)uStack_934,(u8 *)&uStack_930,0);
      if (iVar14 != 0) {
        uVar36 = cm_fn_005b5270((u32)local_928 + 0xe44,uStack_930);
        piVar6 = local_928;
        if (local_929 == '\a') {
          if ((uVar36 & 1) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___passing_inst_00a8bda8,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,2,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00169,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 2) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___passing_ins_00a8bd7c,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,4,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00170,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 4) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___passing_ins_00a8bd50,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,8,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00171,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 8) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___passing_in_00a8bd24,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x10,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00172,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x10) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___passing_inst_00a8bcf8,(u32)&DAT_00ad9c64);
            uVar9 = 1;
LAB_0089d3c3:
            uVar24 = cm_fn_008adbb0(0,0,uVar9,0);
            uVar3 = extraout_var_x00173;
LAB_0089d3cb:
            uVar24 = (uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6);
            uVar9 = 0x1a;
LAB_0089d3dd:
            uVar25 = CONCAT22(uVar3,DAT_00aebdec);
LAB_0089d3ea:
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,uVar25,(u32)((u32)&DAT_00de1f64),uVar9,uVar24);
          }
        }
        else if (local_929 == '\b') {
          if ((uVar36 & 0x200) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bcd8,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x400,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00174,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x400) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bcb8,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x800,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00175,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x800) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bc98,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x1000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00176,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x1000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bc78,(u32)&DAT_00ad9c64);
            uVar9 = 0x200;
            goto LAB_0089d3c3;
          }
        }
        else if (local_929 == '\t') {
          if ((uVar36 & 0x2000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bc58,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x4000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00177,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x4000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bc3c,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x8000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00178,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x8000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bc1c,(u32)&DAT_00ad9c64);
            uVar9 = 0x2000;
            goto LAB_0089d3c3;
          }
        }
        else if (local_929 == '\n') {
          if ((uVar36 & 0x20) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bbfc,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x40,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00179,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x40) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bbdc,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x80,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00180,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x80) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bbbc,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x100,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00181,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x100) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8bb9c,(u32)&DAT_00ad9c64);
            uVar9 = 0x20;
            goto LAB_0089d3c3;
          }
        }
        else if (local_929 == '\v') {
          if ((uVar36 & 0x10000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___normal_pos_00a8bb5c,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x40000000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00182,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x40000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___drop_back_fo_00a8bb24,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x20000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00183,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x20000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___push_forw_00a8bae4,(u32)&DAT_00ad9c64);
            uVar9 = 0x10000;
            goto LAB_0089d3c3;
          }
        }
        else if (local_929 == '\f') {
          if ((uVar36 & 0x40000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___normal_pos_00a8baa4,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x80000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00184,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x80000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___drop_back_fo_00a8ba6c,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,0x80000000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00185,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x80000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___push_forw_00a8ba2c,(u32)&DAT_00ad9c64);
            uVar9 = 0x40000;
            goto LAB_0089d3c3;
          }
        }
        else if (local_929 == '\r') {
          if ((uVar36 & 0x100000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8cc));
            uVar24 = cm_fn_008adbb0(0,0,0x200000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00186,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x200000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8d0));
            uVar24 = cm_fn_008adbb0(0,0,0x100000,0);
            uVar3 = extraout_var_x00187;
            goto LAB_0089d3cb;
          }
        }
        else if (local_929 == '\x0e') {
          if ((uVar36 & 0x400000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8cc));
            uVar24 = cm_fn_008adbb0(0,0,0x800000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00188,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x800000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8d0));
            uVar24 = cm_fn_008adbb0(0,0,0x400000,0);
            uVar3 = extraout_var_x00189;
            goto LAB_0089d3cb;
          }
        }
        else if (local_929 == '\x0f') {
          if ((uVar36 & 0x1000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8cc));
            uVar24 = cm_fn_008adbb0(0,0,0x2000000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00190,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x2000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8d0));
            uVar24 = cm_fn_008adbb0(0,0,0x1000000,0);
            uVar3 = extraout_var_x00191;
            goto LAB_0089d3cb;
          }
        }
        else if (local_929 == '\x10') {
          if ((uVar36 & 0x4000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8cc));
            uVar24 = cm_fn_008adbb0(0,0,0x8000000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00192,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x8000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8d0));
            uVar24 = cm_fn_008adbb0(0,0,0x4000000,0);
            uVar3 = extraout_var_x00193;
            goto LAB_0089d3cb;
          }
        }
        else if (local_929 == '\x11') {
          if ((uVar36 & 0x10000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8cc));
            uVar24 = cm_fn_008adbb0(0,0,0x20000000,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00194,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x20000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8d0));
            uVar24 = cm_fn_008adbb0(0,0,0x10000000,0);
            uVar3 = extraout_var_x00195;
            goto LAB_0089d3cb;
          }
        }
        else if (local_929 == '\x12') {
          if ((uVar36 & 0x200000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8cc));
            uVar24 = cm_fn_008adbb0(0,0,0,1);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00196,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x100000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8d0));
            uVar24 = cm_fn_008adbb0(0,0,0,2);
            uVar3 = extraout_var_x00197;
            goto LAB_0089d3cb;
          }
        }
        else if (local_929 == '\x13') {
          if ((uVar36 & 0x800000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8cc));
            uVar24 = cm_fn_008adbb0(0,0,0,4);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00198,DAT_00ae317e),
                         (u32)&DAT_00de1f64,0x1a,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((uVar36 & 0x400000000) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_0098e8d0));
            uVar24 = cm_fn_008adbb0(0,0,0,8);
            uVar3 = extraout_var_x00199;
            goto LAB_0089d3cb;
          }
        }
        else if (local_929 == '\x14') {
          bStack_92a = cm_fn_005b57c0((u32)local_928 + 0xe44,uStack_930);
          if ((bStack_92a & 1) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8ba0c,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,2,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,DAT_00ae317e,(u32)&DAT_00de1f64,0x1b,
                         (uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((bStack_92a & 2) != 0) {
            cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___zonal_marki_00a8b9e8,(u32)&DAT_00ad9c64);
            uVar24 = cm_fn_008adbb0(0,0,4,0);
            cm_fn_008040a0((u32)0x00b74450,uVar8,5,uVar23,1,0,0xc,1,CONCAT22(extraout_var_x00200,DAT_00aebdec),
                         (u32)&DAT_00de1f64,0x1b,(uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6));
          }
          if ((bStack_92a & 4) != 0) {
            iVar14 = cm_fn_008abb50((u32)local_928,uStack_934,0);
            if (iVar14 == 0) {
              cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)_s___COMMENT___man_to_man_ma_00a8b984,(u32)&DAT_00ad9c64);
            }
            else {
              cm_fn_0053dba0(iVar14,(u32)(auStack_4dc),200,6);
              cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(const char *)0x00a8b9ac,auStack_4dc,
                           &DAT_00ad9c64);
            }
            uVar24 = cm_fn_008adbb0(0,0,1,0);
            uVar24 = (uVar24 & 0x3f) | ((uStack_930 & 0x3f) << 6);
            uVar9 = 0x1b;
            uVar3 = extraout_var_x00201;
            goto LAB_0089d3dd;
          }
        }
        else if (local_929 == '\x15') {
          uVar24 = cm_fn_008abd00((u32)local_928,uStack_934,0);
          if (uVar24 == 0) {
            uVar25 = 0xffffffff;
            pcVar15 = (char *)(&DAT_00a8b980);
            do {
              pcVar46 = pcVar15;
              if (uVar25 == 0) break;
              uVar25 = uVar25 - 1;
              pcVar46 = pcVar15 + 1;
              cVar28 = *pcVar15;
              pcVar15 = pcVar46;
            } while (cVar28 != '\0');
            uVar25 = ~uVar25;
            uVar24 = (u32)DAT_00aebdec;
            pcVar15 = pcVar46 + -uVar25;
            pcVar46 = (char *)(u32)&DAT_00de1f64;
            for (uVar26 = uVar25 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
              *(u32 *)pcVar46 = *(u32 *)pcVar15;
              pcVar15 = pcVar15 + 4;
              pcVar46 = pcVar46 + 4;
            }
            uVar10 = 0xc;
            uVar9 = 5;
            for (uVar25 = uVar25 & 3; uVar25 != 0; uVar25 = uVar25 - 1) {
              *pcVar46 = *pcVar15;
              pcVar15 = pcVar15 + 1;
              pcVar46 = pcVar46 + 1;
            }
            goto LAB_0089e14d;
          }
          cm_fn_0053dba0(uVar24,(u32)((u32)&DAT_00de1f64),2000,6);
          iVar14 = cm_fn_0053b900((u32 *)(*piVar6));
          if (iVar14 != 0) {
            uVar9 = 0x7dc;
            uVar3 = extraout_var_x00202;
            goto LAB_0089d3dd;
          }
          uVar25 = (u32)DAT_00aebdec;
          uVar9 = 0x7d7;
          goto LAB_0089d3ea;
        }
      }
    }
    cm_fn_008aa550((u32)local_928,uStack_934,(u32)&DAT_00de1f64,2000,1,1,0);
    iVar14 = iStack_920;
    if ((char)DAT_00de1f64 != '\0') {
      if (iStack_920 == 0) {
        iVar14 = cm_fn_008ab360((u32)local_928,uStack_934,0);
        if (iVar14 == 0) {
          iVar17 = cm_fn_008aa9d0((u8 *)local_928,(s8)uStack_934,0,0);
          iVar14 = 0;
          uVar9 = 0;
          if (iVar17 == 0) {
            uVar10 = 1;
            uVar5 = DAT_00ae317e;
          }
          else {
            uVar10 = 1;
            uVar5 = DAT_00ae3184;
          }
        }
        else {
          iVar14 = 0;
          uVar9 = 0;
          uVar10 = 1;
          uVar5 = DAT_00aebde8;
        }
      }
      else {
        iVar17 = cm_fn_008ab360((u32)local_928,uStack_934,0);
        if (iVar17 == 0) {
          iVar17 = cm_fn_008aa9d0((u8 *)local_928,(s8)uStack_934,0,0);
          if (iVar17 == 0) {
            iVar17 = cm_fn_0053b900((u32 *)(*local_928));
            if (iVar17 == 0) {
              uVar9 = 0x7d7;
              uVar10 = 0x202;
              uVar5 = DAT_00ae317e;
            }
            else {
              uVar9 = 0x7dc;
              uVar10 = 0x202;
              uVar5 = DAT_00ae317e;
            }
          }
          else {
            iVar17 = cm_fn_0053b900((u32 *)(*local_928));
            if (iVar17 == 0) {
              uVar9 = 0x7d7;
              uVar10 = 0x202;
              uVar5 = DAT_00ae3184;
            }
            else {
              uVar9 = 0x7dc;
              uVar10 = 0x202;
              uVar5 = DAT_00ae3184;
            }
          }
        }
        else {
          iVar17 = cm_fn_0053b900((u32 *)(*local_928));
          uVar5 = DAT_00aebde8;
          if (iVar17 == 0) {
            uVar9 = 0x7d7;
            uVar10 = 0x202;
          }
          else {
            uVar9 = 0x7dc;
            uVar10 = 0x202;
          }
        }
      }
      display_item_offset(uVar10,0,0,0,0,4,uVar23,1,0,0,1,2,uVar5,(u32)&DAT_00de1f64,0,uVar9,iVar14,uVar8);
    }
    uVar23 = uVar23 + 1;
    cVar28 = (char)uStack_934 + '\x01';
    uStack_934 = CONCAT31((uStack_934 >> 8),cVar28);
    if ('\x13' < cVar28) {
      cm_fn_008ac600(0x1c2,0x91,0x30c,0x221,(u32)&iStack_924,(u32)&iStack_904,(u32)&iStack_908,(u32)&iStack_90c,0,
                   0xffffffff,0x40800000);
      piVar6 = local_928;
      if (((((*(char *)((int)local_928 + 0xdeb) == '\x01') && (*(int *)(*local_928 + 0x87) != 0)) &&
           (cVar28 = cm_fn_00540520(*(int *)(*local_928 + 0x87)), cVar28 == '\x05')) ||
          (((*(char *)((int)piVar6 + 0xdeb) == '\x02' && (*(int *)(*piVar6 + 0x8f) != 0)) &&
           (cVar28 = cm_fn_00540520(*(int *)(*piVar6 + 0x8f)), cVar28 == '\x05')))) ||
         (((*(char *)((int)piVar6 + 0xdeb) == '\x03' && (*(int *)(*piVar6 + 0x97) != 0)) &&
          (cVar28 = cm_fn_00540520(*(int *)(*piVar6 + 0x97)), cVar28 == '\x05')))) {
        iStack_8c8 = CONCAT22((iStack_8c8 >> 16),DAT_00aebdea);
        uStack_8d8 = CONCAT22((uStack_8d8 >> 16),DAT_00aebdec);
      }
      else {
        iStack_8c8 = CONCAT22((iStack_8c8 >> 16),DAT_00aebdea);
        uStack_8d8 = DAT_00de1e18;
      }
      if (*(char *)((int)piVar6 + 0x2727) == '\x01') {
        if (piVar6[0x390] == 0) {
          uVar8 = 6;
        }
        else {
          uVar8 = 1;
        }
        display_item_offset(uVar8,iStack_924,iStack_904,iStack_908,iStack_90c,0,0,1,0,0,0,0,0,0,0,0x1c,0,
                     0xffffffff);
        uStack_934 = (u32)(uStack_934 >> 8) << 8;
        do {
             cVar28 = (s8)cm_fn_008ab670((u32)piVar6, (s8)uStack_934, (u32)&iStack_8cc, 0);
          piVar6 = local_928;
          if ((-1 < cVar28) && (iVar14 = cm_fn_005b3460((volatile u8 *)((u32)local_928 + 0xe44),(s8)uStack_934,(volatile u32 *)&iStack_8c0), iVar14 != 0)) {
            uVar8 = cm_fn_005b2ae0((u32)local_928 + 0xe44,uStack_934,0);
            uVar9 = cm_fn_005b2ae0((u32)local_928 + 0xe44,uStack_934,1);
            if ((short)uVar8 != (short)uVar9) {
              if (piVar6[1] == 0) {
                iVar14 = 0;
              }
              else {
                iVar14 = (int)piVar6 + 0x2735;
              }
              uVar10 = cm_fn_005b2e80((u32 *)((u32)local_928 + 0xe44),uVar8,(u8 *)(u32)iVar14);
              cm_fn_008ad780(uVar8,iStack_924,iStack_904,iStack_908,iStack_90c,(u32)&iStack_8e4,(u32)&iStack_8e8
                           ,uVar10);
              cm_fn_005b73a0(uVar8,(u32)(auStack_8ac),(u32)(&sStack_8b6));
              cm_fn_005b73a0(uVar9,(u32)(auStack_8aa),(u32)(&sStack_8ae));
              if (sStack_8b6 == sStack_8ae) {
                if (piVar6[1] == 0) {
                  iVar14 = 0;
                }
                else {
                  iVar14 = (int)piVar6 + 0x2735;
                }
              }
              else {
                uVar8 = uVar9;
                if (piVar6[1] == 0) {
                  iVar14 = 0;
                }
                else {
                  iVar14 = (int)piVar6 + 0x2735;
                }
              }
              uVar8 = cm_fn_005b2e80((u32 *)((u32)local_928 + 0xe44),uVar8,(u8 *)(u32)iVar14);
              cm_fn_008ad780(uVar9,iStack_924,iStack_904,iStack_908,iStack_90c,(u32)&uStack_8e0,(u32)&uStack_8d4
                           ,uVar8);
              cVar28 = cm_fn_005b2f10((u32)local_928 + 0xe44,uVar9);
              if (-1 < cVar28) {
                if (((int)uStack_8d4 < iStack_8e8) &&
                   (uVar23 = (int)(uStack_8e0 - iStack_8e4) >> 0x1f,
                   uVar24 = (int)(uStack_8d4 - iStack_8e8) >> 0x1f,
                   (int)(((uStack_8e0 - iStack_8e4) ^ uVar23) - uVar23) <
                   (int)(((uStack_8d4 - iStack_8e8) ^ uVar24) - uVar24))) {
                  uStack_8d4 = uStack_8d4 + 0x10;
                }
                else if ((iStack_8e8 < (int)uStack_8d4) &&
                        (uVar23 = (int)(uStack_8e0 - iStack_8e4) >> 0x1f,
                        uVar24 = (int)(uStack_8d4 - iStack_8e8) >> 0x1f,
                        (int)(((uStack_8e0 - iStack_8e4) ^ uVar23) - uVar23) <
                        (int)(((uStack_8d4 - iStack_8e8) ^ uVar24) - uVar24))) {
                  uStack_8d4 = uStack_8d4 - 0x12;
                }
                else if ((int)uStack_8e0 < iStack_8e4) {
                  uStack_8e0 = uStack_8e0 + 0xd;
                }
                else if (iStack_8e4 < (int)uStack_8e0) {
                  uStack_8e0 = uStack_8e0 - 0xd;
                }
              }
              if (iStack_8cc == 0) {
                uStack_900 = DAT_00de1d0c;
              }
              else {
                uStack_900 = CONCAT22((uStack_900 >> 16),DAT_00de1f32);
              }
              display_item_offset(1,iStack_8e4,iStack_8e8,uStack_8e0,uStack_8d4,0,0,0x2400,uStack_900,0,0,0
                           ,0,0,0,0,0,0xffffffff);
              uVar24 = uStack_8d4;
              uVar23 = uStack_8e0;
              uStack_91c = uStack_8d4;
              uStack_8f8 = uStack_8e0;
              {
                const long double scale = (long double)CM_GLOBAL(volatile double, 0x00968f10);
                const long double width = (long double)(s32)(uStack_8e0 - iStack_8e4);
                const long double negative_height = (long double)(s32)(iStack_8e8 - uStack_8d4);
                long double angle_t;
                long double converted;
                double angle2;
                union { double d; unsigned long long u; } angle2_bits;
                fVar35 = fpatan(negative_height,width);
                angle_t = (long double)CM_GLOBAL(volatile double, 0x009703e8) - fVar35;
                angle_t = angle_t - (long double)CM_GLOBAL(volatile double, 0x009703e0);
                angle_t = angle_t - (long double)CM_GLOBAL(volatile double, 0x009703d8);
                converted = (long double)(s32)uStack_8e0 - fsin(angle_t) * scale;
                /* Original __ftol call at 0x0089e7cd. */
                uVar8 = (u32)(long long)converted;
                converted = (long double)(s32)uStack_8d4 + fcos(angle_t) * scale;
                /* Original __ftol call at 0x0089e7e0. */
                uVar9 = (u32)(long long)converted;
                angle2 = (double)(fVar35 - (long double)CM_GLOBAL(volatile double, 0x009703d8));
                angle2_bits.d = angle2;
                local_918 = angle2_bits.u;
                display_item_index(1,uVar8,uVar9,uVar23,uVar24,0,0,0x400,uStack_900,0,0,0,0,0,0,0,0,
                             0xffffffff);
                uVar47 = 0xffffffff;
                uVar45 = 0;
                uVar43 = 0;
                uVar42 = 0;
                uVar40 = 0;
                uVar39 = 0;
                uVar38 = 0;
                uVar37 = 0;
                uVar44 = 0;
                uVar13 = 0x400;
                uVar12 = 0;
                uVar11 = 0;
                uVar23 = uStack_8e0;
                uVar24 = uStack_8d4;
                uVar8 = uStack_900;
                converted = (long double)(s32)uStack_8d4 + fsin((long double)angle2) * scale;
                /* Original __ftol call at 0x0089e86a. */
                uVar9 = (u32)(long long)converted;
                converted = (long double)(s32)uStack_8e0 - fcos((long double)angle2) * scale;
                /* Original __ftol call at 0x0089e885. */
                uVar10 = (u32)(long long)converted;
                display_item_offset(1,uVar10,uVar9,uVar23,uVar24,uVar11,uVar12,uVar13,uVar8,uVar44,uVar37,
                             uVar38,uVar39,uVar40,uVar42,uVar43,uVar45,uVar47);
              }
            }
          }
          piVar6 = local_928;
          cVar28 = (char)uStack_934 + '\x01';
          uStack_934 = CONCAT31((uStack_934 >> 8),cVar28);
        } while (cVar28 < '\v');
        uStack_934 = (u32)(uStack_934 >> 8) << 8;
        iVar14 = 0;
        do {
          cVar28 = cm_fn_008ab670((u32)local_928,uStack_934,(u32)&iStack_8cc,0);
          uStack_91c = CONCAT31((uStack_91c >> 8),cVar28);
          if ((-1 < cVar28) && (iVar17 = cm_fn_005b3460((volatile u8 *)((u32)local_928 + 0xe44),(s8)uStack_934,(volatile u32 *)&iStack_8c0), iVar17 != 0)) {
            uVar23 = cm_fn_005b2ae0((u32)local_928 + 0xe44,uStack_934,0);
            if (piVar6[1] == 0) {
              iVar17 = 0;
            }
            else {
              iVar17 = (int)piVar6 + 0x2735;
            }
            uVar8 = cm_fn_005b2e80((u32 *)((u32)local_928 + 0xe44),uVar23,(u8 *)(u32)iVar17);
            cm_fn_008ad780(uVar23,iStack_924,iStack_904,iStack_908,iStack_90c,(u32)&iStack_8e4,(u32)&iStack_8e8,
                         uVar8);
            if (iStack_8cc == 0) {
              iStack_920 = iStack_8c8;
              if ((uVar23 & 1) == 0) {
                iStack_920 = local_8b4;
              }
              uStack_8fc = uStack_8d8;
              uVar5 = DAT_00aebdec;
              if ((uVar23 & 1) == 0) {
                uStack_8fc = local_8bc;
              }
            }
            else {
              iStack_920 = CONCAT22((iStack_920 >> 16),DAT_00de1f32);
              uStack_8fc = CONCAT22((uStack_8fc >> 16),DAT_00de1d0e);
              uVar5 = DAT_00de1f32;
            }
            uVar23 = uStack_8fc;
            iVar17 = iStack_920;
            local_918 = CONCAT62((local_918 >> 16),uVar5);
            cm_fn_008aa200((u32)local_928,uStack_91c,(u32)&DAT_00de1f64,2000,0,0);
            if (iStack_8c0 != 0) {
              display_item_offset(1,iStack_8e4 + -0x11,iStack_8e8 + -0x16,iStack_8e4 + 9,iStack_8e8 + 4,0,0
                           ,0x10030,uVar23,uVar23,0,1,iVar17,(u32)&DAT_00ad9c64,0,0,0,0xffffffff);
            }
            uVar9 = 0x1d;
            puVar41 = (u32 *)&DAT_00de1f64;
            uVar8 = 0x10030;
            iVar16 = iStack_8e8 + 8;
            iVar20 = iStack_8e4 + 0xd;
            if (piVar6[0x390] == 0) {
              display_item_offset(0x246,iStack_8e4 + -0xd,iStack_8e8 + -0x12,iVar20,iVar16,0,0,0x10030,
                           uVar23,uVar23,0,1,iVar17,(u32)&DAT_00de1f64,0,0x1d,iVar14,0xffffffff);
              uVar9 = 0x1e;
              puVar41 = (u32 *)0x0;
              uVar8 = 0x10020;
              iVar16 = iStack_8e8 + 8;
              iVar20 = iStack_8e4 + 0xd;
              uVar10 = 0x346;
            }
            else {
              uVar10 = 1;
            }
            display_item_offset(uVar10,iStack_8e4 + -0xd,iStack_8e8 + -0x12,iVar20,iVar16,0,0,uVar8,uVar23,
                         uVar23,0,1,iVar17,(u32)puVar41,0,uVar9,iVar14,0xffffffff);
            iVar16 = cm_fn_008a9fa0((u32)local_928,uStack_934);
            if (iVar16 != 0) {
              display_item_offset(1,iStack_8e4 + -0xe,iStack_8e8 + -0x13,iStack_8e4 + 0xe,iStack_8e8 + 9,0,
                           0,0x10020,0,0,0,1,iVar17,0,0,0,0,0xffffffff);
            }
            cm_fn_008aa550((u32)local_928,uStack_91c,(u32)&DAT_00de1f64,2000,1,5,0);
            display_item_offset(1,iStack_8e4 + -0x2d,iStack_8e8 + 6,iStack_8e4 + 0x2d,iStack_8e8 + 0x10,0,0
                         ,1,0,0,0xc,1,(int)local_918,(u32)&DAT_00de1f64,0,0,0,0xffffffff);
          }
          cVar28 = (char)uStack_934 + '\x01';
          iVar14 = iVar14 + 1;
          uStack_934 = CONCAT31((uStack_934 >> 8),cVar28);
        } while (cVar28 < '\v');
      }
      else {
        iVar14 = 0;
        do {
          iVar17 = 0;
          do {
            if (local_928[0x390] == 0) {
              iVar33 = iStack_908 - iStack_924;
              iVar16 = iVar17 + iVar14 * 100;
              iVar19 = iVar17 * (iStack_90c - iStack_904);
              uVar3 = (u16)((u32)iVar16 >> 0x10);
              iVar19 = iVar19 + (iVar19 >> 0x1f & 3U);
              iVar27 = (iVar14 + 1) * iVar33;
              iVar20 = (iVar17 + 1) * (iStack_90c - iStack_904);
              iVar20 = iVar20 + (iVar20 >> 0x1f & 3U);
              uVar8 = 0x306;
            }
            else {
              iVar33 = iStack_908 - iStack_924;
              iVar16 = iVar17 + iVar14 * 100;
              iVar19 = iVar17 * (iStack_90c - iStack_904);
              uVar3 = (u16)((u32)iVar16 >> 0x10);
              iVar19 = iVar19 + (iVar19 >> 0x1f & 3U);
              iVar27 = (iVar14 + 1) * iVar33;
              iVar20 = (iVar17 + 1) * (iStack_90c - iStack_904);
              iVar20 = iVar20 + (iVar20 >> 0x1f & 3U);
              uVar8 = 1;
            }
            iVar17 = iVar17 + 1;
            display_item_index(uVar8,(iVar14 * iVar33) / 3 + iStack_924,iStack_90c - (iVar20 >> 2),
                         iVar27 / 3 + iStack_924,iStack_90c - (iVar19 >> 2),0,0,0x2220,
                         CONCAT22(uVar3,DAT_00de1e1e),CONCAT22(uVar3,DAT_00de1e1e),0,0,0,0,0,0x1f,
                         iVar16,0xffffffff);
          } while (iVar17 < 4);
          iVar14 = iVar14 + 1;
        } while (iVar14 < 3);
        uStack_91c = *(u32 *)((int)local_928 + 0x2729);
        piVar6 = local_928;
        if (*(int *)((int)local_928 + 0x2731) != 0) {
          uStack_934 &= 0xffffff00u;
          do {
            cVar28 = cm_fn_008ab670((u32)local_928,uStack_934,(u32)&iStack_8cc,0);
            if (-1 < cVar28) {
               iVar14 = cm_fn_005b4ee0((u32)piVar6 + 0xe44u, (s8)uStack_934,
                                     CM_GLOBAL(u8, (u32)piVar6 + 0x2727u) == 2,
                                     CM_GLOBAL(u32, (u32)piVar6 + 0x2729u),
                                     (u32)&iStack_8c0);
              if (iVar14 != 0) {
                cm_fn_008a94d0((u32)piVar6, (s8)uStack_934, (u32)&sStack_8dc);
                iStack_920 = ((int)sStack_8dc * (iStack_908 - iStack_924)) / 0x1b + iStack_924;
                uStack_8f8 = iStack_90c - ((iStack_90c - iStack_904) * (int)sStack_8da) / 0x24;
                iVar14 = (iStack_908 - iStack_924) / 0x1b;
                uStack_8fc = iStack_920 + iVar14;
                iVar14 = uStack_8f8 - iVar14;
                if (((char)uStack_934 < '\0') || ('\n' < (char)uStack_934)) {
                  cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_ta_00a8b94c,0,0,auStack_6e0,
                                auStack_7e0);
                  uVar8 = (u32)cm_fn_0090d130();
                  cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8,
                                 uVar8, auStack_6e0, auStack_7e0, 0x179f);
                  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                  DAT_00b67a34 = 0;
                }
                else {
                  cm_fn_005b3c70((u32)piVar6 + 0xe44u, (s8)uStack_934,
                               CM_GLOBAL(u8, (u32)piVar6 + 0x2727u) == 2,
                               CM_GLOBAL(u32, (u32)piVar6 + 0x2729u),
                               (u32)&sStack_8dc);
                }
                iVar20 = iStack_90c - ((iStack_90c - iStack_904) * (int)sStack_8da) / 0x24;
                iVar17 = (iStack_908 - iStack_924) / 0x1b;
                iVar16 = iVar20 - iVar17;
                if (iStack_8cc == 0) {
                  uStack_900 = DAT_00de1f38;
                }
                else {
                  uStack_900 = (uStack_900 & 0xffff0000u) | DAT_00de1f32;
                }
                display_item_offset(1,(int)(uStack_8fc - iStack_920) / 2 + iStack_920,
                             (int)(uStack_8f8 - iVar14) / 2 + iVar14,
                             iVar17 / 2 +
                             ((int)sStack_8dc * (iStack_908 - iStack_924)) / 0x1b + iStack_924,
                             (iVar20 - iVar16) / 2 + iVar16,0,0,0x2400,uStack_900,0,0,0,0,0,0,0,0,
                             0xffffffff);
                piVar6 = local_928;
              }
            }
            cVar28 = (char)uStack_934 + '\x01';
            uStack_934 = (uStack_934 & 0xffffff00u) | (u8)cVar28;
          } while (cVar28 < '\v');
          uVar8 = CM_GLOBAL(u32, (u32)piVar6 + 0x272du);
          if (uVar8 != uStack_91c) {
            draw_grid_cell(uVar8, iStack_924, iStack_90c, iStack_908, iStack_904,
                           (u32)iStack_920, DAT_00de1e22);
          }
        }
        draw_grid_cell(uStack_91c, iStack_924, iStack_90c, iStack_908, iStack_904,
                       (u32)iStack_924, DAT_00de1e1c);
        if (piVar6[0x390] == 0) {
          uVar8 = 6;
        }
        else {
          uVar8 = 1;
        }
        display_item_index(uVar8,iStack_924,iStack_904,iStack_908,iStack_90c,0,0,1,0,0,0,0,0,0,0,0x1c,0,
                     0xffffffff);
        cVar28 = '\0';
        uStack_8f8 = 0;
        uStack_934 = uStack_934 & 0xffffff00;
        do {
          s32 right_edge;
          const u32 tactics = (u32)local_928 + 0xe44u;
          cVar2 = (s8)cm_fn_008ab670((u32)local_928, (s8)uStack_934, (u32)&iStack_8cc, 0);
          uStack_91c = (uStack_91c & 0xffffff00u) | (u8)cVar2;
          if ((-1 < cVar2) &&
             (iVar14 = cm_fn_005b4ee0(tactics, (s8)uStack_934,
                                    CM_GLOBAL(u8, (u32)local_928 + 0x2727u) == 2,
                                    CM_GLOBAL(u32, (u32)local_928 + 0x2729u), (u32)&iStack_8c0),
             iVar14 != 0)) {
            if ((cVar28 < '\0') || ('\n' < cVar28)) {
              cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ta_00a8b94c),0,0,auStack_314,auStack_414);
              uVar8 = (u32)cm_fn_0090d130();
              cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8,
                             uVar8, auStack_314, auStack_414, 0x179f);
              cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
              DAT_00b67a34 = 0;
            }
            else {
              cm_fn_005b3c70(tactics, (s8)uStack_934,
                            CM_GLOBAL(u8, (u32)local_928 + 0x2727u) == 2,
                            CM_GLOBAL(u32, (u32)local_928 + 0x2729u), (u32)&sStack_8dc);
            }
            iVar17 = ((int)sStack_8dc * (iStack_908 - iStack_924)) / 0x1b + iStack_924;
            iVar16 = iStack_90c - ((iStack_90c - iStack_904) * (int)sStack_8da) / 0x24;
            iVar14 = (iStack_908 - iStack_924) / 0x1b;
            iVar20 = iVar16 - iVar14;
            right_edge = (s32)((u32)iVar14 + (u32)iVar17);
            uVar5 = cm_fn_005b2ae0(tactics, (u8)uStack_934, 0);
            if (iStack_8cc == 0) {
              if ((uVar5 & 1) == 0) {
                iStack_920 = local_8b4;
                uStack_8fc = local_8bc;
              }
              else {
                iStack_920 = iStack_8c8;
                uStack_8fc = uStack_8d8;
              }
            }
            else {
              uStack_8fc = (uStack_8fc & 0xffff0000u) | DAT_00de1d0e;
              iStack_920 = (s32)(((u32)iStack_920 & 0xffff0000u) | DAT_00de1f32);
            }
            uVar23 = uStack_8fc;
            cm_fn_008aa200((u32)local_928, uStack_91c, (u32)&DAT_00de1f64, 2000, 0, 0);
            if (iStack_8c0 != 0) {
              iVar14 = (iVar16 - iVar20) / 2 + iVar20;
              iVar19 = (right_edge - iVar17) / 2 + iVar17;
              display_item_index(1,iVar19 + -0x11,iVar14 + -0x11,iVar19 + 9,iVar14 + 9,0,0,0x10030,uVar23,
                           uVar23,0,1,iStack_920,(u32)&DAT_00ad9c64,0,0,0,0xffffffff);
            }
            if (local_928[0x390] == 0) {
              uVar8 = 0x246;
            }
            else {
              uVar8 = 1;
            }
            iVar20 = iVar20 + (iVar16 - iVar20) / 2;
            iVar17 = iVar17 + (right_edge - iVar17) / 2;
            display_item_offset(uVar8,iVar17 + -0xd,iVar20 + -0xd,iVar17 + 0xd,iVar20 + 0xd,0,0,0x10030,
                         uVar23,uVar23,0,1,iStack_920,(u32)&DAT_00de1f64,0,0x1d,uStack_8f8,0xffffffff);
            iVar14 = cm_fn_008a9fa0((u32)local_928,uStack_934);
            if (iVar14 != 0) {
              cm_fn_0055f990((u32)(s32)CM_GLOBAL(s16,0xb77c7a),(u32)(s32)CM_GLOBAL(s16,0xb77c7a)*0x300,CM_GLOBAL(u32,0xb74c4c + (u32)(s32)CM_GLOBAL(s16,0xb77c7a)*0x300),1,iVar17 + -0xe,iVar20 + -0xe,iVar17 + 0xe,iVar20 + 0xe,0,0,0x10020,0,0,0
                           ,1,iStack_920,0,0,0,0,0xffffffff);
            }
            cVar28 = (char)uStack_934;
          }
          cVar28 = cVar28 + '\x01';
          uStack_8f8 = uStack_8f8 + 1;
          uStack_934 = (uStack_934 & 0xffffff00U) | (u8)cVar28;
        } while (cVar28 < '\v');
      }
      if (local_928[0x390] != 0) {
        iVar14 = cm_fn_007febb0(0xb74450);
        uVar23 = (u32)(iVar14 == 0);
        iVar14 = cm_fn_007fec60(0xb74450,0);
        cm_fn_005edcc0(iVar14 == 0,uVar23);
         ExceptionList = exception_frame.previous;
        return;
      }
      uVar8 = cm_fn_0055fba0(CM_GLOBAL(u32,0xb74c4c + (u32)(s32)CM_GLOBAL(s16,0xb77c7a) * 0x300),100,0x22b,0x316,0x24e,2,(u32)(&local_8c2),1,0,1,0,0xffffffff);
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,s_Cancel_0098a1a0);
      cm_fn_008040a0(0xb74450,uVar8,0,0,0x30,CONCAT22(extraout_var_x00112,DAT_00ae317e),0xc,3,
                   CONCAT22(extraout_var_45,DAT_00ae3184),(u32)&DAT_00de1f64,0x20,0);
      cm_fn_0066f4e0((char *)(u32)&DAT_00de1f64,(char *)(&DAT_00990f7c));
      cm_fn_008040a0(0xb74450,uVar8,1,0,0x30,CONCAT22(extraout_var_46,DAT_00ae317e),0xc,3,
                   CONCAT22(extraout_var_x00204,DAT_00ae3184),(u32)&DAT_00de1f64,0x21,0);
      ExceptionList = exception_frame.previous;
      return;
    }
  } while( true );
}
