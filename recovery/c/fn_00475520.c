/* Draft for preferred-image VA 0x00475520, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 3068: cast argument 1 of cm_fn_0066f4e0 to (int); line 3065: cast argument 2 of cm_fn_0066f4e0 to (char *); line 3065: cast argument 1 of cm_fn_0066f4e0 to (int); line 3064: cast argument 6 of cm_fn_0055fba0 to (u32); line 3046: cast argument 9 of cm_fn_00804100 to (u32); line 3040: cast argument 2 of cm_fn_00944c9f to (u32); line 3040: cast argument 1 of cm_fn_00944c9f to (u32); line 3038: cast argument 2 of cm_fn_0085a760 to (int *); line 3034: cast argument 2 of cm_fn_0085a760 to (int *); line 2996: cast argument 2 of cm_fn_00944c9f to (u32); line 2996: cast argument 1 of cm_fn_00944c9f to (u32); line 2994: cast argument 1 of cm_fn_0085e750 to (u32); line 2983: cast argument 1 of cm_fn_0085e750 to (u32); line 2969: cast argument 1 of cm_fn_0085e750 to (u32); line 2960: cast argument 2 of cm_fn_00944c9f to (u32); line 2960: cast argument 1 of cm_fn_00944c9f to (u32); line 2959: cast argument 1 of cm_fn_0085e8f0 to (u32); line 2950: cast argument 2 of cm_fn_0066f4e0 to (char *); line 2950: cast argument 1 of cm_fn_0066f4e0 to (int); line 2932: cast argument 1 of cm_fn_00441c10 to (u32); line 2931: cast argument 1 of cm_fn_0043f460 to (const int *); line 2926: cast argument 2 of cm_fn_0066f4e0 to (char *); line 2926: cast argument 1 of cm_fn_0066f4e0 to (int); line 2888: cast argument 2 of cm_fn_00944c9f to (u32); line 2888: cast argument 1 of cm_fn_00944c9f to (u32); line 2884: cast argument 1 of cm_fn_0062c590 to (u32); line 2881: cast argument 2 of cm_fn_0066f4e0 to ( */
#include "cmre.h"
/* Ghidra's extraout placeholders model upper bits left by earlier instructions;
   their values are not defined by the listing and are not consumed by this body. */
#pragma GCC diagnostic ignored "-Wmaybe-uninitialized"
#pragma GCC diagnostic ignored "-Wuninitialized"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
/* The receiver loaded for every thiscall text helper: a DWORD selected from the
   language table by the signed language index, scaled by three and 256. */
#define FBA_SELF() (*(u32 *)((char *)0x00b74c4c + (s32)(s16)CM_GLOBAL(u16,0x00b77c7a) * 0x300))
#define ExceptionList CM_FS(void *, 0)
/* One linked SEH record: the original pushes state, handler and predecessor in
   that order, then links ESP into FS:[0]. Keeping one volatile record preserves
   the address relationship and the order of the state byte writes. */
typedef struct { volatile u32 prev; volatile u32 handler; volatile u32 state; } CMRE_SEH;
#define DAT_00987ff0 CM_GLOBAL(u8, 0x00987ff0)
#define DAT_00988004 CM_GLOBAL(u8, 0x00988004)
#define DAT_0098806c CM_GLOBAL(u8, 0x0098806c)
#define DAT_009880a8 CM_GLOBAL(u8, 0x009880a8)
#define DAT_0098ba0c CM_GLOBAL(u8, 0x0098ba0c)
#define DAT_0098de84 CM_GLOBAL(u8, 0x0098de84)
#define DAT_0098de90 CM_GLOBAL(u8, 0x0098de90)
#define DAT_0098de9c CM_GLOBAL(u8, 0x0098de9c)
#define DAT_0098dea8 CM_GLOBAL(u8, 0x0098dea8)
#define DAT_0098deb4 CM_GLOBAL(u8, 0x0098deb4)
#define DAT_0098dec0 CM_GLOBAL(u8, 0x0098dec0)
#define DAT_0098decc CM_GLOBAL(u8, 0x0098decc)
#define DAT_0098e614 CM_GLOBAL(u8, 0x0098e614)
#define DAT_0098e8c8 CM_GLOBAL(u8, 0x0098e8c8)
#define DAT_0098e8cc CM_GLOBAL(u8, 0x0098e8cc)
#define DAT_0098e8d0 CM_GLOBAL(u8, 0x0098e8d0)
#define DAT_0098e8d4 CM_GLOBAL(u8, 0x0098e8d4)
#define DAT_0098e8e0 CM_GLOBAL(u8, 0x0098e8e0)
#define DAT_0098e8e8 CM_GLOBAL(u8, 0x0098e8e8)
#define DAT_0098e8f0 CM_GLOBAL(u8, 0x0098e8f0)
#define DAT_0098e8f8 CM_GLOBAL(u8, 0x0098e8f8)
#define DAT_0098e904 CM_GLOBAL(u8, 0x0098e904)
#define DAT_0098e934 CM_GLOBAL(u8, 0x0098e934)
#define DAT_0098e970 CM_GLOBAL(u8, 0x0098e970)
#define DAT_0098e974 CM_GLOBAL(u8, 0x0098e974)
#define DAT_0098e978 CM_GLOBAL(u8, 0x0098e978)
#define DAT_0098e97c CM_GLOBAL(u8, 0x0098e97c)
#define DAT_0098e984 CM_GLOBAL(u8, 0x0098e984)
#define DAT_0098e98c CM_GLOBAL(u8, 0x0098e98c)
#define DAT_0098e990 CM_GLOBAL(u8, 0x0098e990)
#define DAT_0098e994 CM_GLOBAL(u8, 0x0098e994)
#define DAT_0098e9c8 CM_GLOBAL(u8, 0x0098e9c8)
#define DAT_0098e9d4 CM_GLOBAL(u8, 0x0098e9d4)
#define DAT_0098e9dc CM_GLOBAL(u8, 0x0098e9dc)
#define DAT_0098e9e0 CM_GLOBAL(u8, 0x0098e9e0)
#define DAT_0098e9f8 CM_GLOBAL(u8, 0x0098e9f8)
#define DAT_0098eda8 CM_GLOBAL(u8, 0x0098eda8)
#define DAT_00991128 CM_GLOBAL(u8, 0x00991128)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c90 CM_GLOBAL(u32, 0x00ae2c90)
#define DAT_00ae3150 CM_GLOBAL(u16, 0x00ae3150)
#define DAT_00ae3152 CM_GLOBAL(u16, 0x00ae3152)
#define DAT_00ae317c CM_GLOBAL(u16, 0x00ae317c)
#define DAT_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae3190 CM_GLOBAL(u16, 0x00ae3190)
#define DAT_00ae3192 CM_GLOBAL(u16, 0x00ae3192)
#define DAT_00ae31a8 CM_GLOBAL(u16, 0x00ae31a8)
#define DAT_00ae31aa CM_GLOBAL(u16, 0x00ae31aa)
#define DAT_00aebdcc CM_GLOBAL(u16, 0x00aebdcc)
#define DAT_00aebdd4 CM_GLOBAL(u16, 0x00aebdd4)
#define DAT_00aebde8 CM_GLOBAL(u16, 0x00aebde8)
#define DAT_00aebdea CM_GLOBAL(u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00aebe04 CM_GLOBAL(u16, 0x00aebe04)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_00487720 CM_GLOBAL(u8, 0x00487720)
#define LAB_00955e51 CM_GLOBAL(u8, 0x00955e51)
#define PTR_LAB_00746e53_4_0098e96c CM_GLOBAL(void *, 0x0098e96c)
#define PTR_LAB_0098e900 CM_GLOBAL(void *, 0x0098e900)
#define PTR_LAB_0098ea64 CM_GLOBAL(void *, 0x0098ea64)
#define PTR_LAB_0098ed14 CM_GLOBAL(void *, 0x0098ed14)
#define PTR_LAB_00991124 CM_GLOBAL(void *, 0x00991124)
#define _DAT_00ae1080 CM_GLOBAL(u8, 0x00ae1080)
#define _Players_Selected_0099112c ((char *)0x0099112c)
#define _Stats_0098ecf4 ((char *)0x0098ecf4)
#define ___European_Squad_009911d8 ((char *)0x009911d8)
#define ___Squad_Numbers_009911f8 ((char *)0x009911f8)
#define _s___COMMENT___added_to_europ_009910f8 ((char *)0x009910f8)
#define _s___COMMENT___clear_squad_00991174 ((char *)0x00991174)
#define _s___COMMENT___club_view_m_0098ee30 ((char *)0x0098ee30)
#define _s___COMMENT___ineligible_fo_0098e998 ((char *)0x0098e998)
#define _s___COMMENT___player_scoute_0098e938 ((char *)0x0098e938)
#define _s___COMMENT___removed_from_e_009910c8 ((char *)0x009910c8)
#define _s___COMMENT___set_squad_nu_009911a0 ((char *)0x009911a0)
#define _s___COMMENT___squad_v_0098ee88 ((char *)0x0098ee88)
#define _s___COMMENT___transfer_list_0098e908 ((char *)0x0098e908)
#define s_1_Player_Selected_0099114c ((char *)0x0099114c)
#define s_Assists_0098ed34 ((char *)0x0098ed34)
#define s_Attacking_0098ec58 ((char *)0x0098ec58)
#define s_Attacking_Attributes_0098ec40 ((char *)0x0098ec40)
#define s_Attributes_0098ece8 ((char *)0x0098ece8)
#define s_Attributes_0098ee58 ((char *)0x0098ee58)
#define s_Av__Rating_0098ed28 ((char *)0x0098ed28)
#define s_Basic_Wage_0098ea34 ((char *)0x0098ea34)
#define s_Basic_Wage_0098ed84 ((char *)0x0098ed84)
#define s_Club_0098ea44 ((char *)0x0098ea44)
#define s_Club_0098edb0 ((char *)0x0098edb0)
#define s_Competitions_0098ed18 ((char *)0x0098ed18)
#define s_Conceded_0098ed40 ((char *)0x0098ed40)
#define s_Cond__0098e9e8 ((char *)0x0098e9e8)
#define s_Condition_0098edc8 ((char *)0x0098edc8)
#define s_Contract_0098eec4 ((char *)0x0098eec4)
#define s_Contract_Expiry_0098ea20 ((char *)0x0098ea20)
#define s_Contract_Expiry_0098ed70 ((char *)0x0098ed70)
#define s_Contract_Info_0098eeb4 ((char *)0x0098eeb4)
#define s_Contract_Protected_0098ed5c ((char *)0x0098ed5c)
#define s_Defensive_0098ec7c ((char *)0x0098ec7c)
#define s_Defensive_Attributes_0098ec64 ((char *)0x0098ec64)
#define s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098e598 ((char *)0x0098e598)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Form_0098eddc ((char *)0x0098eddc)
#define s_Goalkeeping_0098eca0 ((char *)0x0098eca0)
#define s_Goalkeeping_Attributes_0098ec88 ((char *)0x0098ec88)
#define s_Goals_0098e9cc ((char *)0x0098e9cc)
#define s_Goals_0098ed4c ((char *)0x0098ed4c)
#define s_Int__Caps_0098ed9c ((char *)0x0098ed9c)
#define s_Int__Goals_0098ed90 ((char *)0x0098ed90)
#define s_Mental_0098ecc0 ((char *)0x0098ecc0)
#define s_Mental_Attributes_0098ecac ((char *)0x0098ecac)
#define s_Morale_0098e9f0 ((char *)0x0098e9f0)
#define s_Morale_0098edd4 ((char *)0x0098edd4)
#define s_More_Stats_0098ee64 ((char *)0x0098ee64)
#define s_Name_0098ea5c ((char *)0x0098ea5c)
#define s_Name_0098ee04 ((char *)0x0098ee04)
#define s_Nationality_0098edb8 ((char *)0x0098edb8)
#define s_No_Players_Selected_00991160 ((char *)0x00991160)
#define s_Other_Info_0098ee24 ((char *)0x0098ee24)
#define s_Physical_0098ecdc ((char *)0x0098ecdc)
#define s_Physical_Attributes_0098ecc8 ((char *)0x0098ecc8)
#define s_Please_Select_009911c8 ((char *)0x009911c8)
#define s_Position_0098ea00 ((char *)0x0098ea00)
#define s_Position_s__0098edf4 ((char *)0x0098edf4)
#define s_Position_s__0098eed0 ((char *)0x0098eed0)
#define s_Releases_0098ea14 ((char *)0x0098ea14)
#define s_Selection_Info_0098ee78 ((char *)0x0098ee78)
#define s_Sort_By_0098ee0c ((char *)0x0098ee0c)
#define s_Squad_Number_0098ede4 ((char *)0x0098ede4)
#define s_Squad_Status_0098ea4c ((char *)0x0098ea4c)
#define s_Stats_0098ee70 ((char *)0x0098ee70)
#define s_Submit_009910c0 ((char *)0x009910c0)
#define s_Traditional_0098eedc ((char *)0x0098eedc)
#define s_Value_0098ea0c ((char *)0x0098ea0c)
#define s_Value_0098ed54 ((char *)0x0098ed54)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* Receiver for cm_fn_00403320: the language-table row selected by the signed screen index, advanced past the four-byte header, is loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern u32 CM_CDECL cm_fn_0041c250(u32 query, u32 lane, u32 only);
/* Receiver for cm_fn_0043f460: a stack slot holding the person record pointer that the call formats; each site loads its own slot into ECX. */
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern u32 cm_fn_004841d0(int *param_1, int param_2, u32 param_3, u8 param_4, u8 param_5, u8 param_6, u8 param_7, u32 param_8, int *param_9, int *param_10, u32 param_11, int param_12, int *param_13, int param_14);
extern u32 cm_fn_004849f0(int *param_1, int *param_2, int param_3);
extern void CM_STDCALL cm_fn_004cc2e0(u8 *object, u32 arg2, u32 arg3);
/* Receiver for cm_fn_004cf5a0: the person-lookup object at 0xae1050, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
/* Receiver for cm_fn_004cf5f0: the person-lookup object at 0xae1050, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
/* Receiver for cm_fn_004cf6d0: the person-lookup object at 0xae1050, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_004cf6d0(u32 self, u32 argument);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_CDECL cm_fn_0053ee50(u32 roles, u32 output, s16 size, u8 mode);
extern u32 CM_CDECL cm_fn_00541f90(u32 club, volatile u32 output, volatile u32 extended);
extern u32 CM_CDECL cm_fn_005428a0(s8 kind, u32 output, s16 size, u32 variant);
extern u8 CM_CDECL cm_fn_005431e0(u32 object, u32 argument);
/* In the same pinned image, preferred-image VAs 0x00475aed–0x00475b30 put
   the receiver in ECX and pass eighteen stack arguments. */
extern u32 CM_THISCALL cm_fn_0055f990(u32 self, u32 a0, u32 a1, u32 a2,
    u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9,
    u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
/* Receiver for cm_fn_0055fba0: the language-table row for the current language, loaded into ECX before every call. */
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 cm_fn_005e4800(u32 arg1, u32 arg2, u32 arg3, u32 *arg4);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_CDECL cm_fn_00600c90(u32 club, u32 skip_status, u8 flag);
/* Receiver for cm_fn_0062c400: the club object at 0xb63d28, loaded into ECX before the call. */
extern u8 CM_THISCALL cm_fn_0062c400(u32 self, u32 person);
/* 0x0062c590 takes EAX, EDX and ECX in registers (regparm(3), as its accepted definition). */
extern unsigned long long CM_STDCALL __attribute__((regparm(3))) cm_fn_0062c590(u32 in_EAX, u32 in_EDX, u32 self, u32 person, u32 optional);
extern char * cm_fn_0066f4e0(int param_1,char *param_2,...);
/* Receiver for cm_fn_0068d020: the screen's list object, whose address is loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
/* Receiver for cm_fn_0068d040: the screen's list object, whose address is loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
/* Receiver for cm_fn_0068d1b0: the screen's list object, whose address is loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
/* Receiver for cm_fn_0068d2e0: the screen's list object, whose address is loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_0068d2e0(u32 self);
extern u32 cm_fn_0075db00(volatile u8 param_1, volatile u32 param_2);
extern u32 CM_STDCALL cm_fn_00775790(u32 input);
/* Receiver for cm_fn_007757d0: the club filter object at 0xb74318, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_007757d0(u32 self, volatile u32 person_argument, volatile u32 date_argument, volatile u32 club_filter_argument, volatile u32 text_argument, volatile u32 match_argument);
extern u32 CM_STDCALL cm_fn_007c14b0(s8 kind, u32 destination, s32 capacity);
/* Receiver for cm_fn_007c1660: the player-name object at 0xb74350, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_007c1660(u32 self, u32 player, u32 destination, s32 capacity);
extern u32 CM_STDCALL cm_fn_007c1b20(s8 kind, u32 destination, s32 capacity);
/* Receiver for cm_fn_007c25b0: the player-name object at 0xb74350, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_007c25b0(u32 self, u32 player, u32 category, u32 field, u32 destination, s32 capacity, u32 split, u32 denominator, u32 zero);
/* Receiver for cm_fn_007ff010: the club-screen object at 0xb74450, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_007ff010(u32 param_1, u32 param_2);
/* Receiver for cm_fn_007ff270: the club-screen object at 0xb74450, loaded into ECX before the call. */
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,char *param_3,int param_4);
/* Receiver for cm_fn_00803f30: the club-screen object at 0xb74450, loaded into ECX before the call. */
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 arg1, u32 arg2, u32 arg3);
/* In CM 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   preferred-image VAs 0x004759a5–0x004759b1 load the receiver and push two arguments. */
extern void CM_THISCALL cm_fn_00803f80(u32 self, u32 text, u32 mode);
/* Receiver for cm_fn_00803fd0: the club-screen object at 0xb74450, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
/* Receiver for cm_fn_008040a0: the club-screen object at 0xb74450, loaded into ECX before every call. The remaining call sites follow the same rule:
the club-screen object at 0xb74450 in every case. 
*/
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
/* Receiver for cm_fn_00804100: the club-screen object at 0xb74450, loaded into ECX before the call. */
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u8 CM_STDCALL cm_fn_0085a760(int *param_1, int *param_2);
extern u32 CM_STDCALL cm_fn_0085add0(u32 param_1, u32 *param_2);
/* Receiver for cm_fn_0085e750: the player record whose text is requested, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_0085e750(u32 self, u32 output, u32 mode, u32 extra_flags);
/* Receiver for cm_fn_0085e8f0: the player record whose text is requested, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_0085e8f0(u32 self, u32 arg);
/* Receiver for cm_fn_00867ef0: the player record whose text is requested, loaded into ECX before the call. */
extern u32 CM_THISCALL cm_fn_00867ef0(u32 self, u32 destination, s32 size);
/* Receiver for cm_fn_00868020: the player record whose text is requested, loaded into ECX before the call. */
extern u8 CM_THISCALL cm_fn_00868020(u32 self, volatile u32 output, s32 size);
/* Receiver for cm_fn_00868210: the player record, moved into ECX before the call. */
extern u32 CM_THISCALL cm_fn_00868210(void *self, u32 stack_arg_04, u32 *arg2, u8 *arg3);
/* Receiver for cm_fn_008972c0: the fixture object at 0xde1d08, loaded into ECX before the call. */
extern u8 CM_THISCALL cm_fn_008972c0(u32 self, u32 club, u32 person, u32 flag);
/* Receiver for cm_fn_008b1750: the club-view object at 0xde1f44, loaded into ECX before the call. */
extern void CM_THISCALL cm_fn_008b1750(u32 self,u32 p,u32 mode);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL __attribute__((regparm(2))) cm_fn_00945333( u32 eax_in, u32 edx_in, volatile u32 base_arg, volatile u32 count_arg, volatile u32 width_arg, volatile u32 compare_arg);
extern /* Library Function - Single Match cm_fn_00945640 Library: Visual Studio */ long long cm_fn_00945640(void);
/* The text-drawing boundary takes EAX, EDX and ECX as explicit leading values;
   the listing always loads ECX from the language table before this call. */
#define cm_fn_0055f990(a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r) \
    cm_fn_0055f990(FBA_SELF(),(u32)(a),(u32)(b),(u32)(c),(u32)(d),(u32)(e), \
        (u32)(f),(u32)(g),(u32)(h),(u32)(i),(u32)(j),(u32)(k),(u32)(l), \
        (u32)(m),(u32)(n),(u32)(o),(u32)(p),(u32)(q),(u32)(r))
#define cm_fn_007ff270(a,b,c,d) cm_fn_007ff270((a),(b),(char *)(int)(c),(d))
#define cm_fn_00945333(...) cm_fn_00945333(0u,0u,__VA_ARGS__)
/* NEEDS-REVIEW: ._0_1_, ._1_3_, ._2_2_, extraout_var, extraout_var_00, extraout_var_01, extraout_var_02, extraout_var_03, extraout_var_04, extraout_var_05, extraout_var_06, extraout_var_07, extraout_var_08, extraout_var_09, extraout_var_10, extraout_var_11, extraout_var_12, extraout_var_13, extraout_var_14, extraout_var_15, extraout_var_16, extraout_var_17, extraout_var_18, extraout_var_19, extraout_var_20, extra */

/* NOTE: Globals starting with '_' overlap smaller symbols at the same address */

void cm_fn_00475520(void)

{
  char cVar1;
  u8 uVar2;
  u8 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  u16 uVar11;
  short sVar12;
  int iVar13;
  u32 uVar14;
  u32 uVar15;
  u32 uVar16;
  int iVar17;
  u16 extraout_var;
  u32 uVar18;
  u16 extraout_var_00;
  u16 extraout_var_01;
  u16 extraout_var_02;
  u16 extraout_var_03;
  u32 uVar19;
  u16 extraout_var_04;
  u16 extraout_var_05;
  u16 extraout_var_06;
  u16 extraout_var_07;
  u16 extraout_var_08;
  u16 extraout_var_09;
  u16 extraout_var_10;
  u16 extraout_var_11;
  u16 extraout_var_12;
  u16 extraout_var_13;
  u16 extraout_var_14;
  u16 extraout_var_15;
  u16 extraout_var_16;
  u16 extraout_var_17;
  u16 extraout_var_18;
  u16 extraout_var_19;
  u16 extraout_var_20;
  u16 extraout_var_21;
  u16 extraout_var_22;
  u16 extraout_var_23;
  u16 extraout_var_24;
  u16 uVar23;
  u16 extraout_var_25;
  u16 extraout_var_26;
  u16 extraout_var_27;
  u16 extraout_var_28;
  u16 extraout_var_29;
  u16 extraout_var_30;
  u16 extraout_var_31;
  u16 extraout_var_32;
  u16 extraout_var_33;
  u16 extraout_var_34;
  u16 extraout_var_35;
  u16 extraout_var_36;
  u16 extraout_var_37;
  u16 extraout_var_38;
  u16 extraout_var_39;
  u16 extraout_var_40;
  u16 extraout_var_41;
  u16 extraout_var_42;
  u16 extraout_var_43;
  u16 extraout_var_44;
  u16 extraout_var_45;
  u16 extraout_var_46;
  u16 extraout_var_47;
  u16 extraout_var_48;
  u16 extraout_var_49;
  u16 extraout_var_50;
  u16 extraout_var_51;
  u16 extraout_var_52;
  u16 extraout_var_53;
  u16 extraout_var_54;
  u16 extraout_var_55;
  u16 extraout_var_56;
  u16 extraout_var_57;
  u16 extraout_var_58;
  u16 extraout_var_59;
  u16 extraout_var_60;
  u16 extraout_var_61;
  int *piVar20;
  u16 extraout_var_62;
  u16 extraout_var_63;
  int *piVar21;
  int iVar22;
  u16 extraout_var_64;
  u16 extraout_var_65;
  u16 extraout_var_66;
  u16 extraout_var_67;
  u16 extraout_var_68;
  u16 extraout_var_69;
  u16 extraout_var_70;
  u16 extraout_var_71;
  u16 extraout_var_72;
  u16 extraout_var_73;
  u16 extraout_var_74;
  u16 extraout_var_75;
  u16 uVar24;
  u16 extraout_var_76;
  u16 extraout_var_77;
  u16 extraout_var_78;
  u16 extraout_var_79;
  u16 extraout_var_80;
  u16 extraout_var_81;
  u16 extraout_var_82;
  u16 extraout_var_83;
  u16 extraout_var_84;
  u16 extraout_var_85;
  u16 extraout_var_86;
  u16 extraout_var_87;
  u16 extraout_var_88;
  u16 extraout_var_89;
  u32 uVar25;
  u16 extraout_var_90;
  u16 extraout_var_91;
  u16 extraout_var_92;
  u16 extraout_var_93;
  u16 extraout_var_94;
  u16 extraout_var_95;
  u16 extraout_var_96;
  u16 extraout_var_97;
  u16 extraout_var_98;
  u16 extraout_var_99;
  u16 extraout_var_x00100;
  u16 extraout_var_x00101;
  u16 extraout_var_x00102;
  u16 extraout_var_x00103;
  u16 extraout_var_x00104;
  u16 extraout_var_x00105;
  u16 extraout_var_x00106;
  u16 extraout_var_x00107;
  u16 extraout_var_x00108;
  u16 extraout_var_x00109;
  u16 extraout_var_x00110;
  u16 extraout_var_x00111;
  u16 extraout_var_x00112;
  u16 extraout_var_x00113;
  u16 extraout_var_x00114;
  u16 extraout_var_x00115;
  u16 extraout_var_x00116;
  u16 extraout_var_x00117;
  u16 extraout_var_x00118;
  u16 extraout_var_x00119;
  u16 extraout_var_x00120;
  u16 extraout_var_x00121;
  u16 extraout_var_x00122;
  u16 extraout_var_x00123;
  u16 extraout_var_x00124;
  u16 extraout_var_x00125;
  u16 extraout_var_x00126;
  u16 extraout_var_x00127;
  u16 extraout_var_x00128;
  u16 extraout_var_x00129;
  u16 extraout_var_x00130;
  u16 extraout_var_x00131;
  u16 extraout_var_x00132;
  u16 extraout_var_x00133;
  u16 extraout_var_x00134;
  u16 extraout_var_x00135;
  u16 extraout_var_x00136;
  u16 extraout_var_x00137;
  u16 extraout_var_x00138;
  u16 extraout_var_x00139;
  u16 extraout_var_x00140;
  u16 extraout_var_x00141;
  u16 extraout_var_x00142;
  u16 extraout_var_x00143;
  u16 extraout_var_x00144;
  u16 extraout_var_x00145;
  u16 extraout_var_x00146;
  u16 extraout_var_x00147;
  u16 extraout_var_x00148;
  u16 extraout_var_x00149;
  u16 extraout_var_x00150;
  u16 extraout_var_x00151;
  u16 extraout_var_x00152;
  u16 extraout_var_x00153;
  u16 extraout_var_x00154;
  u16 extraout_var_x00155;
  u16 extraout_var_x00156;
  u16 extraout_var_x00157;
  u16 extraout_var_x00158;
  u16 extraout_var_x00159;
  u16 extraout_var_x00160;
  u16 extraout_var_x00161;
  u16 extraout_var_x00162;
  u16 extraout_var_x00163;
  u16 extraout_var_x00164;
  u16 extraout_var_x00165;
  u16 extraout_var_x00166;
  u16 extraout_var_x00167;
  u16 extraout_var_x00168;
  u16 extraout_var_x00169;
  u16 extraout_var_x00170;
  u16 extraout_var_x00171;
  u16 extraout_var_x00172;
  u16 extraout_var_x00173;
  u16 uVar26;
  u16 extraout_var_x00174;
  u16 extraout_var_x00175;
  u16 extraout_var_x00176;
  u16 extraout_var_x00177;
  u16 extraout_var_x00178;
  u16 extraout_var_x00179;
  u16 extraout_var_x00180;
  u16 extraout_var_x00181;
  u16 extraout_var_x00182;
  u16 extraout_var_x00183;
  u16 extraout_var_x00184;
  u16 extraout_var_x00185;
  u16 extraout_var_x00186;
  u16 extraout_var_x00187;
  u16 extraout_var_x00188;
  u16 extraout_var_x00189;
  u16 extraout_var_x00190;
  u16 extraout_var_x00191;
  u16 extraout_var_x00192;
  u16 extraout_var_x00193;
  u16 extraout_var_x00194;
  u16 extraout_var_x00195;
  u16 extraout_var_x00196;
  u16 extraout_var_x00197;
  u16 extraout_var_x00198;
  u16 extraout_var_x00199;
  u16 extraout_var_x00200;
  u16 extraout_var_x00201;
  u16 extraout_var_x00202;
  u16 extraout_var_x00203;
  u16 extraout_var_x00204;
  u16 extraout_var_x00205;
  u16 extraout_var_x00206;
  u16 extraout_var_x00207;
  u16 extraout_var_x00208;
  u16 extraout_var_x00209;
  u16 extraout_var_x00210;
  u16 extraout_var_x00211;
  u16 extraout_var_x00212;
  u16 extraout_var_x00213;
  u16 extraout_var_x00214;
  u16 extraout_var_x00215;
  u16 extraout_var_x00216;
  u16 extraout_var_x00217;
  u16 extraout_var_x00218;
  u16 extraout_var_x00219;
  u16 extraout_var_x00220;
  u16 extraout_var_x00221;
  u16 extraout_var_x00222;
  u16 extraout_var_x00223;
  u16 extraout_var_x00224;
  u16 extraout_var_x00225;
  u16 extraout_var_x00226;
  u16 extraout_var_x00227;
  u16 extraout_var_x00228;
  u16 extraout_var_x00229;
  u16 extraout_var_x00230;
  u16 extraout_var_x00231;
  u16 extraout_var_x00232;
  u16 extraout_var_x00233;
  u16 extraout_var_x00234;
  u16 extraout_var_x00235;
  u16 extraout_var_x00236;
  u16 extraout_var_x00237;
  u16 extraout_var_x00238;
  u16 extraout_var_x00239;
  u16 extraout_var_x00240;
  u16 extraout_var_x00241;
  u16 extraout_var_x00242;
  u16 extraout_var_x00243;
  u16 extraout_var_x00244;
  u16 extraout_var_x00245;
  u16 extraout_var_x00246;
  u16 extraout_var_x00247;
  u16 extraout_var_x00248;
  u16 extraout_var_x00249;
  u16 extraout_var_x00250;
  u16 extraout_var_x00251;
  u16 extraout_var_x00252;
  u16 extraout_var_x00253;
  u16 extraout_var_x00254;
  u16 extraout_var_x00255;
  u16 extraout_var_x00256;
  u16 extraout_var_x00257;
  u16 extraout_var_x00258;
  u16 extraout_var_x00259;
  u16 extraout_var_x00260;
  u16 extraout_var_x00261;
  u16 extraout_var_x00262;
  u16 extraout_var_x00263;
  u16 extraout_var_x00264;
  u16 extraout_var_x00265;
  u16 extraout_var_x00266;
  u16 extraout_var_x00267;
  u16 extraout_var_x00268;
  u16 extraout_var_x00269;
  u16 extraout_var_x00270;
  u16 extraout_var_x00271;
  u16 extraout_var_x00272;
  u16 extraout_var_x00273;
  u16 extraout_var_x00274;
  u16 extraout_var_x00275;
  u16 extraout_var_x00276;
  u16 extraout_var_x00277;
  u16 extraout_var_x00278;
  u16 extraout_var_x00279;
  u16 extraout_var_x00280;
  u16 extraout_var_x00281;
  u16 extraout_var_x00282;
  u16 extraout_var_x00283;
  u16 extraout_var_x00284;
  u16 extraout_var_x00285;
  u16 extraout_var_x00286;
  u16 extraout_var_x00287;
  u16 extraout_var_x00288;
  u16 extraout_var_x00289;
  u16 extraout_var_x00290;
  u16 extraout_var_x00291;
  u16 extraout_var_x00292;
  u16 extraout_var_x00293;
  u16 extraout_var_x00294;
  u16 extraout_var_x00295;
  char cVar27;
  int iVar28;
  int iVar29;
  u32 uVar30;
  char *pcVar31;
  u8 bVar32;
  unsigned long long uVar33;
  u32 uVar34;
  u32 uVar35;
  u32 uVar36;
  u32 uVar37;
  u32 uVar38;
  u32 uVar39;
  u32 *puVar40;
  char *pcVar41;
  u8 *puVar42;
  u8 **ppuVar43;
  u8 *puVar44;
  char cStack_46e;
  char *pcStack_468;
  int local_464;
  char *local_45c;
  int iStack_454;
  int iStack_450;
  int *local_448;
  u32 local_440;
  struct __attribute__((packed)) {
    u8 local_43c;
    u8 local_43b ;
    u8 local_43a ;
    u8 local_439 ;
    u8 local_438 ;
    u8 local_437 ;
    u8 local_436 ;
    u8 local_435 ;
    u8 local_434 ;
    u8 local_433 ;
    u8 local_432 ;
    u8 local_431 ;
    u8 local_430 ;
      u8 pad_00d[1];
    u8 local_42e;
    u8 local_42d ;
    u32 local_42c;
    u8 local_428;
    u8 local_427 ;
    u8 local_426 ;
    u8 local_425 ;
    u8 local_424 ;
    u8 local_423 ;
    u8 local_422 ;
    u8 local_421 ;
    u8 local_420 ;
    u8 local_41f ;
    u8 local_41e ;
    u8 local_41d ;
    u8 local_41c ;
      u8 pad_021[3];
    u8 local_418;
    u8 local_417 ;
    u8 local_416 ;
    u8 local_415 ;
    u8 local_414 ;
    u8 local_413 ;
    u8 local_412 ;
    u8 local_411 ;
    u8 local_410 ;
    u8 local_40f ;
    u8 local_40e ;
    u8 local_40d ;
    u8 local_40c ;
      u8 pad_031[3];
    u8 local_408;
    u8 local_407 ;
    u8 local_406 ;
    u8 local_405 ;
    u8 local_404 ;
    u8 local_403 ;
    u8 local_402 ;
    u8 local_401 ;
    u8 local_400 ;
    u8 local_3ff ;
    u8 local_3fe ;
    u8 local_3fd ;
    u8 local_3fc ;
      u8 pad_041[3];
    u8 local_3f8;
    u8 local_3f7 ;
    u8 local_3f6 ;
    u8 local_3f5 ;
    u8 local_3f4 ;
    u8 local_3f3 ;
    u8 local_3f2 ;
    u8 local_3f1 ;
    u8 local_3f0 ;
    u8 local_3ef ;
    u8 local_3ee ;
    u8 local_3ed ;
    u8 local_3ec ;
      u8 pad_051[3];
    short local_3e8;
    u32 uStack_3e6;
      u8 pad_05a[4];
    u32 uStack_3de ;
      u8 pad_062[2];
    u8 local_3d8;
    u8 local_3d7 ;
    u8 local_3d6 ;
    u8 local_3d5 ;
    u8 local_3d4 ;
    u8 local_3d3 ;
    u8 local_3d2 ;
    u8 local_3d1 ;
  } frm;
#define local_43c frm.local_43c
#define local_43b frm.local_43b
#define local_43a frm.local_43a
#define local_439 frm.local_439
#define local_438 frm.local_438
#define local_437 frm.local_437
#define local_436 frm.local_436
#define local_435 frm.local_435
#define local_434 frm.local_434
#define local_433 frm.local_433
#define local_432 frm.local_432
#define local_431 frm.local_431
#define local_430 frm.local_430
#define local_42e frm.local_42e
#define local_42d frm.local_42d
#define local_42c frm.local_42c
#define local_428 frm.local_428
#define local_427 frm.local_427
#define local_426 frm.local_426
#define local_425 frm.local_425
#define local_424 frm.local_424
#define local_423 frm.local_423
#define local_422 frm.local_422
#define local_421 frm.local_421
#define local_420 frm.local_420
#define local_41f frm.local_41f
#define local_41e frm.local_41e
#define local_41d frm.local_41d
#define local_41c frm.local_41c
#define local_418 frm.local_418
#define local_417 frm.local_417
#define local_416 frm.local_416
#define local_415 frm.local_415
#define local_414 frm.local_414
#define local_413 frm.local_413
#define local_412 frm.local_412
#define local_411 frm.local_411
#define local_410 frm.local_410
#define local_40f frm.local_40f
#define local_40e frm.local_40e
#define local_40d frm.local_40d
#define local_40c frm.local_40c
#define local_408 frm.local_408
#define local_407 frm.local_407
#define local_406 frm.local_406
#define local_405 frm.local_405
#define local_404 frm.local_404
#define local_403 frm.local_403
#define local_402 frm.local_402
#define local_401 frm.local_401
#define local_400 frm.local_400
#define local_3ff frm.local_3ff
#define local_3fe frm.local_3fe
#define local_3fd frm.local_3fd
#define local_3fc frm.local_3fc
#define local_3f8 frm.local_3f8
#define local_3f7 frm.local_3f7
#define local_3f6 frm.local_3f6
#define local_3f5 frm.local_3f5
#define local_3f4 frm.local_3f4
#define local_3f3 frm.local_3f3
#define local_3f2 frm.local_3f2
#define local_3f1 frm.local_3f1
#define local_3f0 frm.local_3f0
#define local_3ef frm.local_3ef
#define local_3ee frm.local_3ee
#define local_3ed frm.local_3ed
#define local_3ec frm.local_3ec
#define local_3e8 frm.local_3e8
#define uStack_3e6 frm.uStack_3e6
#define uStack_3de frm.uStack_3de
#define local_3d8 frm.local_3d8
#define local_3d7 frm.local_3d7
#define local_3d6 frm.local_3d6
#define local_3d5 frm.local_3d5
#define local_3d4 frm.local_3d4
#define local_3d3 frm.local_3d3
#define local_3d2 frm.local_3d2
#define local_3d1 frm.local_3d1
  u32 uStack_3d0;
  u32 fmtSlot;
  u32 uStack_3cc;
  u32 uStack_3c8;
  u32 uStack_3c4;
  u32 local_3c0;
  int local_3bc;
  u32 uStack_3b8;
  u32 uStack_3b4;
  u32 uStack_3b0;
  u32 local_3ac;
  u32 uStack_3a8;
  int iStack_3a4 __attribute__((unused));
  u32 local_3a0;
  char acStack_39c [200];
  char acStack_2d4 [200];
  u8 local_20c [256];
  u8 local_10c [256];
  volatile CMRE_SEH seh;
  
  seh.state = 0xffffffff;
  seh.handler = (u32)&LAB_00955e51;
  seh.prev = (u32)ExceptionList;
  CM_FS(u32,0) = (u32)&seh;
  cm_fn_0068d020((u32)&local_3e8);
  seh.state = 0;
  local_3d8 = 6;
  local_3d7 = 5;
  local_3d6 = 0x1e;
  local_3d5 = 0x10;
  local_3d4 = 6;
  local_3d3 = 5;
  local_3d2 = 0x1e;
  local_3d1 = 0x10;
  local_43c = 5;
  local_43b = 5;
  local_43a = 0x18;
  local_439 = 0xe;
  local_438 = 0xe;
  local_437 = 0xf;
  local_436 = 0xb;
  local_435 = 0;
  local_434 = 0;
  local_433 = 0;
  local_432 = 0;
  local_431 = 0;
  local_430 = 10;
  local_428 = 5;
  local_427 = 5;
  local_426 = 0x18;
  local_425 = 6;
  local_424 = 6;
  local_423 = 6;
  local_422 = 6;
  local_421 = 6;
  local_420 = 6;
  local_41f = 6;
  local_41e = 6;
  local_41d = 6;
  local_41c = 10;
  local_3f8 = 5;
  local_3f7 = 5;
  local_3f6 = 0x18;
  local_3f5 = 6;
  local_3f4 = 6;
  local_3f3 = 6;
  local_3f2 = 6;
  local_3f1 = 6;
  local_3f0 = 6;
  local_3ef = 6;
  local_3ee = 6;
  local_3ed = 6;
  local_3ec = 10;
  local_408 = 5;
  local_407 = 5;
  local_406 = 0x18;
  local_405 = 8;
  local_404 = 6;
  local_403 = 6;
  local_402 = 6;
  local_401 = 10;
  local_400 = 0xc;
  local_3ff = 6;
  local_3fe = 0;
  local_3fd = 0;
  local_3fc = 10;
  local_42e = 3;
  local_42d = 1;
  local_418 = 5;
  local_417 = 5;
  local_416 = 0x18;
  local_415 = 0xe;
  local_414 = 10;
  local_413 = 0xc;
  local_412 = 6;
  local_411 = 6;
  local_410 = 6;
  local_40f = 0;
  local_40e = 0;
  local_40d = 0;
  local_40c = 10;
  iVar13 = cm_fn_007ff010(0xb74450,0);
  iVar13 = *(int *)(iVar13 + 0x39);
  cVar1 = cm_fn_007ff010(0xb74450,2);
  uVar14 = cm_fn_007ff010(0xb74450,4);
  uVar15 = cm_fn_007ff010(0xb74450,5);
  uVar2 = cm_fn_007ff010(0xb74450,6);
  local_42c = CONCAT31(((u32)local_42c >> 8),uVar2);
  uVar2 = cm_fn_007ff010(0xb74450,9);
  uVar3 = cm_fn_007ff010(0xb74450,10);
  local_45c = (char *)CONCAT31(((u32)local_45c >> 8),uVar3);
  cVar4 = cm_fn_007ff010(0xb74450,0xb);
  cVar5 = cm_fn_007ff010(0xb74450,0xc);
  cVar6 = cm_fn_007ff010(0xb74450,0xd);
  cVar7 = cm_fn_007ff010(0xb74450,0xe);
  cVar8 = cm_fn_007ff010(0xb74450,0xf);
  local_448 = (int *)cm_fn_007ff010(0xb74450,0x11);
  local_3bc = cm_fn_007ff010(0xb74450,0x12);
  if (local_3bc != 0) {
    if (iVar13 == *(int *)(local_3bc + 0x1c)) {
      local_3c0 = (u32)(*(char *)(local_3bc + 0x40) == '\0');
    }
    else {
      local_3c0 = (u32)(*(char *)(local_3bc + 0x41) == '\0');
    }
  }
  if (local_448 == (int *)0x0) {
    local_448 = (int *)(u32)(cm_fn_00944e46(200));
    if (local_448 == (int *)0x0) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_cl_0098e598),0,0,local_10c,local_20c);
      uVar16 = (u32)(cm_fn_0090d130());
      cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar16,(u32)local_10c,(u32)local_20c,0x398a);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
      DAT_00b67a34 = 0;
      goto LAB_0047a9a1;
    }
    cm_fn_00541f90(iVar13,(u32)local_448,0);
    cm_fn_007ff270(0xb74450,0x11,(int)(local_448),0);
    if (cVar1 == '\x02') {
      iVar28 = 0x32;
      piVar20 = local_448;
      do {
        iVar29 = *piVar20;
        if ((iVar29 != 0) &&
           ((iVar17 = cm_fn_004cf6d0((u32)CM_GLOBAL(void *,0x00ae1050),iVar29), iVar17 != 0 ||
            ((_DAT_00ae1080 = cm_fn_004cf5a0((u32)CM_GLOBAL(void *,0x00ae1050),iVar29), _DAT_00ae1080 != 0 &&
             ((*(u8 *)(_DAT_00ae1080 + 0x35) & 0x3f) == 5)))))) {
          *piVar20 = 0;
        }
        piVar20 = piVar20 + 1;
        iVar28 = iVar28 + -1;
      } while (iVar28 != 0);
    }
  }
  cm_fn_0041c250(iVar13,0,0);
  if (cVar1 == '\x01') {
    pcVar41 = ___Squad_Numbers_009911f8;
  }
  else {
    pcVar41 = ___European_Squad_009911d8;
  }
  cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar41,(int)*(char *)(iVar13 + 0x52),(int)*(char *)(iVar13 + 0x52),
               iVar13 + 0x38);
  cm_fn_0053b640(iVar13,1,(u32)(&local_3a0),(u32)(&local_3ac));
  cm_fn_00803f30(0xb74450,local_3ac,local_3a0,(u32)(&DAT_00de1f64));
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Please_Select_009911c8);
  cm_fn_00803f80(0xb74450,(u32)(&DAT_00de1f64),1);
  cm_fn_0075db00(4,0);
  acStack_39c[0] = '\0';
  uVar16 = cm_fn_0055fba0(FBA_SELF(),0x6e,0x91,0x168,0xa5,2,0,1,0,1,0,0xffffffff);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00988004));
  uVar18 = cm_fn_008040a0(0xb74450,uVar16,0,0,0x30,CONCAT22(extraout_var,DAT_00ae317e),0xc,1,
                        CONCAT22(extraout_var_x00190,DAT_00ae3184),(u32)&DAT_00de1f64,0,0);
  uVar18 = cm_fn_0055fba0(FBA_SELF(),0,0,0,0,0,0,0,0,0x130,CONCAT22(extraout_var_76,DAT_00ae31aa),uVar18);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Traditional_0098eedc);
  uVar30 = uVar14 & 1;
  uStack_3c8 = uVar30;
  if (uVar30 == 0) {
    uVar35 = CONCAT22(extraout_var_x00191,DAT_00aebdea);
    uVar39 = CONCAT22(extraout_var_00,DAT_00aebdec);
    uVar36 = CONCAT22(extraout_var_77,DAT_00ae31aa);
    uVar34 = 2;
  }
  else {
    cm_fn_0066f4e0((int)(acStack_39c),s_Position_s__0098eed0);
    uVar35 = CONCAT22(extraout_var_78,DAT_00aebdea);
    uVar39 = CONCAT22(extraout_var_x00192,DAT_00aebdec);
    uVar36 = CONCAT22(extraout_var_01,DAT_00ae31aa);
    uVar34 = 0x2002;
  }
  cm_fn_0055f990(uVar34,0,0,0,0,0,0,0x10,uVar36,uVar39,1,1,uVar35,(u32)&DAT_00de1f64,0,1,1,uVar18);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Contract_0098eec4);
  uStack_3b8 = uVar14 & 2;
  if (uStack_3b8 == 0) {
    uVar39 = CONCAT22(extraout_var_x00193,DAT_00aebdea);
    uVar25 = (u32)DAT_00aebdec;
    uVar36 = CONCAT22(extraout_var_79,DAT_00ae31aa);
    uVar35 = 2;
  }
  else {
    cm_fn_0066f4e0((int)(acStack_39c),s_Contract_Info_0098eeb4);
    uVar39 = CONCAT22(extraout_var_80,DAT_00aebdea);
    uVar25 = CONCAT22(extraout_var_x00194,DAT_00aebdec);
    uVar36 = CONCAT22(extraout_var_02,DAT_00ae31aa);
    uVar35 = 0x2002;
  }
  cm_fn_0055f990(uVar35,0,0,0,0,0,0,0x10,uVar36,uVar25,1,1,uVar39,(u32)&DAT_00de1f64,0,1,2,uVar18);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___squad_v_0098ee88,&DAT_00ad9c64);
  uStack_3b4 = uVar14 & 0x1000;
  if (uStack_3b4 == 0) {
    uVar39 = CONCAT22(extraout_var_x00195,DAT_00aebdea);
    uVar25 = (u32)DAT_00aebdec;
    uVar36 = CONCAT22(extraout_var_81,DAT_00ae31aa);
    uVar35 = 2;
  }
  else {
    cm_fn_0066f4e0((int)(acStack_39c),s_Selection_Info_0098ee78);
    uVar39 = CONCAT22(extraout_var_82,DAT_00aebdea);
    uVar25 = CONCAT22(extraout_var_x00196,DAT_00aebdec);
    uVar36 = CONCAT22(extraout_var_03,DAT_00ae31aa);
    uVar35 = 0x2002;
  }
  cm_fn_0055f990(uVar35,0,0,0,0,0,0,0x10,uVar36,uVar25,1,1,uVar39,(u32)&DAT_00de1f64,0,1,0x1000,uVar18);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Stats_0098ee70);
  uStack_3cc = uVar14 & 4;
  if (uStack_3cc == 0) {
    uVar25 = CONCAT22(extraout_var_83,DAT_00aebdea);
    uVar19 = (u32)DAT_00ae31aa;
    uVar36 = 2;
    uVar23 = extraout_var_x00197;
  }
  else {
    uVar25 = (u32)DAT_00aebdea;
    uVar19 = CONCAT22(extraout_var_x00197,DAT_00ae31aa);
    uVar36 = 0x2002;
    uVar23 = extraout_var_83;
  }
  cm_fn_0055f990(uVar36,0,0,0,0,0,0,0x10,uVar19,CONCAT22(uVar23,DAT_00aebdec),1,1,uVar25,(u32)&DAT_00de1f64
               ,0,1,4,uVar18);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_More_Stats_0098ee64);
  uStack_3c4 = uVar14 & 8;
  if (uStack_3c4 == 0) {
    uVar19 = (u32)DAT_00aebdea;
    uVar25 = CONCAT22(extraout_var_84,DAT_00aebdec);
    uVar36 = 2;
    uVar23 = extraout_var_x00198;
  }
  else {
    uVar19 = CONCAT22(extraout_var_x00198,DAT_00aebdea);
    uVar25 = (u32)DAT_00aebdec;
    uVar36 = 0x2002;
    uVar23 = extraout_var_84;
  }
  cm_fn_0055f990(uVar36,0,0,0,0,0,0,0x10,CONCAT22(uVar23,DAT_00ae31aa),uVar25,1,1,uVar19,(u32)&DAT_00de1f64
               ,0,1,8,uVar18);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Attributes_0098ee58);
  uStack_3d0 = uVar14 & 0x10;
  if (uStack_3d0 == 0) {
    uVar19 = (u32)DAT_00aebdec;
    uVar25 = CONCAT22(extraout_var_85,DAT_00ae31aa);
    uVar36 = 2;
    uVar23 = extraout_var_x00199;
  }
  else {
    uVar19 = CONCAT22(extraout_var_x00199,DAT_00aebdec);
    uVar25 = (u32)DAT_00ae31aa;
    uVar36 = 0x2002;
    uVar23 = extraout_var_85;
  }
  cm_fn_0055f990(uVar36,0,0,0,0,0,0,0x10,uVar25,uVar19,1,1,CONCAT22(uVar23,DAT_00aebdea),(u32)&DAT_00de1f64
               ,0,1,0x10,uVar18);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___club_view_m_0098ee30,&DAT_00ad9c64);
  uStack_3b0 = uVar14 & 0x20;
  if (uStack_3b0 == 0) {
    uVar39 = CONCAT22(extraout_var_x00200,DAT_00aebdea);
    uVar25 = (u32)DAT_00aebdec;
    uVar36 = CONCAT22(extraout_var_86,DAT_00ae31aa);
    uVar35 = 2;
  }
  else {
    cm_fn_0066f4e0((int)(acStack_39c),s_Other_Info_0098ee24);
    uVar39 = CONCAT22(extraout_var_87,DAT_00aebdea);
    uVar25 = CONCAT22(extraout_var_x00201,DAT_00aebdec);
    uVar36 = CONCAT22(extraout_var_04,DAT_00ae31aa);
    uVar35 = 0x2002;
  }
  cm_fn_0055f990(uVar35,0,0,0,0,0,0,0x10,uVar36,uVar25,1,1,uVar39,(u32)&DAT_00de1f64,0,1,0x20,uVar18);
  if (uVar30 != 0) {
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Sort_By_0098ee0c);
    uVar18 = cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_88,DAT_00ae317e),0xc,1,
                          CONCAT22(extraout_var_05,DAT_00ae3184),(u32)&DAT_00de1f64,0,0);
    uVar18 = cm_fn_0055fba0(FBA_SELF(),0,0,0,0,0,0,0,0,0x130,CONCAT22(extraout_var_x00202,DAT_00ae31aa),uVar18);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Name_0098ee04);
    if ((uVar15 & 4) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_06,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00203,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_89,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,4,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_06,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00203,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_89,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,4,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Position_s__0098edf4);
    if ((uVar15 & 8) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_07,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00204,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_90,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,8,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_90,DAT_00ae31aa),
                   CONCAT22(extraout_var_07,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00204,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,8,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Squad_Number_0098ede4);
    if ((uVar15 & 0x20) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_08,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00205,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_91,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x20,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_91,DAT_00ae31aa),
                   CONCAT22(extraout_var_08,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00205,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x20,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Form_0098eddc);
    if ((uVar15 & 0x80) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_09,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00206,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_92,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x80,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_92,DAT_00ae31aa),
                   CONCAT22(extraout_var_09,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00206,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x80,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Morale_0098edd4);
    if ((uVar15 & 0x100) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00207,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_93,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x100,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_93,DAT_00ae31aa),DAT_00aebdec,1,1,
                   CONCAT22(extraout_var_x00207,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x100,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Condition_0098edc8);
    if ((uVar15 & 0x200) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00208,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_94,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x200,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_94,DAT_00ae31aa),DAT_00aebdec,1,1,
                   CONCAT22(extraout_var_x00208,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x200,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    iVar28 = cm_fn_00775790(iVar13);
    if (iVar28 == 0) {
      pcVar41 = s_Nationality_0098edb8;
    }
    else {
      pcVar41 = s_Club_0098edb0;
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar41);
    if ((uVar15 & 0x2000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00209,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_95,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x2000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00209,DAT_00ae31aa),
                   CONCAT22(extraout_var_95,DAT_00aebdec),1,1,DAT_00aebdea,(u32)&DAT_00de1f64,0,6,0x2000,
                   uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098eda8));
    if ((uVar15 & 0x4000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00210,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_96,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x4000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_96,DAT_00ae31aa),DAT_00aebdec,1,1,
                   CONCAT22(extraout_var_x00210,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x4000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Int__Caps_0098ed9c);
    if ((uVar15 & 0x8000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00211,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_97,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x8000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_97,DAT_00ae31aa),DAT_00aebdec,1,1,
                   CONCAT22(extraout_var_x00211,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x8000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Int__Goals_0098ed90);
    if ((uVar15 & 0x10000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00212,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_98,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x10000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_98,DAT_00ae31aa),DAT_00aebdec,1,1,
                   CONCAT22(extraout_var_x00212,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x10000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Basic_Wage_0098ed84);
    if ((uVar15 & 0x20000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00213,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_99,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x20000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_99,DAT_00ae31aa),DAT_00aebdec,1,1,
                   CONCAT22(extraout_var_x00213,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x20000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Contract_Expiry_0098ed70);
    if ((uVar15 & 0x40000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00214,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00100,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x40000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00100,DAT_00ae31aa),DAT_00aebdec,1
                   ,1,CONCAT22(extraout_var_x00214,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x40000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Contract_Protected_0098ed5c);
    if ((uVar15 & 0x20000000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00215,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00101,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x20000000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00101,DAT_00ae31aa),DAT_00aebdec,1
                   ,1,CONCAT22(extraout_var_x00215,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x20000000,uVar18
                  );
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Value_0098ed54);
    if ((uVar15 & 0x80000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00216,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00102,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x80000,uVar18);
      uVar23 = extraout_var_x00103;
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00102,DAT_00ae31aa),DAT_00aebdec,1
                   ,1,CONCAT22(extraout_var_x00216,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x80000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
      uVar23 = 0;
    }
    cm_fn_0055f990(1,0,0,0,0,0,0,0x1000010,CONCAT22(uVar23,DAT_00ae31aa),DAT_00aebdec,1,1,DAT_00aebdea
                 ,0,0,0,0,uVar18);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Goals_0098ed4c);
    if ((uVar15 & 0x100000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00217,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00104,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x100000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00217,DAT_00ae31aa),
                   CONCAT22(extraout_var_x00104,DAT_00aebdec),1,1,DAT_00aebdea,(u32)&DAT_00de1f64,0,6,
                   0x100000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Conceded_0098ed40);
    if ((uVar15 & 0x200000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00218,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00105,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x200000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00105,DAT_00ae31aa),DAT_00aebdec,1
                   ,1,CONCAT22(extraout_var_x00218,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x200000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Assists_0098ed34);
    if ((uVar15 & 0x400000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00219,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00106,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x400000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00106,DAT_00ae31aa),DAT_00aebdec,1
                   ,1,CONCAT22(extraout_var_x00219,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x400000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Av__Rating_0098ed28);
    if ((uVar15 & 0x800000) == 0) {
      cm_fn_0055f990(2,0,0,0,0,0,0,0x10,DAT_00ae31aa,CONCAT22(extraout_var_x00220,DAT_00aebdec),1,1,
                   CONCAT22(extraout_var_x00107,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x800000,uVar18);
    }
    else {
      cm_fn_0055f990(0x2002,0,0,0,0,0,0,0x10,CONCAT22(extraout_var_x00107,DAT_00ae31aa),DAT_00aebdec,1
                   ,1,CONCAT22(extraout_var_x00220,DAT_00aebdea),(u32)&DAT_00de1f64,0,6,0x800000,uVar18);
      uVar30 = 0xffffffff;
      pcVar41 = (char *)((int)&DAT_00de1f64 + 1);
      do {
        pcVar31 = pcVar41;
        if (uVar30 == 0) break;
        uVar30 = uVar30 - 1;
        pcVar31 = pcVar41 + 1;
        cVar27 = *pcVar41;
        pcVar41 = pcVar31;
      } while (cVar27 != '\0');
      uVar30 = ~uVar30;
      pcVar41 = pcVar31 + -uVar30;
      pcVar31 = acStack_39c;
      for (uVar25 = uVar30 >> 2; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(u32 *)pcVar31 = *(u32 *)pcVar41;
        pcVar41 = pcVar41 + 4;
        pcVar31 = pcVar31 + 4;
      }
      for (uVar30 = uVar30 & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        *pcVar31 = *pcVar41;
        pcVar41 = pcVar41 + 1;
        pcVar31 = pcVar31 + 1;
      }
    }
  }
  if ((uStack_3cc != 0) || (uStack_3c4 != 0)) {
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Competitions_0098ed18);
    uVar18 = cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_10,DAT_00ae317e),0xc,1,
                          CONCAT22(extraout_var_x00221,DAT_00ae3184),(u32)&DAT_00de1f64,0,0);
    uVar18 = cm_fn_0055fba0(FBA_SELF(),0,0,0,0,0,0,0,0,0x130,CONCAT22(extraout_var_x00222,DAT_00ae31aa),uVar18);
    cVar27 = '\x01';
    iVar28 = 1;
    do {
      cm_fn_007c14b0(cVar27,(u32)(acStack_2d4),200);
      cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&PTR_LAB_0098ed14),acStack_2d4);
      if (cVar27 == (char)local_42c) {
        cm_fn_0066f4e0((int)(acStack_39c),_Stats_0098ecf4,acStack_2d4);
        uVar36 = CONCAT22(extraout_var_12,DAT_00aebdea);
        uVar35 = CONCAT22(extraout_var_x00109,DAT_00aebdec);
        uVar39 = CONCAT22(extraout_var_x00224,DAT_00ae31aa);
        uVar34 = 0x2002;
      }
      else {
        uVar36 = CONCAT22(extraout_var_x00108,DAT_00aebdea);
        uVar35 = CONCAT22(extraout_var_x00223,DAT_00aebdec);
        uVar39 = CONCAT22(extraout_var_11,DAT_00ae31aa);
        uVar34 = 2;
      }
      cm_fn_0055f990(uVar34,0,0,0,0,0,0,0x10,uVar39,uVar35,1,1,uVar36,(u32)&DAT_00de1f64,0,2,iVar28,uVar18)
      ;
      cVar27 = cVar27 + '\x01';
      iVar28 = iVar28 + 1;
    } while (cVar27 < '\a');
  }
  if (uStack_3d0 != 0) {
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Attributes_0098ece8);
    uVar16 = cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_13,DAT_00ae317e),0xc,1,
                          CONCAT22(extraout_var_x00225,DAT_00ae3184),(u32)&DAT_00de1f64,0,0);
    uVar16 = cm_fn_0055fba0(FBA_SELF(),0,0,0,0,0,0,0,0,0x130,CONCAT22(extraout_var_x00226,DAT_00ae31aa),uVar16);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Physical_0098ecdc);
    if ((uVar14 & 0x40) == 0) {
      uVar36 = CONCAT22(extraout_var_14,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_x00110,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00227,DAT_00ae31aa);
      uVar35 = 2;
    }
    else {
      cm_fn_0066f4e0((int)(acStack_39c),s_Physical_Attributes_0098ecc8);
      uVar36 = CONCAT22(extraout_var_x00228,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_15,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00111,DAT_00ae31aa);
      uVar35 = 0x2002;
    }
    cm_fn_0055f990(uVar35,0,0,0,0,0,0,0x10,uVar39,uVar18,1,1,uVar36,(u32)&DAT_00de1f64,0,1,0x40,uVar16);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Mental_0098ecc0);
    if ((uVar14 & 0x80) == 0) {
      uVar36 = CONCAT22(extraout_var_16,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_x00112,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00229,DAT_00ae31aa);
      uVar35 = 2;
    }
    else {
      cm_fn_0066f4e0((int)(acStack_39c),s_Mental_Attributes_0098ecac);
      uVar36 = CONCAT22(extraout_var_x00230,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_17,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00113,DAT_00ae31aa);
      uVar35 = 0x2002;
    }
    cm_fn_0055f990(uVar35,0,0,0,0,0,0,0x10,uVar39,uVar18,1,1,uVar36,(u32)&DAT_00de1f64,0,1,0x80,uVar16);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Goalkeeping_0098eca0);
    if ((uVar14 & 0x100) == 0) {
      uVar36 = CONCAT22(extraout_var_18,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_x00114,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00231,DAT_00ae31aa);
      uVar35 = 2;
    }
    else {
      cm_fn_0066f4e0((int)(acStack_39c),s_Goalkeeping_Attributes_0098ec88);
      uVar36 = CONCAT22(extraout_var_x00232,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_19,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00115,DAT_00ae31aa);
      uVar35 = 0x2002;
    }
    cm_fn_0055f990(uVar35,0,0,0,0,0,0,0x10,uVar39,uVar18,1,1,uVar36,(u32)&DAT_00de1f64,0,1,0x100,uVar16);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Defensive_0098ec7c);
    if ((uVar14 & 0x200) == 0) {
      uVar36 = CONCAT22(extraout_var_20,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_x00116,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00233,DAT_00ae31aa);
      uVar35 = 2;
    }
    else {
      cm_fn_0066f4e0((int)(acStack_39c),s_Defensive_Attributes_0098ec64);
      uVar36 = CONCAT22(extraout_var_x00234,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_21,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00117,DAT_00ae31aa);
      uVar35 = 0x2002;
    }
    cm_fn_0055f990(uVar35,0,0,0,0,0,0,0x10,uVar39,uVar18,1,1,uVar36,(u32)&DAT_00de1f64,0,1,0x200,uVar16);
    cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Attacking_0098ec58);
    if ((uVar14 & 0x400) == 0) {
      uVar36 = CONCAT22(extraout_var_22,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_x00118,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00235,DAT_00ae31aa);
      uVar35 = 2;
    }
    else {
      cm_fn_0066f4e0((int)(acStack_39c),s_Attacking_Attributes_0098ec40);
      uVar36 = CONCAT22(extraout_var_x00236,DAT_00aebdea);
      uVar18 = CONCAT22(extraout_var_23,DAT_00aebdec);
      uVar39 = CONCAT22(extraout_var_x00119,DAT_00ae31aa);
      uVar35 = 0x2002;
    }
    cm_fn_0055f990(uVar35,0,0,0,0,0,0,0x10,uVar39,uVar18,1,1,uVar36,(u32)&DAT_00de1f64,0,1,0x400,uVar16);
  }
  uVar16 = cm_fn_0055fba0(FBA_SELF(),0x212,0x91,0x30c,0xa5,2,0,1,0,1,0,0xffffffff);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___set_squad_nu_009911a0,&DAT_00ad9c64);
  cm_fn_008040a0(0xb74450,uVar16,0,0,0x30,CONCAT22(extraout_var_24,DAT_00ae317e),0xc,1,
               CONCAT22(extraout_var_x00237,DAT_00ae3184),(u32)&DAT_00de1f64,3,0);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___clear_squad_00991174,&DAT_00ad9c64);
  cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_x00238,DAT_00ae317e),0xc,1,
               CONCAT22(extraout_var_x00120,DAT_00ae3184),(u32)&DAT_00de1f64,4,0);
  cm_fn_00803fd0((void *)0xb74450,0x6e,0xaa,0x30c,0xcd,2,0,0xc,3,CONCAT22(extraout_var_x00121,DAT_00aebdec),(u32)acStack_39c
               ,1);
  iVar28 = 0xd2;
  if (cVar1 == '\x01') {
    uVar16 = cm_fn_0055fba0(FBA_SELF(),0x6e,0xd2,0x30c,0xe6,0x19,0,1,0,1,0,0xffffffff);
    uVar18 = cm_fn_0055fba0(FBA_SELF(),0x6e,0x203,0x30c,0x217,0x19,0,1,0,1,0,0xffffffff);
    iVar29 = 0;
    iVar28 = 1;
    pcStack_468 = (char *)0x32;
    do {
      iStack_454 = 0;
      cStack_46e = '\0';
      do {
        if (iStack_454 != 0) break;
        piVar20 = (int *)local_448[(int)cStack_46e];
        if (((piVar20 != (int *)0x0) && (*piVar20 < DAT_00ae2364)) &&
           (cVar27 = cm_fn_0085a760(piVar20,(int *)(iVar13)), uVar30 = (int)cVar27 >> 0x1f,
           ((int)cVar27 ^ (int)uVar30) - (int)uVar30 == iVar28)) {
          iStack_454 = local_448[(int)cStack_46e];
        }
        cStack_46e = cStack_46e + '\x01';
      } while (cStack_46e < '2');
      cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),iVar28);
      iVar17 = iVar28;
      if (iStack_454 == 0) {
        uVar34 = CONCAT22(extraout_var_x00122,DAT_00ae3184);
        uVar35 = 5;
        uVar38 = CONCAT22(extraout_var_x00239,DAT_00ae3150);
        uVar39 = 0xc;
        uVar37 = 0x30;
        uVar36 = 0x46;
      }
      else {
        uVar36 = cm_fn_0085a760((int *)(iStack_454),(int *)(iVar13));
        uVar23 = (u16)((u32)uVar36 >> 0x10);
        if ((char)uVar36 < '\x01') {
          iVar17 = 0;
          uVar35 = 0;
          uVar39 = 0x2c;
          uVar36 = 1;
        }
        else {
          uVar35 = 5;
          uVar39 = 0xc;
          uVar36 = 0x46;
          uVar23 = extraout_var_x00240;
        }
        uVar34 = CONCAT22(uVar23,DAT_00aebdec);
        uVar38 = CONCAT22(extraout_var_x00123,DAT_00ae3150);
        uVar37 = 0x70;
      }
      cm_fn_0055f990(uVar36,0,0,0,0,iVar29,0,uVar37,DAT_00ae3150,uVar38,uVar39,1,uVar34,(u32)&DAT_00de1f64,
                   0,uVar35,iVar17,uVar16);
      iVar29 = iVar29 + 1;
      if (0x18 < iVar29) {
        iVar29 = 0;
        uVar16 = uVar18;
      }
      iVar28 = iVar28 + 1;
      pcStack_468 = (char *)((int)pcStack_468 + -1);
    } while (pcStack_468 != (char *)0x0);
    uVar18 = 0x164c21;
    iVar29 = 0x1fe;
    iVar28 = 0xeb;
    iStack_450 = 0x1fe;
  }
  else {
    iVar29 = ((int)cVar7 - (int)cVar8) + (int)cVar6;
    if (iVar29 == 0) {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_No_Players_Selected_00991160);
      uVar23 = extraout_var_25;
    }
    else if (iVar29 == 1) {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_1_Player_Selected_0099114c);
      uVar23 = extraout_var_26;
    }
    else {
      cm_fn_0066f4e0((int)(&DAT_00de1f64),_Players_Selected_0099112c,iVar29);
      uVar23 = extraout_var_27;
    }
    cm_fn_00803fd0((void *)0xb74450,(u32)(0x6e),500,0x30c,0x217,2,0,0xc,3,CONCAT22(uVar23,DAT_00aebdec),(u32)(&DAT_00de1f64),1);
    uVar18 = 0x224c21;
    iVar29 = 0x1ef;
    iStack_450 = 0x1ef;
  }
  cm_fn_004841d0((int *)(iVar13),0,uVar15,3,local_42c,uVar2,(u8)(u32)local_45c,uVar18,(int *)((u32)&frm + 0x54u),0,0,0,local_448,0);
  cm_fn_007ff270(0xb74450,0x10,(int)local_3e8,0);
  if (uStack_3c8 == 0) {
    cm_fn_0055fba0(FBA_SELF(),0x6e,iVar28,0x30c,iStack_450,1,0,1,0,2,0,0xffffffff);
    iVar29 = cm_fn_005e5cd0(2);
    s32 ftolDividend = (iStack_450 - iVar28) + -0x10;
    uVar30 = ftolDividend / iVar29;
    cVar27 = (char)uVar30;
    local_45c = (char *)(uVar30 & 0xff);
    /* 0x00477a11 call __ftol (0x00945640): the listing's fild/fdivp/fadd on the dividend and the unsigned divisor byte. */
    iVar17 = (s32)(long long)((long double)ftolDividend / (long double)(u32)local_45c + (long double)CM_GLOBAL(double,0x968968));
    if (uStack_3b8 != 0) {
      iVar29 = cm_fn_0053b900((u32 *)(iVar13));
      if (iVar29 != 0) {
        local_439 = 0x12;
        local_438 = 0x12;
        local_437 = 0x12;
        local_436 = 0;
      }
      if ((int)(local_45c + -1) < (int)local_3e8) {
        uVar16 = 0x2f6;
      }
      else {
        uVar16 = 0x30c;
      }
      uVar16 = cm_fn_0055fba0(FBA_SELF(),0x6e,iVar28 + 8,uVar16,iVar17 + 7 + iVar28,0xd,(u32)&local_43c,1,0,1,0,
                            0xffffffff);
      if (cVar1 == '\x01') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00991128));
        uVar18 = CONCAT22(extraout_var_x00124,DAT_00ae3184);
        uVar36 = CONCAT22(extraout_var_x00241,DAT_00ae317e);
        uVar39 = 0x20;
      }
      else {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_00991124));
        uVar18 = CONCAT22(extraout_var_28,DAT_00ae3184);
        uVar36 = CONCAT22(extraout_var_x00125,DAT_00ae317e);
        uVar39 = 0x40;
      }
      cm_fn_008040a0(0xb74450,uVar16,0,0,0x30,uVar36,0xc,1,uVar18,(u32)(&DAT_00de1f64),6,uVar39);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_0098ea64));
      cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_29,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00242,DAT_00ae3184),(u32)&DAT_00de1f64,6,2);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Name_0098ea5c);
      cm_fn_008040a0(0xb74450,uVar16,2,0,0x30,CONCAT22(extraout_var_x00243,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_x00126,DAT_00ae3184),(u32)&DAT_00de1f64,6,4);
      iVar29 = cm_fn_00775790(iVar13);
      if (iVar29 == 0) {
        pcVar41 = s_Squad_Status_0098ea4c;
      }
      else {
        pcVar41 = s_Club_0098ea44;
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar41);
      cm_fn_008040a0(0xb74450,uVar16,3,0,0x30,CONCAT22(extraout_var_x00244,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_x00127,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x10);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Basic_Wage_0098ea34);
      cm_fn_008040a0(0xb74450,uVar16,4,0,0x30,CONCAT22(extraout_var_x00128,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_30,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x20000);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Contract_Expiry_0098ea20);
      cm_fn_008040a0(0xb74450,uVar16,5,0,0x30,CONCAT22(extraout_var_31,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_x00245,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x40000);
      iVar29 = cm_fn_0053b900((u32 *)(iVar13));
      if (iVar29 == 0) {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Releases_0098ea14);
        cm_fn_008040a0(0xb74450,uVar16,6,0,0x30,CONCAT22(extraout_var_32,DAT_00ae317e),1,1,
                     CONCAT22(extraout_var_x00246,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x2000000);
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Value_0098ea0c);
      cm_fn_008040a0(0xb74450,uVar16,0xc,0,0x30,CONCAT22(extraout_var_x00247,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00129,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x80000);
      puVar44 = &local_43c;
LAB_004788cf:
      local_448 = (int *)(u32)(u8)(cVar27 - 1);
      iVar29 = iStack_450 + -8;
      uVar18 = 1;
      uVar16 = 0xd;
      iVar28 = iVar17 + 8 + iVar28;
      goto LAB_00478cc8;
    }
    if (uStack_3b4 != 0) {
      if ((int)(local_45c + -1) < (int)local_3e8) {
        uVar16 = 0x2f6;
      }
      else {
        uVar16 = 0x30c;
      }
      uVar16 = cm_fn_0055fba0(FBA_SELF(),0x6e,iVar28 + 8,uVar16,iVar17 + 7 + iVar28,0xd,(u32)&local_418,1,0,1,0,
                            0xffffffff);
      if (cVar1 == '\x01') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00991128));
        uVar18 = CONCAT22(extraout_var_x00130,DAT_00ae3184);
        uVar36 = CONCAT22(extraout_var_x00248,DAT_00ae317e);
        uVar39 = 0x20;
      }
      else {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_00991124));
        uVar18 = CONCAT22(extraout_var_33,DAT_00ae3184);
        uVar36 = CONCAT22(extraout_var_x00131,DAT_00ae317e);
        uVar39 = 0x40;
      }
      cm_fn_008040a0(0xb74450,uVar16,0,0,0x30,uVar36,0xc,1,uVar18,(u32)(&DAT_00de1f64),6,uVar39);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_0098ea64));
      cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_34,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00249,DAT_00ae3184),(u32)&DAT_00de1f64,6,2);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Name_0098ea5c);
      cm_fn_008040a0(0xb74450,uVar16,2,0,0x30,CONCAT22(extraout_var_x00250,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_x00132,DAT_00ae3184),(u32)&DAT_00de1f64,6,4);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Position_0098ea00);
      cm_fn_008040a0(0xb74450,uVar16,3,0,0x30,CONCAT22(extraout_var_x00133,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_35,DAT_00ae3184),(u32)&DAT_00de1f64,6,8);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e9f8));
      cm_fn_008040a0(0xb74450,uVar16,4,0,0x30,CONCAT22(extraout_var_36,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00251,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x80);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Morale_0098e9f0);
      cm_fn_008040a0(0xb74450,uVar16,5,0,0x30,CONCAT22(extraout_var_x00252,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00134,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x100);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Cond__0098e9e8);
      cm_fn_008040a0(0xb74450,uVar16,6,0,0x30,CONCAT22(extraout_var_x00135,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_37,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x200);
      cm_fn_007c1b20(1,(u32)(&DAT_00de1f64),2000);
      cm_fn_008040a0(0xb74450,uVar16,7,0,0x30,CONCAT22(extraout_var_38,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00253,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x10000000);
      cm_fn_007c1b20(0x11,(u32)(&DAT_00de1f64),2000);
      cm_fn_008040a0(0xb74450,uVar16,8,0,0x30,CONCAT22(extraout_var_x00254,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00136,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x800000);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Value_0098ea0c);
      cm_fn_008040a0(0xb74450,uVar16,0xc,0,0x30,CONCAT22(extraout_var_x00137,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_39,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x80000);
      uVar18 = 1;
      local_448 = (int *)(u32)(u8)(cVar27 - 1);
      puVar44 = &local_418;
      iVar29 = iStack_450 + -8;
      uVar16 = 0xd;
      iVar28 = iVar17 + 8 + iVar28;
      goto LAB_00478cc8;
    }
    if (uStack_3cc != 0) {
      if ((int)(local_45c + -1) < (int)local_3e8) {
        uVar16 = 0x2f6;
      }
      else {
        uVar16 = 0x30c;
      }
      uVar16 = cm_fn_0055fba0(FBA_SELF(),0x6e,iVar28 + 8,uVar16,iVar17 + 7 + iVar28,0xd,(u32)&local_428,1,0,1,0,
                            0xffffffff);
      if (cVar1 == '\x01') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00991128));
        uVar36 = CONCAT22(extraout_var_x00255,DAT_00ae3184);
        uVar18 = CONCAT22(extraout_var_40,DAT_00ae317e);
        uVar39 = 0x20;
      }
      else {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_00991124));
        uVar36 = CONCAT22(extraout_var_x00138,DAT_00ae3184);
        uVar18 = CONCAT22(extraout_var_x00256,DAT_00ae317e);
        uVar39 = 0x40;
      }
      cm_fn_008040a0(0xb74450,uVar16,0,0,0x30,uVar18,0xc,1,uVar36,(u32)(&DAT_00de1f64),6,uVar39);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_0098ea64));
      cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_x00139,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_41,DAT_00ae3184),(u32)&DAT_00de1f64,6,2);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Name_0098ea5c);
      cm_fn_008040a0(0xb74450,uVar16,2,0,0x30,CONCAT22(extraout_var_42,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_x00257,DAT_00ae3184),(u32)&DAT_00de1f64,6,4);
      cVar10 = '\0';
      if (DAT_0098de84 != -1) {
        pcStack_468 = (char *)(&DAT_0098de84);
        iVar29 = 0;
        cVar9 = DAT_0098de84;
        do {
          cm_fn_007c1b20(cVar9,(u32)(&DAT_00de1f64),2000);
          cm_fn_008040a0(0xb74450,uVar16,iVar29 + 3,0,0x30,
                       CONCAT22((short)((u32)pcStack_468 >> 0x10),DAT_00ae317e),0xc,1,
                       CONCAT22(extraout_var_43,DAT_00ae3184),(u32)&DAT_00de1f64,7,(int)*pcStack_468);
          cVar10 = cVar10 + '\x01';
          iVar29 = (int)cVar10;
          pcStack_468 = (char *)(&DAT_0098de84 + iVar29);
          cVar9 = *pcStack_468;
        } while (cVar9 != -1);
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Value_0098ea0c);
      cm_fn_008040a0(0xb74450,uVar16,0xc,0,0x30,CONCAT22(extraout_var_44,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00258,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x80000);
      uVar18 = 1;
      local_448 = (int *)(u32)(u8)(cVar27 - 1);
      puVar44 = &local_428;
      iVar29 = iStack_450 + -8;
      uVar16 = 0xd;
      iVar28 = iVar17 + 8 + iVar28;
      goto LAB_00478cc8;
    }
    if (uStack_3c4 != 0) {
      if ((int)(local_45c + -1) < (int)local_3e8) {
        uVar16 = 0x2f6;
      }
      else {
        uVar16 = 0x30c;
      }
      uVar16 = cm_fn_0055fba0(FBA_SELF(),0x6e,iVar28 + 8,uVar16,iVar17 + 7 + iVar28,0xd,(u32)&local_428,1,0,1,0,
                            0xffffffff);
      if (cVar1 == '\x01') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00991128));
        uVar18 = CONCAT22(extraout_var_45,DAT_00ae3184);
        uVar36 = CONCAT22(extraout_var_x00140,DAT_00ae317e);
        uVar39 = 0x20;
      }
      else {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_00991124));
        uVar18 = CONCAT22(extraout_var_x00259,DAT_00ae3184);
        uVar36 = CONCAT22(extraout_var_46,DAT_00ae317e);
        uVar39 = 0x40;
      }
      cm_fn_008040a0(0xb74450,uVar16,0,0,0x30,uVar36,0xc,1,uVar18,(u32)(&DAT_00de1f64),6,uVar39);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_0098ea64));
      cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_x00260,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00141,DAT_00ae3184),(u32)&DAT_00de1f64,6,2);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Name_0098ea5c);
      cm_fn_008040a0(0xb74450,uVar16,2,0,0x30,CONCAT22(extraout_var_x00142,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_47,DAT_00ae3184),(u32)&DAT_00de1f64,6,4);
      cVar10 = '\0';
      if (DAT_0098de90 != -1) {
        pcStack_468 = (char *)(&DAT_0098de90);
        iVar29 = 0;
        cVar9 = DAT_0098de90;
        do {
          cm_fn_007c1b20(cVar9,(u32)(&DAT_00de1f64),2000);
          cm_fn_008040a0(0xb74450,uVar16,iVar29 + 3,0,0x30,
                       CONCAT22((short)((u32)pcStack_468 >> 0x10),DAT_00ae317e),0xc,1,
                       CONCAT22(extraout_var_x00143,DAT_00ae3184),(u32)&DAT_00de1f64,7,(int)*pcStack_468)
          ;
          cVar10 = cVar10 + '\x01';
          iVar29 = (int)cVar10;
          pcStack_468 = (char *)(&DAT_0098de90 + iVar29);
          cVar9 = *pcStack_468;
        } while (cVar9 != -1);
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Value_0098ea0c);
      cm_fn_008040a0(0xb74450,uVar16,0xc,0,0x30,CONCAT22(extraout_var_x00144,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_48,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x80000);
      uVar18 = 1;
      local_448 = (int *)(u32)(u8)(cVar27 - 1);
      puVar44 = &local_428;
      iVar29 = iStack_450 + -8;
      uVar16 = 0xd;
      iVar28 = iVar17 + 8 + iVar28;
      goto LAB_00478cc8;
    }
    if (uStack_3d0 != 0) {
      if ((int)(local_45c + -1) < (int)local_3e8) {
        uVar16 = 0x2f6;
      }
      else {
        uVar16 = 0x30c;
      }
      uVar16 = cm_fn_0055fba0(FBA_SELF(),0x6e,iVar28 + 8,uVar16,iVar17 + 7 + iVar28,0xd,(u32)&local_3f8,1,0,1,0,
                            0xffffffff);
      if (cVar1 == '\x01') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00991128));
        uVar36 = CONCAT22(extraout_var_x00261,DAT_00ae3184);
        uVar18 = CONCAT22(extraout_var_49,DAT_00ae317e);
        uVar39 = 0x20;
      }
      else {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_00991124));
        uVar36 = CONCAT22(extraout_var_x00145,DAT_00ae3184);
        uVar18 = CONCAT22(extraout_var_x00262,DAT_00ae317e);
        uVar39 = 0x40;
      }
      cm_fn_008040a0(0xb74450,uVar16,0,0,0x30,uVar18,0xc,1,uVar36,(u32)(&DAT_00de1f64),6,uVar39);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_0098ea64));
      cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_x00146,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_50,DAT_00ae3184),(u32)&DAT_00de1f64,6,2);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Name_0098ea5c);
      cm_fn_008040a0(0xb74450,uVar16,2,0,0x30,CONCAT22(extraout_var_51,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_x00263,DAT_00ae3184),(u32)&DAT_00de1f64,6,4);
      if ((uVar14 & 0x40) != 0) {
        local_45c = (char *)(&DAT_0098de9c);
      }
      if ((uVar14 & 0x80) != 0) {
        local_45c = (char *)(&DAT_0098dea8);
      }
      if ((uVar14 & 0x100) != 0) {
        local_45c = (char *)(&DAT_0098deb4);
      }
      if ((uVar14 & 0x200) != 0) {
        local_45c = (char *)(&DAT_0098dec0);
      }
      if ((uVar14 & 0x400) != 0) {
        local_45c = (char *)(&DAT_0098decc);
      }
      cm_fn_00945333((u32)(local_45c),9,1,(u32)&LAB_00487720);
      cVar10 = *local_45c;
      cVar9 = '\0';
      if (cVar10 != -1) {
        iVar29 = 0;
        pcVar41 = local_45c;
        do {
          cm_fn_005428a0(cVar10,(u32)(&DAT_00de1f64),2000,1);
          cm_fn_008040a0(0xb74450,uVar16,iVar29 + 3,0,0x30,CONCAT22(extraout_var_52,DAT_00ae317e),0xc,1,
                       CONCAT22(extraout_var_x00264,DAT_00ae3184),(u32)&DAT_00de1f64,8,(int)*pcVar41);
          cVar9 = cVar9 + '\x01';
          iVar29 = (int)cVar9;
          cVar10 = local_45c[iVar29];
          pcVar41 = local_45c + iVar29;
        } while (cVar10 != -1);
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Value_0098ea0c);
      cm_fn_008040a0(0xb74450,uVar16,0xc,0,0x30,CONCAT22(extraout_var_x00147,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_53,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x80000);
      puVar44 = &local_3f8;
      goto LAB_004788cf;
    }
    if (uStack_3b0 != 0) {
      if ((int)(local_45c + -1) < (int)local_3e8) {
        uVar16 = 0x2f6;
      }
      else {
        uVar16 = 0x30c;
      }
      uVar16 = cm_fn_0055fba0(FBA_SELF(),0x6e,iVar28 + 8,uVar16,iVar17 + 7 + iVar28,0xd,(u32)&local_408,1,0,1,0,
                            0xffffffff);
      if (cVar1 == '\x01') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_00991128));
        uVar18 = CONCAT22(extraout_var_x00148,DAT_00ae3184);
        uVar36 = CONCAT22(extraout_var_x00265,DAT_00ae317e);
        uVar39 = 0x20;
      }
      else {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_00991124));
        uVar18 = CONCAT22(extraout_var_54,DAT_00ae3184);
        uVar36 = CONCAT22(extraout_var_x00149,DAT_00ae317e);
        uVar39 = 0x40;
      }
      cm_fn_008040a0(0xb74450,uVar16,0,0,0x30,uVar36,0xc,1,uVar18,(u32)(&DAT_00de1f64),6,uVar39);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_0098ea64));
      cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_55,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00266,DAT_00ae3184),(u32)&DAT_00de1f64,6,2);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Name_0098ea5c);
      cm_fn_008040a0(0xb74450,uVar16,2,0,0x30,CONCAT22(extraout_var_x00267,DAT_00ae317e),1,1,
                   CONCAT22(extraout_var_x00150,DAT_00ae3184),(u32)&DAT_00de1f64,6,4);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e9e0));
      cm_fn_008040a0(0xb74450,uVar16,3,0,0x30,CONCAT22(extraout_var_x00151,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_56,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x1000);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e9dc));
      cm_fn_008040a0(0xb74450,uVar16,4,0,0x30,CONCAT22(extraout_var_57,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00268,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x4000);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e9d4));
      cm_fn_008040a0(0xb74450,uVar16,5,0,0x30,CONCAT22(extraout_var_x00269,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00152,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x8000);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Goals_0098e9cc);
      cm_fn_008040a0(0xb74450,uVar16,6,0,0x30,CONCAT22(extraout_var_x00153,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_58,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x10000);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e9f8));
      cm_fn_008040a0(0xb74450,uVar16,7,0,0x30,CONCAT22(extraout_var_59,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00270,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x80);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Morale_0098e9f0);
      cm_fn_008040a0(0xb74450,uVar16,8,0,0x30,CONCAT22(extraout_var_x00271,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00154,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x100);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Cond__0098e9e8);
      cm_fn_008040a0(0xb74450,uVar16,9,0,0x30,CONCAT22(extraout_var_x00155,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_60,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x200);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Value_0098ea0c);
      cm_fn_008040a0(0xb74450,uVar16,0xc,0,0x30,CONCAT22(extraout_var_61,DAT_00ae317e),0xc,1,
                   CONCAT22(extraout_var_x00272,DAT_00ae3184),(u32)&DAT_00de1f64,6,0x80000);
      uVar18 = 1;
      local_448 = (int *)(u32)(u8)(cVar27 - 1);
      puVar44 = &local_408;
      iVar28 = iVar17 + 8 + iVar28;
      iVar29 = iStack_450 + -8;
      uVar16 = 0xd;
      goto LAB_00478cc8;
    }
  }
  else {
    iVar17 = cm_fn_005e5cd0(3);
    uVar18 = 2;
    local_448 = (int *)(((iVar29 - iVar28) + -0x10) / iVar17 & 0xff);
    puVar44 = &local_3d8;
    uVar16 = 8;
LAB_00478cc8:
    uVar16 = cm_fn_0055fba0(FBA_SELF(),0x6e,iVar28,0x30c,iVar29,uVar16,(u32)(puVar44),(u32)(local_448),0,uVar18,0,0xffffffff);
  }
  iVar28 = 0;
  iVar29 = 0;
  local_448 = (int *)0x0;
  uStack_3de = uStack_3e6;
  iVar17 = cm_fn_0068d2e0((u32)&local_3e8);
  while (iVar17 != 0) {
    piVar20 = (int *)cm_fn_0068d1b0((u32)&local_3e8);
    piVar20 = (int *)*piVar20;
    if ((((cVar1 != '\x01') || (local_3bc == 0)) ||
        ((cVar27 = cm_fn_008972c0((u32)CM_GLOBAL(void *,0x00de1d08),iVar13,(u32)(piVar20),local_3c0), -1 < cVar27 &&
         (((int)cVar27 < (int)((*(u8 *)(local_3bc + 0x4d) & 0xf) + 0xb) &&
          (cVar27 = cm_fn_0085a760(piVar20,(int *)(iVar13)), -1 < cVar27)))))) &&
       (*(int *)((int)piVar20 + 0x61) != 0)) {
      cm_fn_008b1750((u32)CM_GLOBAL(void *,0x00de1f44),(u32)(piVar20),0);
      if (cVar1 == '\x01') {
        cVar27 = cm_fn_0085a760(piVar20,(int *)(iVar13));
        if (cVar27 == '\0') {
          uVar39 = 9;
          puVar40 = (u32 *)&DAT_00ad9c64;
          uVar18 = CONCAT22(extraout_var_x00156,DAT_00aebe04);
          uVar36 = 6;
          piVar21 = piVar20;
          uVar24 = DAT_00ae3184;
        }
        else {
          uVar14 = (int)cVar27 >> 0x1f;
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),((int)cVar27 ^ uVar14) - uVar14);
          if (cVar27 < '\x01') {
            uVar39 = 0;
            puVar40 = &DAT_00de1f64;
            uVar18 = CONCAT22(extraout_var_x00157,DAT_00aebe04);
            uVar36 = 1;
            piVar21 = (int *)0x0;
            uVar24 = DAT_00ae317e;
          }
          else {
            uVar39 = 5;
            puVar40 = &DAT_00de1f64;
            uVar18 = CONCAT22(extraout_var_x00157,DAT_00aebe04);
            uVar36 = 0x46;
            piVar21 = (int *)(int)cVar27;
            uVar24 = DAT_00ae3184;
          }
        }
        cm_fn_0055f990(uVar36,0,0,0,0,iVar29,iVar28,0x30,DAT_00aebe04,uVar18,0xc,1,uVar24,puVar40,0,
                     uVar39,piVar21,uVar16);
      }
      else {
        cVar27 = *(char *)((int)piVar20 + 0x6d);
        if (cVar27 == '\x01') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___added_to_europ_009910f8,&DAT_00ad9c64);
          uVar18 = CONCAT22(extraout_var_62,DAT_00aebdec);
          puVar40 = &DAT_00de1f64;
LAB_00478eb4:
          cm_fn_008040a0(0xb74450,uVar16,iVar29,iVar28,0x30,DAT_00aebe04,0xc,1,uVar18,(u32)(puVar40),10,(u32)(piVar20));
        }
        else {
          if (cVar27 == '\x02') {
            cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___added_to_europ_009910f8,&DAT_00ad9c64);
            if ((cVar4 == '\x03') && (cVar8 < '\x02')) {
              cm_fn_008040a0(0xb74450,uVar16,iVar29,iVar28,0x30,CONCAT22(extraout_var_63,DAT_00aebe04),0xc,1,
                           CONCAT22(extraout_var_x00273,DAT_00ae3184),(u32)&DAT_00de1f64,10,(u32)(u32)piVar20);
              goto LAB_00479051;
            }
            uVar18 = CONCAT22(extraout_var_x00158,DAT_00ae3184);
            uVar36 = CONCAT22(extraout_var_x00273,DAT_00aebe04);
LAB_00479041:
            puVar40 = &DAT_00de1f64;
          }
          else if (cVar27 == '\x04') {
            cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___removed_from_e_009910c8,&DAT_00ad9c64);
            iVar17 = ((int)cVar7 - (int)cVar8) + (int)cVar6;
            uVar23 = (u16)((u32)iVar17 >> 0x10);
            if (iVar17 < cVar5) {
              cm_fn_008040a0(0xb74450,uVar16,iVar29,iVar28,0x30,CONCAT22(cVar6 >> 7,DAT_00aebe04),0xc,1,
                           CONCAT22(uVar23,DAT_00ae317e),(u32)&DAT_00de1f64,10,(u32)(u32)piVar20);
              goto LAB_00479051;
            }
            uVar18 = CONCAT22(cVar5 >> 7,DAT_00ae317e);
            uVar36 = CONCAT22(uVar23,DAT_00aebe04);
            puVar40 = &DAT_00de1f64;
          }
          else {
            if ((cVar27 == '\b') || (cVar27 == '\x10')) {
              cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e994));
              uVar18 = CONCAT22(extraout_var_x00159,DAT_00ae3184);
              uVar36 = CONCAT22(extraout_var_x00274,DAT_00aebdcc);
              goto LAB_00479041;
            }
            iVar17 = ((int)cVar7 - (int)cVar8) + (int)cVar6;
            uVar23 = (u16)((u32)iVar17 >> 0x10);
            if (iVar17 < cVar5) {
              uVar18 = CONCAT22(uVar23,DAT_00ae3184);
              puVar40 = (u32 *)0x0;
              goto LAB_00478eb4;
            }
            uVar18 = CONCAT22(cVar5 >> 7,DAT_00ae3184);
            uVar36 = CONCAT22(uVar23,DAT_00aebe04);
            puVar40 = (u32 *)0x0;
          }
          cm_fn_00804100(0xb74450,uVar16,iVar29,iVar28,0x30,uVar36,0xc,1,uVar18,(u32)(puVar40));
        }
      }
LAB_00479051:
      cVar27 = cm_fn_004849f0(piVar20,(int *)(iVar13),0);
      piVar21 = piVar20;
      if (cVar27 == '\x01') {
        cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e9c8));
        iVar17 = cm_fn_0053b900((u32 *)(iVar13));
        uVar23 = extraout_var_x00275;
        if (iVar17 == 0) goto LAB_004790d9;
        local_440 = CONCAT22(extraout_var_x00275,DAT_00ae3184);
        uVar39 = 0x7e0;
        uVar26 = extraout_var_x00160;
        uVar11 = DAT_00aebe04;
LAB_004796a1:
        uVar18 = CONCAT22(uVar26,uVar11);
        uVar36 = 0x202;
LAB_004796cd:
        cm_fn_0055f990(uVar36,0,0,0,0,iVar29 + 1,iVar28,0x30,uVar11,uVar18,0xc,1,local_440,
                     &DAT_00de1f64,0,uVar39,piVar21,uVar16);
      }
      else {
        if (cVar27 == '\x02') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___ineligible_fo_0098e998,&DAT_00ad9c64);
          iVar17 = cm_fn_0053b900((u32 *)(iVar13));
          uVar23 = extraout_var_x00276;
          uVar26 = extraout_var_x00161;
LAB_004790cf:
          if (iVar17 != 0) {
LAB_00479338:
            uVar39 = 0x7e0;
LAB_0047933d:
            local_440 = (u32)DAT_00ae3184;
            uVar11 = DAT_00aebe04;
            goto LAB_004796a1;
          }
LAB_004790d9:
          local_440 = (u32)DAT_00ae3184;
          uVar39 = 0x7db;
          uVar11 = DAT_00aebe04;
LAB_0047963d:
          uVar18 = CONCAT22(uVar23,uVar11);
LAB_00479640:
          uVar36 = 0x202;
          goto LAB_004796cd;
        }
        if (cVar27 == '\x03') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e994));
          iVar17 = cm_fn_0053b900((u32 *)(iVar13));
          uVar23 = extraout_var_x00277;
          uVar26 = extraout_var_x00162;
          goto LAB_004790cf;
        }
        if (cVar27 == '\x04') {
          piVar21 = (int *)cm_fn_007757d0((u32)CM_GLOBAL(void *,0x00b74318),(u32)(piVar20),(u32)&DAT_00ae2c90,iVar13,0,0);
          if (piVar21 == (int *)0x0) {
            local_440 = CONCAT22(extraout_var_x00163,DAT_00ae3184);
            piVar21 = (int *)0x0;
            uVar39 = 0;
            uVar18 = CONCAT22(extraout_var_x00278,DAT_00aebe04);
            uVar36 = 0x201;
            uVar11 = DAT_00aebe04;
            goto LAB_004796cd;
          }
          uVar39 = 0x7d5;
          uVar26 = extraout_var_x00163;
          goto LAB_0047933d;
        }
        if (cVar27 == '\x05') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e990));
          iVar17 = cm_fn_0053b900((u32 *)(iVar13));
          if (iVar17 != 0) {
            uVar39 = 0x7de;
            uVar26 = extraout_var_x00164;
            goto LAB_00479202;
          }
          uVar39 = 0x7d9;
          uVar23 = extraout_var_x00279;
LAB_004791b9:
          local_440 = (u32)DAT_00ae3184;
          uVar11 = DAT_00aebdcc;
          goto LAB_0047963d;
        }
        if (cVar27 == '\x06') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e98c));
          iVar17 = cm_fn_0053b900((u32 *)(iVar13));
          if (iVar17 == 0) {
            uVar39 = 0x7d8;
            uVar23 = extraout_var_x00280;
            goto LAB_004791b9;
          }
          uVar39 = 0x7dd;
          uVar26 = extraout_var_x00165;
LAB_00479202:
          local_440 = (u32)DAT_00ae3184;
          uVar11 = DAT_00aebdcc;
          goto LAB_004796a1;
        }
        if (cVar27 == '\a') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e984));
          local_440 = (u32)DAT_00ae3184;
          uVar39 = 0x7db;
          uVar26 = extraout_var_x00166;
          uVar11 = DAT_00aebe04;
          goto LAB_004796a1;
        }
        if (cVar27 == '\b') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e98c));
          iVar17 = cm_fn_0053b900((u32 *)(iVar13));
          if (iVar17 == 0) {
            local_440 = CONCAT22(extraout_var_x00167,DAT_00ae3184);
            uVar39 = 0x7d8;
            uVar23 = extraout_var_x00281;
            uVar11 = DAT_00ae3190;
            goto LAB_0047963d;
          }
          uVar39 = 0x7dd;
          uVar26 = extraout_var_x00167;
LAB_004792ce:
          local_440 = (u32)DAT_00ae3184;
          uVar11 = DAT_00ae3190;
          goto LAB_004796a1;
        }
        if (cVar27 == '\x16') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e97c));
          uVar39 = 0x7d8;
          uVar26 = extraout_var_x00168;
          goto LAB_004792ce;
        }
        if (cVar27 == '\t') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e984));
          uVar23 = extraout_var_x00282;
          goto LAB_004790d9;
        }
        if (cVar27 == '\x17') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___player_scoute_0098e938,&DAT_00ad9c64);
          iVar17 = cm_fn_0053b900((u32 *)(iVar13));
          uVar23 = extraout_var_x00283;
          uVar26 = extraout_var_x00169;
          if (iVar17 == 0) goto LAB_004790d9;
          goto LAB_00479338;
        }
        if (cVar27 == '\n') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e978));
          iVar17 = cm_fn_0053b900((u32 *)(iVar13));
          if (iVar17 == 0) {
            uStack_3a8 = CONCAT22(((u32)uStack_3a8 >> 16),DAT_00aebdea);
            uVar18 = cm_fn_005e4800(0xb4,0xb4,0,0);
            uVar11 = cm_fn_005e4800(0xb4,0xb4,0,0);
            uVar39 = 0x7d9;
            local_440 = uStack_3a8;
          }
          else {
            local_440 = (u32)DAT_00aebdea;
            uVar18 = cm_fn_005e4800(0xb4,0xb4,0,0);
            uVar11 = cm_fn_005e4800(0xb4,0xb4,0,0);
            uVar39 = 0x7de;
          }
          goto LAB_00479640;
        }
        if (cVar27 == '\x18') {
          ppuVar43 = (u8 **)&DAT_0098e970;
LAB_00479674:
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(ppuVar43));
          uVar26 = extraout_var_x00173;
LAB_00479681:
          uVar39 = 0x7db;
          goto LAB_00479688;
        }
        if (cVar27 == '\v') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e974));
          local_440 = (u32)DAT_00aebdec;
          uVar18 = CONCAT22(extraout_var_x00284,DAT_00ae317c);
          uVar39 = 0x7db;
          uVar36 = 0x202;
          uVar11 = DAT_00ae317c;
          goto LAB_004796cd;
        }
        if (cVar27 == '\f') {
          ppuVar43 = (u8 **)&PTR_LAB_00746e53_4_0098e96c;
          goto LAB_00479674;
        }
        if (cVar27 == '\r') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e934));
          local_440 = (u32)DAT_00aebdec;
          uVar18 = CONCAT22(extraout_var_x00285,DAT_00ae317c);
          uVar39 = 0x7db;
          uVar36 = 0x202;
          uVar11 = DAT_00ae317c;
          goto LAB_004796cd;
        }
        if (cVar27 == '\x0e') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),_s___COMMENT___transfer_list_0098e908,&DAT_00ad9c64);
          uVar26 = extraout_var_x00170;
          goto LAB_00479681;
        }
        if (cVar27 == '\x0f') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e904));
          local_440 = (u32)DAT_00aebdec;
          uVar18 = CONCAT22(extraout_var_x00286,DAT_00ae317c);
          uVar39 = 0x7db;
          uVar36 = 0x202;
          uVar11 = DAT_00ae317c;
          goto LAB_004796cd;
        }
        if (cVar27 == '\x10') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&PTR_LAB_0098e900));
          uVar39 = 0x7da;
          uVar26 = extraout_var_x00171;
LAB_00479688:
          local_440 = (u32)DAT_00aebdec;
          uVar11 = DAT_00ae317c;
          goto LAB_004796a1;
        }
        if (cVar27 == '\x11') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e8f8));
          iVar17 = cm_fn_0053b900((u32 *)(iVar13));
          uVar23 = extraout_var_x00287;
          if (iVar17 == 0) {
LAB_0047961f:
            local_440 = (u32)DAT_00aebdec;
            uVar39 = 0x7db;
            uVar11 = DAT_00ae317c;
            goto LAB_0047963d;
          }
          uVar39 = 0x7e0;
          uVar26 = extraout_var_x00172;
          goto LAB_00479688;
        }
        if (cVar27 == '\x12') {
          ppuVar43 = (u8 **)&DAT_0098e8f0;
          goto LAB_00479674;
        }
        if (cVar27 == '\x13') {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e8e8));
          uVar23 = extraout_var_x00288;
          goto LAB_0047961f;
        }
        if (cVar27 == '\x14') {
          ppuVar43 = (u8 **)&DAT_0098e8e0;
          goto LAB_00479674;
        }
      }
      if ((piVar20 == (int *)0x0) || (*piVar20 < DAT_00ae2364)) {
        local_464 = cm_fn_004cf5f0((u32)CM_GLOBAL(void *,0x00ae1050),(u32)(piVar20),iVar13);
      }
      else {
        local_464 = 0;
      }
      iVar17 = cm_fn_004cf5a0((u32)CM_GLOBAL(void *,0x00ae1050),(u32)(piVar20));
      bVar32 = uStack_3c8 != 0;
      if (uStack_3c8 == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 4;
      }
      cm_fn_0053dba0((u32)(piVar20),(u32)(&DAT_00de1f64),2000,uVar18);
      iVar22 = cm_fn_0053b900((u32 *)(iVar13));
      if (((iVar22 == 0) || (*(int *)((int)piVar20 + 0x39) == 0)) ||
         (iVar22 = cm_fn_00600c90(*(int *)((int)piVar20 + 0x39),0,1), uVar24 = DAT_00aebdec,
         iVar22 == 0)) {
        iVar22 = cm_fn_0053b900((u32 *)(iVar13));
        if (((iVar22 != 0) || (piVar20[9] == 0)) ||
           (iVar22 = cm_fn_00600c90(piVar20[9],0,1), uVar24 = DAT_00aebdec, iVar22 == 0)) {
          iVar22 = cm_fn_0053b900((u32 *)(iVar13));
          if (((iVar22 == 0) || (piVar20 == (int *)0x0)) ||
             (uVar24 = DAT_00ae317e, *piVar20 < DAT_00ae2364)) {
            iVar22 = cm_fn_0053b900((u32 *)(iVar13));
            if (((iVar22 == 0) && (piVar20 != (int *)0x0)) && (DAT_00ae2364 <= *piVar20)) {
              uVar18 = 0x7d7;
              uVar24 = DAT_00ae317e;
              goto LAB_004798c9;
            }
            iVar22 = cm_fn_0053b900((u32 *)(iVar13));
            uVar24 = DAT_00ae3184;
            if (iVar22 == 0) {
              if (((local_464 == 0) ||
                  (uVar24 = DAT_00ae3152, (*(u8 *)(local_464 + 0x35) & 0x3f) != 5)) &&
                 (iVar22 = cm_fn_004cf6d0((u32)CM_GLOBAL(void *,0x00ae1050),(u32)(piVar20)), uVar24 = DAT_00ae3152, iVar22 == 0)) {
                uVar24 = DAT_00ae3184;
              }
              goto LAB_004798b8;
            }
          }
          goto LAB_0047985e;
        }
LAB_004798b8:
        uVar18 = 0x7d7;
      }
      else {
LAB_0047985e:
        uVar18 = 0x7dc;
      }
LAB_004798c9:
      cm_fn_008040a0(0xb74450,uVar16,iVar29 + 2,iVar28,1,0,1,bVar32 + '\x02',uVar24,(u32)&DAT_00de1f64,uVar18,
                   (u32)piVar20);
      cVar27 = cm_fn_0062c400((u32)CM_GLOBAL(void *,0x00b63d28),(u32)(piVar20));
      if (uStack_3c8 == 0) {
        if (uStack_3b8 == 0) {
          if (uStack_3b4 != 0) {
            cm_fn_0053ee50(*(u32 *)((int)piVar20 + 0x61),(u32)(acStack_2d4),200,1);
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),acStack_2d4);
            cm_fn_00804100(0xb74450,uVar16,iVar29 + 3,iVar28,1,0,1,2,CONCAT22(extraout_var_x00293,DAT_00aebde8)
                         ,(u32)(u32)&DAT_00de1f64);
            if ((piVar20 == (int *)0x0) || (*piVar20 < DAT_00ae2364)) {
              cm_fn_007c1660((u32)CM_GLOBAL(void *,0x00b74350),*(u32 *)((int)piVar20 + 0x61),(u32)(&DAT_00de1f64),2000);
              uVar23 = extraout_var_x00179;
            }
            else {
              uVar14 = 0xffffffff;
              pcVar41 = (char *)(&DAT_0098ba0c);
              do {
                pcVar31 = pcVar41;
                if (uVar14 == 0) break;
                uVar14 = uVar14 - 1;
                pcVar31 = pcVar41 + 1;
                cVar10 = *pcVar41;
                pcVar41 = pcVar31;
              } while (cVar10 != '\0');
              uVar14 = ~uVar14;
              pcVar41 = pcVar31 + -uVar14;
              pcVar31 = (char *)&DAT_00de1f64;
              for (uVar30 = uVar14 >> 2; uVar30 != 0; uVar30 = uVar30 - 1) {
                *(u32 *)pcVar31 = *(u32 *)pcVar41;
                pcVar41 = pcVar41 + 4;
                pcVar31 = pcVar31 + 4;
              }
              for (uVar14 = uVar14 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
                *pcVar31 = *pcVar41;
                pcVar41 = pcVar41 + 1;
                pcVar31 = pcVar31 + 1;
              }
              uVar23 = 0;
              iVar28 = (int)local_448;
            }
            cm_fn_00804100(0xb74450,uVar16,iVar29 + 4,iVar28,1,0,0xc,1,CONCAT22(uVar23,DAT_00aebdec),
                         (u32)&DAT_00de1f64);
            cm_fn_004cc2e0((u8 *)(piVar20),(u32)(&DAT_00de1f64),2000);
            cm_fn_00804100(0xb74450,uVar16,iVar29 + 5,iVar28,1,0,0xc,2,CONCAT22(extraout_var_65,DAT_00aebdec),
                         (u32)&DAT_00de1f64);
            if (cVar27 == '\x02') {
              cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e98c));
              uVar23 = extraout_var_66;
            }
            else {
              sVar12 = cm_fn_0062c590(0u,0u,(u32)CM_GLOBAL(void *,0x00b63d28),(u32)(piVar20),1);
              cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098e8d4),(int)sVar12);
              uVar23 = extraout_var_67;
            }
            cm_fn_00804100(0xb74450,uVar16,iVar29 + 6,iVar28,1,0,0xc,2,CONCAT22(uVar23,DAT_00aebdd4),
                         (u32)&DAT_00de1f64);
            cm_fn_007c25b0((u32)CM_GLOBAL(void *,0x00b74350),*(u32 *)((int)piVar20 + 0x61),6,1,(u32)(&DAT_00de1f64),2000,1,0,1);
            cm_fn_00804100(0xb74450,uVar16,iVar29 + 7,iVar28,1,0,0xc,2,CONCAT22(extraout_var_68,DAT_00aebde8),
                         (u32)&DAT_00de1f64);
            cm_fn_007c25b0((u32)CM_GLOBAL(void *,0x00b74350),*(u32 *)((int)piVar20 + 0x61),6,0x11,(u32)(&DAT_00de1f64),2000,1,0,1);
            uVar14 = CONCAT22(extraout_var_69,DAT_00aebde8);
            puVar40 = &DAT_00de1f64;
            uVar18 = 0xc;
            iVar17 = iVar29 + 8;
            goto LAB_0047a791;
          }
          if (uStack_3cc == 0) {
            if (uStack_3c4 == 0) {
              if (uStack_3d0 == 0) {
                if (uStack_3b0 != 0) {
                  if (*(int *)((int)piVar20 + 0x1a) != 0) {
                    uVar18 = cm_fn_0053b3d0(*(int *)((int)piVar20 + 0x1a));
                    cm_fn_008040a0(0xb74450,uVar16,iVar29 + 3,iVar28,1,0,0xc,2,
                                 CONCAT22(extraout_var_x00181,DAT_00aebde8),
                                 *(int *)((int)piVar20 + 0x1a) + 0x53,0x7d5,uVar18);
                  }
                  cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),(int)(char)piVar20[6]);
                  cm_fn_00804100(0xb74450,uVar16,iVar29 + 4,iVar28,1,0,0xc,2,
                               CONCAT22(extraout_var_x00182,DAT_00aebde8),(u32)(u32)&DAT_00de1f64);
                  cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),*(u8 *)((int)piVar20 + 0x22));
                  cm_fn_00804100(0xb74450,uVar16,iVar29 + 5,iVar28,1,0,0xc,2,
                               CONCAT22(extraout_var_x00183,DAT_00aebde8),(u32)(u32)&DAT_00de1f64);
                  cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),*(u8 *)((int)piVar20 + 0x23));
                  cm_fn_00804100(0xb74450,uVar16,iVar29 + 6,iVar28,1,0,0xc,2,
                               CONCAT22(extraout_var_x00184,DAT_00aebde8),(u32)(u32)&DAT_00de1f64);
                  if ((piVar20 == (int *)0x0) || (*piVar20 < DAT_00ae2364)) {
                    cm_fn_007c1660((u32)CM_GLOBAL(void *,0x00b74350),*(u32 *)((int)piVar20 + 0x61),(u32)(&DAT_00de1f64),2000);
                    uVar23 = extraout_var_x00185;
                  }
                  else {
                    uVar14 = 0xffffffff;
                    pcVar41 = (char *)(&DAT_0098ba0c);
                    do {
                      pcVar31 = pcVar41;
                      if (uVar14 == 0) break;
                      uVar14 = uVar14 - 1;
                      pcVar31 = pcVar41 + 1;
                      cVar10 = *pcVar41;
                      pcVar41 = pcVar31;
                    } while (cVar10 != '\0');
                    uVar14 = ~uVar14;
                    pcVar41 = pcVar31 + -uVar14;
                    pcVar31 = (char *)&DAT_00de1f64;
                    for (uVar30 = uVar14 >> 2; uVar30 != 0; uVar30 = uVar30 - 1) {
                      *(u32 *)pcVar31 = *(u32 *)pcVar41;
                      pcVar41 = pcVar41 + 4;
                      pcVar31 = pcVar31 + 4;
                    }
                    for (uVar14 = uVar14 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
                      *pcVar31 = *pcVar41;
                      pcVar41 = pcVar41 + 1;
                      pcVar31 = pcVar31 + 1;
                    }
                    uVar23 = 0;
                    iVar28 = (int)local_448;
                  }
                  cm_fn_00804100(0xb74450,uVar16,iVar29 + 7,iVar28,1,0,0xc,1,CONCAT22(uVar23,DAT_00aebdec),
                               (u32)&DAT_00de1f64);
                  cm_fn_004cc2e0((u8 *)(piVar20),(u32)(&DAT_00de1f64),2000);
                  cm_fn_00804100(0xb74450,uVar16,iVar29 + 8,iVar28,1,0,0xc,2,
                               CONCAT22(extraout_var_71,DAT_00aebdec),(u32)(u32)&DAT_00de1f64);
                  if (cVar27 == '\x02') {
                    cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e98c));
                    uVar23 = extraout_var_72;
                  }
                  else {
                    sVar12 = cm_fn_0062c590(0u,0u,(u32)CM_GLOBAL(void *,0x00b63d28),(u32)(piVar20),1);
                    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098e8d4),(int)sVar12);
                    uVar23 = extraout_var_73;
                  }
                  uVar14 = CONCAT22(uVar23,DAT_00aebdd4);
                  puVar40 = &DAT_00de1f64;
                  uVar18 = 0xc;
                  iVar17 = iVar29 + 9;
                  goto LAB_0047a791;
                }
              }
              else {
                cVar27 = '\0';
                uVar18 = CONCAT31((u32)((u32)local_45c >> 8),*local_45c);
                if (*local_45c != -1) {
                  local_464 = 0;
                  do {
                    cVar10 = cm_fn_005431e0((u32)(piVar20),uVar18);
                    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),(int)cVar10);
                    cm_fn_00804100(0xb74450,uVar16,local_464 + 3 + iVar29,iVar28,1,0,0xc,2,
                                 CONCAT22(extraout_var_x00294,DAT_00aebde8),(u32)(u32)&DAT_00de1f64);
                    cVar27 = cVar27 + '\x01';
                    local_464 = (int)cVar27;
                    uVar18 = CONCAT31(cVar27 >> 7,local_45c[local_464]);
                  } while (local_45c[local_464] != -1);
                }
              }
            }
            else {
              cVar27 = '\0';
              if (DAT_0098de90 != -1) {
                local_464 = 0;
                pcStack_468 = (char *)(&DAT_0098de90);
                do {
                  cm_fn_007c25b0((u32)CM_GLOBAL(void *,0x00b74350),*(u32 *)((int)piVar20 + 0x61),local_42c,*pcStack_468,
                               (u32)&DAT_00de1f64,2000,1,0,1);
                  uVar24 = DAT_00aebdec;
                  if (*pcStack_468 != '\x11') {
                    uVar24 = DAT_00aebde8;
                  }
                  cm_fn_00804100(0xb74450,uVar16,local_464 + 3 + iVar29,iVar28,1,0,0xc,2,
                               CONCAT22(extraout_var_70,uVar24),(u32)(u32)&DAT_00de1f64);
                  cVar27 = cVar27 + '\x01';
                  local_464 = (int)cVar27;
                  pcStack_468 = (char *)(&DAT_0098de90 + local_464);
                } while ((&DAT_0098de90)[local_464] != 0xff);
              }
            }
          }
          else {
            pcVar41 = (char *)0x0;
            cVar27 = '\0';
            if (DAT_0098de84 != -1) {
              local_464 = 0;
              pcStack_468 = (char *)(&DAT_0098de84);
              do {
                cm_fn_007c25b0((u32)CM_GLOBAL(void *,0x00b74350),*(u32 *)((int)piVar20 + 0x61),local_42c,
                             CONCAT31((u32)((u32)pcVar41 >> 8),*pcStack_468),(u32)(u32)&DAT_00de1f64,2000,1,
                             0,1);
                uVar24 = DAT_00aebdec;
                if (*pcStack_468 != '\x11') {
                  uVar24 = DAT_00aebde8;
                }
                cm_fn_00804100(0xb74450,uVar16,local_464 + 3 + iVar29,iVar28,1,0,0xc,2,
                             CONCAT22(extraout_var_x00180,uVar24),(u32)(u32)&DAT_00de1f64);
                cVar27 = cVar27 + '\x01';
                local_464 = (int)cVar27;
                pcVar41 = (char *)(&DAT_0098de84 + local_464);
                pcStack_468 = pcVar41;
              } while ((&DAT_0098de84)[local_464] != 0xff);
            }
          }
        }
        else {
          iVar22 = cm_fn_00775790(iVar13);
          if (iVar22 == 0) {
            iVar22 = cm_fn_00600c90(iVar13,0,1);
            if ((iVar22 == 0) || (local_464 == 0)) {
              cm_fn_00804100(0xb74450,uVar16,iVar29 + 3,iVar28,1,0,1,2,DAT_00aebde8,(u32)(&DAT_0098e8c8));
            }
            else {
              cm_fn_00867ef0((u32)local_464,(u32)(acStack_2d4),2000);
              cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),acStack_2d4);
              uVar18 = CONCAT22(extraout_var_x00175,DAT_00aebde8);
              uVar36 = 0xd;
              piVar21 = piVar20;
LAB_00479f5e:
              cm_fn_008040a0(0xb74450,uVar16,iVar29 + 3,iVar28,1,0,1,2,uVar18,(u32)(&DAT_00de1f64),uVar36,(u32)(piVar21));
            }
          }
          else if (*(int *)((int)piVar20 + 0x39) != 0) {
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),*(int *)((int)piVar20 + 0x39) + 0x38);
            piVar21 = *(int **)((int)piVar20 + 0x39);
            uVar18 = CONCAT22(extraout_var_64,DAT_00aebde8);
            uVar36 = 0x7d5;
            goto LAB_00479f5e;
          }
          if (local_464 == 0) {
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098e8c8));
            uVar23 = extraout_var_x00291;
          }
          else {
            cm_fn_0085e750((u32)local_464,(u32)(acStack_2d4),0,2);
            uVar14 = 0xffffffff;
            pcVar41 = acStack_2d4;
            do {
              if (uVar14 == 0) break;
              uVar14 = uVar14 - 1;
              cVar27 = *pcVar41;
              pcVar41 = pcVar41 + 1;
            } while (cVar27 != '\0');
            if (8 < ~uVar14 - 1) {
              cm_fn_0085e750((u32)local_464,(u32)(acStack_2d4),0,1);
            }
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),acStack_2d4);
            uVar23 = extraout_var_x00290;
          }
          cm_fn_00804100(0xb74450,uVar16,iVar29 + 4,iVar28,1,0,1,2,CONCAT22(uVar23,DAT_00aebdec),(u32)(&DAT_00de1f64))
          ;
          if (local_464 == 0) {
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098e8c8));
            uVar23 = extraout_var_x00177;
          }
          else {
            cm_fn_0085e8f0((u32)local_464,(u32)(acStack_2d4));
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),acStack_2d4);
            uVar23 = extraout_var_x00176;
          }
          cm_fn_00804100(0xb74450,uVar16,iVar29 + 5,iVar28,1,0,1,2,CONCAT22(uVar23,DAT_00aebdec),(u32)(&DAT_00de1f64))
          ;
          iVar22 = cm_fn_0053b900((u32 *)(iVar13));
          if (iVar22 == 0) {
            if (iVar17 == 0) {
              uVar14 = (u32)DAT_00aebdd4;
              puVar40 = (u32 *)&DAT_0098e8c8;
              uVar18 = 1;
              iVar17 = iVar29 + 6;
LAB_0047a791:
              cm_fn_00804100(0xb74450,uVar16,iVar17,iVar28,1,0,uVar18,2,uVar14,(u32)(puVar40));
            }
            else {
              cVar27 = cm_fn_00868020((u32)local_440,(u32)(acStack_2d4),2000);
              cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),acStack_2d4);
              if (cVar27 == '\x02') {
                cm_fn_008040a0(0xb74450,uVar16,iVar29 + 6,iVar28,1,0,1,2,
                             CONCAT22(extraout_var_x00292,DAT_00ae31a8),(u32)&DAT_00de1f64,0x7da,(u32)piVar20)
                ;
              }
              else {
                if (cVar27 != '\x01') {
                  uVar14 = CONCAT22(extraout_var_x00178,DAT_00aebdd4);
                  puVar40 = &DAT_00de1f64;
                  uVar18 = 1;
                  iVar17 = iVar29 + 6;
                  goto LAB_0047a791;
                }
                cm_fn_008040a0(0xb74450,uVar16,iVar29 + 6,iVar28,1,0,1,2,
                             CONCAT22(extraout_var_x00292,DAT_00aebdd4),(u32)&DAT_00de1f64,0x7da,(u32)piVar20)
                ;
              }
            }
          }
        }
        if ((*(int *)((int)piVar20 + 0x39) == 0) || (*(int *)((int)piVar20 + 0x52) == 0)) {
          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e614));
          uVar23 = extraout_var_x00187;
        }
        else {
          iStack_3a4 = *(int *)((int)piVar20 + 0x52);
          *(volatile u8 *)&seh.state = 2;
          uVar33 = cm_fn_0043f460((const int *)&iStack_3a4,5);
          cm_fn_00441c10((u32)(&DAT_00de1f64),2000,(u32)uVar33,(u32)(uVar33 >> 32),5);
          *(volatile u8 *)&seh.state = 0;
          uVar23 = extraout_var_x00186;
        }
        if ((((piVar20 == (int *)0x0) || (*piVar20 < DAT_00ae2364)) &&
            (*(int *)((int)piVar20 + 0x39) != 0)) &&
           (iVar17 = cm_fn_00600c90(*(int *)((int)piVar20 + 0x39),0,1), uVar23 = extraout_var_x00188,
           iVar17 != 0)) {
          cm_fn_008040a0(0xb74450,uVar16,iVar29 + 0xc,iVar28,0x30,CONCAT22(extraout_var_x00188,DAT_00ae3192),
                       0xc,1,DAT_00ae3184,(u32)&DAT_00de1f64,0xd,(u32)(u32)piVar20);
        }
        else {
          cm_fn_00804100(0xb74450,uVar16,iVar29 + 0xc,iVar28,0x30,CONCAT22(uVar23,DAT_00ae3192),0xc,1,
                       DAT_00ae3184,(u32)(u32)&DAT_00de1f64);
        }
        iVar28 = iVar28 + 1;
        local_448 = (int *)iVar28;
      }
      else {
        if ((uVar15 & 0x20) == 0) {
          if ((uVar15 & 0x80) != 0) {
            if ((piVar20 == (int *)0x0) || (*piVar20 < DAT_00ae2364)) {
              cm_fn_007c1660((u32)CM_GLOBAL(void *,0x00b74350),*(u32 *)((int)piVar20 + 0x61),(u32)(&DAT_00de1f64),2000);
              uVar36 = 1;
              uVar18 = 0xc;
            }
            else {
              uVar14 = 0xffffffff;
              pcVar41 = (char *)(&DAT_0098ba0c);
              do {
                pcVar31 = pcVar41;
                if (uVar14 == 0) break;
                uVar14 = uVar14 - 1;
                pcVar31 = pcVar41 + 1;
                cVar27 = *pcVar41;
                pcVar41 = pcVar31;
              } while (cVar27 != '\0');
              uVar14 = ~uVar14;
              pcVar41 = pcVar31 + -uVar14;
              pcVar31 = (char *)&DAT_00de1f64;
              for (uVar30 = uVar14 >> 2; uVar30 != 0; uVar30 = uVar30 - 1) {
                *(u32 *)pcVar31 = *(u32 *)pcVar41;
                pcVar41 = pcVar41 + 4;
                pcVar31 = pcVar31 + 4;
              }
              for (uVar14 = uVar14 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
                *pcVar31 = *pcVar41;
                pcVar41 = pcVar41 + 1;
                pcVar31 = pcVar31 + 1;
              }
              uVar36 = 1;
              uVar18 = 0xc;
              iVar28 = (int)local_448;
            }
            goto LAB_00479e44;
          }
          if ((uVar15 & 0x100) != 0) {
            cm_fn_004cc2e0((u8 *)(piVar20),(u32)(&DAT_00de1f64),2000);
LAB_00479b16:
            uVar36 = 2;
            uVar18 = 0xc;
            goto LAB_00479e44;
          }
          if ((uVar15 & 0x200) != 0) {
            if (cVar27 == '\x02') {
              cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e98c));
              goto LAB_00479b16;
            }
            sVar12 = cm_fn_0062c590(0u,0u,(u32)CM_GLOBAL(void *,0x00b63d28),(u32)(piVar20),1);
            uVar14 = (u32)sVar12;
            puVar42 = &DAT_0098e8d4;
LAB_00479b09:
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(puVar42),uVar14);
            goto LAB_00479b16;
          }
          if ((uVar15 & 0x2000) == 0) {
            if ((uVar15 & 0x4000) == 0) {
              if ((uVar15 & 0x8000) == 0) {
                if ((uVar15 & 0x10000) == 0) {
                  if ((uVar15 & 0x20000) == 0) {
                    if ((uVar15 & 0x40000) == 0) {
                      if ((uVar15 & 0x20000000) == 0) {
                        if ((uVar15 & 0x80000) == 0) {
                          if ((uVar15 & 0x100000) == 0) {
                            if ((uVar15 & 0x200000) == 0) {
                              if ((uVar15 & 0x400000) == 0) {
                                if ((uVar15 & 0x800000) == 0) {
                                  cm_fn_0053ee50(*(u32 *)((int)piVar20 + 0x61),(u32)&DAT_00de1f64,
                                               2000,1);
                                  goto LAB_00479e2a;
                                }
                                uVar18 = 0x11;
                              }
                              else {
                                uVar18 = 5;
                              }
                            }
                            else {
                              uVar18 = 3;
                            }
                          }
                          else {
                            uVar18 = 2;
                          }
                          cm_fn_007c25b0((u32)CM_GLOBAL(void *,0x00b74350),*(u32 *)((int)piVar20 + 0x61),6,uVar18,(u32)&DAT_00de1f64,
                                       2000,1,0,1);
                          goto LAB_00479e01;
                        }
                        if ((*(int *)((int)piVar20 + 0x39) == 0) ||
                           (*(int *)((int)piVar20 + 0x52) == 0)) {
                          cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_0098e614));
                        }
                        else {
                          uVar18 = 5;
                          fmtSlot = *(int *)((int)piVar20 + 0x52);
                          *(volatile u8 *)&seh.state = 1;
                          uVar33 = cm_fn_0043f460((const int *)&fmtSlot,5);
                          cm_fn_00441c10((u32)(&DAT_00de1f64),2000,(u32)uVar33,(u32)(uVar33 >> 32),5);
                          *(volatile u8 *)&seh.state = 0;
                        }
                        if ((((piVar20 != (int *)0x0) && (DAT_00ae2364 <= *piVar20)) ||
                            (*(int *)((int)piVar20 + 0x39) == 0)) ||
                           (iVar17 = cm_fn_00600c90(*(int *)((int)piVar20 + 0x39),0,1), iVar17 == 0))
                        goto LAB_00479e01;
                        cm_fn_008040a0(0xb74450,uVar16,iVar29 + 3,iVar28,1,0,0xc,2,
                                     CONCAT22(extraout_var_x00289,DAT_00aebdec),(u32)&DAT_00de1f64,0xd,
                                     (u32)(u32)piVar20);
                        goto LAB_00479e4f;
                      }
                      if ((iVar17 == 0) || (iVar17 = cm_fn_00868210((void *)local_440,0,(u32 *)0,(u8 *)0), iVar17 == 0)) {
                        puVar44 = &DAT_0098e8cc;
                      }
                      else {
                        puVar44 = &DAT_0098e8d0;
                      }
                      cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(puVar44));
                      uVar36 = 2;
                      uVar18 = 1;
                    }
                    else {
                      if ((local_464 == 0) && (iVar17 == 0)) {
                        *(u8 *)&DAT_00de1f64 = 0;
                      }
                      else {
                        cm_fn_0085e8f0((u32)local_464,(u32)(acStack_2d4));
                        cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),acStack_2d4);
                      }
                      uVar36 = 2;
                      uVar18 = 1;
                    }
                    goto LAB_00479e44;
                  }
                  if (local_464 == 0) {
                    if (iVar17 != 0) {
                      cm_fn_0085e750((u32)local_464,(u32)(acStack_2d4),0,2);
                      uVar14 = 0xffffffff;
                      pcVar41 = acStack_2d4;
                      do {
                        if (uVar14 == 0) break;
                        uVar14 = uVar14 - 1;
                        cVar27 = *pcVar41;
                        pcVar41 = pcVar41 + 1;
                      } while (cVar27 != '\0');
                      goto joined_r0x00479b84;
                    }
                    *(u8 *)&DAT_00de1f64 = 0;
                  }
                  else {
                    cm_fn_0085e750((u32)local_464,(u32)(acStack_2d4),0,2);
                    uVar14 = 0xffffffff;
                    pcVar41 = acStack_2d4;
                    do {
                      if (uVar14 == 0) break;
                      uVar14 = uVar14 - 1;
                      cVar27 = *pcVar41;
                      pcVar41 = pcVar41 + 1;
                    } while (cVar27 != '\0');
joined_r0x00479b84:
                    if (8 < ~uVar14 - 1) {
                      cm_fn_0085e750((u32)local_464,(u32)(acStack_2d4),0,1);
                    }
                    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_00987ff0),acStack_2d4);
                  }
LAB_00479e2a:
                  uVar36 = 2;
                  uVar18 = 1;
                  goto LAB_00479e44;
                }
                uVar14 = (u32)*(u8 *)((int)piVar20 + 0x23);
              }
              else {
                uVar14 = (u32)*(u8 *)((int)piVar20 + 0x22);
              }
            }
            else {
              uVar14 = (u32)(char)piVar20[6];
            }
            puVar42 = &DAT_0098806c;
            goto LAB_00479b09;
          }
          iVar17 = cm_fn_00775790(iVar13);
          if (iVar17 == 0) {
            if (*(int *)((int)piVar20 + 0x1a) != 0) {
              uVar18 = cm_fn_0053b3d0(*(int *)((int)piVar20 + 0x1a));
              cm_fn_008040a0(0xb74450,uVar16,iVar29 + 3,iVar28,1,0,0xc,2,
                           CONCAT22(extraout_var_x00174,DAT_00aebdec),
                           *(int *)((int)piVar20 + 0x1a) + 0x53,0x7d5,uVar18);
            }
          }
          else {
            iVar17 = *(int *)((int)piVar20 + 0x39);
            if (iVar17 != 0) {
              cm_fn_008040a0(0xb74450,uVar16,iVar29 + 3,iVar28,1,0,1,2,DAT_00aebdec,iVar17 + 0x38,0x7d5,iVar17)
              ;
            }
          }
        }
        else {
          iVar17 = cm_fn_0085add0(iVar13,0);
          if ((iVar17 == 0) || (cVar27 = cm_fn_0085a760(piVar20,(int *)(iVar13)), cVar27 == '\0')) {
            *(u8 *)&DAT_00de1f64 = 0;
          }
          else {
            cVar27 = cm_fn_0085a760(piVar20,(int *)(iVar13));
            uVar14 = (int)cVar27 >> 0x1f;
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(&DAT_0098806c),((int)cVar27 ^ uVar14) - uVar14);
          }
LAB_00479e01:
          uVar36 = 2;
          uVar18 = 0xc;
LAB_00479e44:
          cm_fn_00804100(0xb74450,uVar16,iVar29 + 3,iVar28,1,0,uVar18,uVar36,DAT_00aebdec,(u32)(&DAT_00de1f64));
        }
LAB_00479e4f:
        iVar29 = iVar29 + 4;
        if (4 < iVar29) {
          iVar28 = iVar28 + 1;
          iVar29 = 0;
          local_448 = (int *)iVar28;
        }
      }
    }
    iVar17 = cm_fn_0068d2e0((u32)&local_3e8);
  }
  uVar18 = cm_fn_007ff010(0xb74450,7);
  {
    /* In CM 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
       preferred-image VAs 0x0047a8a2–0x0047a8d0 select a row by the signed
       low word of the panel index, skipping the call for index -1. */
    s32 panel = (s16)uVar16;
    u32 table = FBA_SELF();
    if (panel != -1) {
      cm_fn_00403320(table + (u32)(panel * 0xbf1) + 4, uVar18);
    }
    cm_fn_007ff270(0xb74450,8,(char *)panel,0);
  }
  uVar16 = cm_fn_0055fba0(FBA_SELF(),100,0x22b,0x316,0x24e,2,(u32)(&local_42e),1,0,1,0,0xffffffff);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),(char *)(&DAT_009880a8));
  cm_fn_008040a0(0xb74450,uVar16,0,0,0x30,CONCAT22(extraout_var_x00189,DAT_00ae317e),0xc,3,
               CONCAT22(extraout_var_74,DAT_00ae3184),(u32)&DAT_00de1f64,0xb,0);
  cm_fn_0066f4e0((int)(&DAT_00de1f64),s_Submit_009910c0);
  cm_fn_008040a0(0xb74450,uVar16,1,0,0x30,CONCAT22(extraout_var_75,DAT_00ae317e),0xc,3,
               CONCAT22(extraout_var_x00295,DAT_00ae3184),(u32)&DAT_00de1f64,0xc,0);
LAB_0047a9a1:
  seh.state = 0xffffffff;
  cm_fn_0068d040((u32)&local_3e8);
  CM_FS(u32,0) = seh.prev;
  return;
}
