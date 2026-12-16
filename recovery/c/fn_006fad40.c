/* Draft for preferred-image VA 0x006fad40, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 3720: cast argument 1 of cm_fn_006ccb60 to (void *); line 3470: cast argument 3 of cm_fn_006d6f70 to (char *); line 3470: cast argument 1 of cm_fn_006d6f70 to (char *); line 1471: cast argument 2 of cm_fn_005e8290 to (const char *); line 1470: cast argument 2 of cm_fn_00944c9f to (u32); line 1470: cast argument 1 of cm_fn_00944c9f to (u32); line 1469: cast assigned value to (u32); line 1468: cast argument 1 of cm_fn_00944cff to (u32); line 1467: cast argument 2 of cm_fn_00944c9f to (u32); line 1467: cast argument 1 of cm_fn_00944c9f to (u32); line 1416: cast argument 3 of cm_fn_006d6f70 to (char *); line 1416: cast argument 1 of cm_fn_006d6f70 to (char *); line 952: cast argument 1 of cm_fn_006d6f70 to (char *); line 923: cast argument 1 of cm_fn_006f4920 to (void *); line 852: cast argument 3 of cm_fn_006d6f70 to (char *); line 852: cast argument 1 of cm_fn_006d6f70 to (char *); line 830: cast argument 1 of cm_fn_006d6f70 to (char *); line 764: cast argument 2 of cm_fn_006bb8d0 to (void *); line 764: cast argument 1 of cm_fn_006bb8d0 to (void *); line 761: cast argument 3 of cm_fn_006d6f70 to (char *); line 761: cast argument 1 of cm_fn_006d6f70 to (char *); line 661: cast argument 1 of cm_fn_006cda20 to (char *); line 650: cast argument 1 of cm_fn_006d6f70 to (char *); line 574: cast argument 3 of cm_fn_006d6f70 to (char *); line 574: cast argument 1 of cm_fn_006d6f70 to (char *); line 548: cast argument 1 of cm_fn_0068d0d0 to (volatile u8 *); line 497: cast argument 1 */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define SUB42(v, off) ((u16)((v) >> (8 * (off))))
typedef u32 int3;
#define DAT_00a15e44 CM_GLOBAL(u8, 0x00a15e44)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a16058 ((char *)0x00a16058)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_MATCH_PLAYER__pass_____unknown_p_00a160b0 ((char *)0x00a160b0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_THISCALL cm_fn_005b5270(u32 self, u32 index);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern CM_THISCALL void cm_fn_006bb8d0(void *self, void *arg1, float arg2);
extern void CM_THISCALL cm_fn_006bb9a0(u32 self, u16 a04, u32 a08, u32 a0c, u8 a10, u8 a14, u8 a18, u8 a1c, u8 a20, u8 a24);
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_006c38c0( u32 incoming_eax, u32 incoming_edx, u32 self, u32 object);
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_006c38f0( u32 incoming_eax, u32 incoming_edx, u32 self, u32 object);
extern int CM_THISCALL cm_fn_006c87e0(u32 param_1,u32 param_2,u32 param_3,u32 param_4,u32 param_5,u32 param_6,u32 param_7,u32 param_8,u32 param_9,u32 param_10);
extern u8 CM_STDCALL cm_fn_006cb650(s8 value);
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_006cb6c0( u32 incoming_eax, u32 incoming_edx, u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4);
extern u8 CM_STDCALL cm_fn_006cb910(s8 value);
extern u8 CM_STDCALL cm_fn_006cb930(s8 first, s8 second);
extern u8 CM_STDCALL cm_fn_006cb960(s8 first, s8 second, s8 third);
extern float CM_STDCALL cm_fn_006cc4e0(u32 a, u32 b, u32 c, u32 d);
extern u8 CM_THISCALL cm_fn_006ccb60(void *self, u32 a04, u32 a08, u32 a0c, u32 a10, u32 a14, u32 a18, u32 a1c);
extern u8 CM_THISCALL cm_fn_006cd490(u32 self, u8 param_1);
extern u8 CM_THISCALL cm_fn_006cd5f0(u32 self, u32 object);
extern void CM_THISCALL cm_fn_006cd770(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7);
extern void CM_THISCALL cm_fn_006cda20(char *param_1, char *param_2, char param_3);
extern u32 CM_THISCALL cm_fn_006ceb90(u32 self,volatile u32 side_home, volatile u32 kind_home,volatile u32 excluded_home);
extern u8 CM_THISCALL cm_fn_006cfc60(u32 self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern void CM_THISCALL cm_fn_006cfcd0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8);
extern void CM_THISCALL cm_fn_006cfe10(u32 param_1, u32 first_home, u32 pair_home, u32 param_4, u32 second_type_home, u32 mode_home);
extern void CM_THISCALL cm_fn_006d6f70(char *param_1,u16 param_2,char *param_3,char param_4,u8 param_5,char param_6, char param_7,u32 param_8);
extern u32 CM_THISCALL cm_fn_006eecb0(u32 self, u32 arg);
extern unsigned long long CM_FASTCALL cm_fn_006f0630(u32 self, u32 edx_in);
extern float CM_THISCALL cm_fn_006f09b0(u32 self, u32 first, u32 second);
extern void CM_THISCALL cm_fn_006f4920(void *self, u32 arg_04, u32 arg_08, u32 arg_0c, u32 arg_10);
extern u32 CM_THISCALL cm_fn_006f5b20(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_007002f0(u32 receiver,u32 param_1,u32 param_2,u32 param_3,u32 param_4, u32 param_5);
extern u8 CM_THISCALL cm_fn_00700320(u32 self);
extern u8 CM_THISCALL cm_fn_00700330(u32 self);
extern u8 CM_THISCALL cm_fn_00700340(u32 self);
extern void CM_THISCALL cm_fn_00700350(u32 self, u8 value);
extern void CM_THISCALL cm_fn_00700360(u32 self, u8 value);
extern void CM_THISCALL cm_fn_00700370(u32 self, u8 value);
extern u8 CM_THISCALL cm_fn_00700380(u32 self);
extern void CM_THISCALL cm_fn_00700390(u32 self, u8 value);
extern void CM_THISCALL cm_fn_007003a0(u32 self, u16 value);
extern void CM_THISCALL cm_fn_007003b0(u32 self, u8 value);
extern u8 CM_THISCALL cm_fn_00700400(u32 self);
extern u32 CM_THISCALL cm_fn_00700410(u32 self);
extern void CM_THISCALL cm_fn_0070a910(u32 player, volatile float divisor);
extern void CM_THISCALL cm_fn_0070c040(u32 self,float factor);
extern u32 CM_THISCALL cm_fn_0070d430(int param_1,short param_2);
extern u8 CM_THISCALL cm_fn_00713e90(u32 self,volatile u32 mode_arg, volatile u32 x1_arg,volatile u32 y1_arg,volatile u32 x2_arg, volatile u32 y2_arg,volatile float speed_arg,volatile u32 out_arg);
extern void CM_FASTCALL cm_fn_00716c90(u32 param_1);
extern void CM_THISCALL cm_fn_00716e10(u32 s,u32 arg);
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_007172d0(u32 incoming_eax, u32 incoming_edx, u32 self, u32 delta_arg);
extern long double CM_THISCALL cm_fn_007c1e30(u32 self, u32 player, u32 category, u32 field, float incoming);
extern unsigned long long __attribute__((regparm(2))) cm_fn_0090cfc0(u32 entry_eax, u32 entry_edx, u32 bound);
extern char * cm_fn_0090d130(...);  /* NEEDS-REVIEW: callee draft says (void); these are usually arguments MSVC pushed for the next call (right-to-left evaluation, deferred cleanup) */
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern /* Library Function - Single Match cm_fn_00945640 Library: Visual Studio */ long long cm_fn_00945640(void);
extern void cm_fn_00945934(u32 param_1);
/* NEEDS-REVIEW: ._0_2_, ._1_3_, ._2_2_, extraout_ECX, extraout_ECX_00, extraout_ECX_01, extraout_ECX_02, extraout_ECX_03, extraout_ECX_04, extraout_ECX_05, extraout_ECX_06, extraout_ECX_07, extraout_ECX_08, extraout_ECX_09, extraout_ECX_10, extraout_ECX_11, extraout_ECX_12, extraout_EDX, extraout_EDX_00, extraout_var */

#define CM_F6AD40_MATCH (*(u32 *)(param_1 + 0x19e))
#define cm_fn_005b5270(...) (cm_fn_005b5270)(CM_F6AD40_MATCH + 0x91e2 + (u32)(6371 * (s32)*(s8 *)(param_1 + 0x27)),__VA_ARGS__)
#define cm_fn_0068d0d0(src,count) (cm_fn_0068d0d0)((volatile u8 *)(u32)*(u32 *)(CM_F6AD40_MATCH + 0x478e),0,src,count)
#define cm_fn_006bb8d0(...) (cm_fn_006bb8d0)((void *)CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006bb9a0(...) (cm_fn_006bb9a0)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006c38c0(obj) (cm_fn_006c38c0)(0,0,*(u32 *)((u32)(obj) + 0x19e),(u32)(obj))
#define cm_fn_006c38c0_self(obj) (cm_fn_006c38c0)(0,0,*(u32 *)((u32)(param_1) + 0x19e),(u32)(obj))
#define cm_fn_006c38f0(obj) (cm_fn_006c38f0)(0,0,*(u32 *)((u32)(obj) + 0x19e),(u32)(obj))
#define cm_fn_006c87e0(...) (cm_fn_006c87e0)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006cb6c0(a,b,c,d) (cm_fn_006cb6c0)((u32)(c),0,CM_F6AD40_MATCH,a,b,c,d)
#define cm_fn_006ccb60(...) (cm_fn_006ccb60)((void *)CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006cd490(...) (cm_fn_006cd490)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006cd5f0(obj) (cm_fn_006cd5f0)(*(u32 *)((u32)(obj) + 0x19e),(u32)(obj))
#define cm_fn_006cd770(...) (cm_fn_006cd770)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006cda20(...) (cm_fn_006cda20)((char *)CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006ceb90(...) (cm_fn_006ceb90)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006cfc60(...) (cm_fn_006cfc60)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006cfcd0(...) (cm_fn_006cfcd0)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006cfe10(...) (cm_fn_006cfe10)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_006d6f70(a,b,c,d,e,f,g) (cm_fn_006d6f70)((char *)*(u32 *)((u32)(b) + 0x8f7a),(u16)(u32)(a),(char *)(u32)(b),(char)(u32)(c),(u8)(u32)(d),(char)(u32)(e),(char)(u32)(f),(u32)(g))
#define cm_fn_006eecb0(...) (cm_fn_006eecb0)(__VA_ARGS__)
#define cm_fn_006f0630() (cm_fn_006f0630)((u32)param_1,0)
#define cm_fn_006f09b0(...) (cm_fn_006f09b0)((u32)param_1,__VA_ARGS__)
/* 0x006fc6ab: mov ecx, ebp; EBP holds fn_006c87e0's result (iVar12, 0x006fb4f9) or 0 (0x006fb4fd) */
#define cm_fn_006f4920(...) (cm_fn_006f4920)((void *)(u32)iVar12,__VA_ARGS__)
#define cm_fn_006f5b20(...) (cm_fn_006f5b20)((u32)param_1,__VA_ARGS__)
#define cm_fn_00700360(...) (cm_fn_00700360)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_00700370(...) (cm_fn_00700370)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_007003a0(...) (cm_fn_007003a0)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_007003b0(...) (cm_fn_007003b0)(CM_F6AD40_MATCH,__VA_ARGS__)
#define cm_fn_00700410(...) (cm_fn_00700410)(CM_F6AD40_MATCH)
#define cm_fn_007002f0(...) (cm_fn_007002f0)(cm_fn_00700410(),__VA_ARGS__)
#define cm_fn_0070a910(...) (cm_fn_0070a910)((u32)param_1,__VA_ARGS__)
#define cm_fn_0070c040(...) (cm_fn_0070c040)((u32)param_1,__VA_ARGS__)
#define cm_fn_0070d430(...) (cm_fn_0070d430)((u32)param_1,__VA_ARGS__)
#define cm_fn_0070d430_self(obj,v) (cm_fn_0070d430)((u32)(obj),(u32)(v))
#define cm_fn_00713e90(...) (cm_fn_00713e90)((u32)param_1,__VA_ARGS__)
#define cm_fn_00716c90() (cm_fn_00716c90)((u32)param_1)
#define cm_fn_00716e10(...) (cm_fn_00716e10)((u32)param_1,__VA_ARGS__)
/* the original negates only AL before the call, so the upper bytes survive */
static u32 cm_neg_al(u32 v) { return (v & 0xffffff00u) | (u8)(0u - v); }
static long double cm_f6ad40_position_table(u32 obj)
{
  s32 y = (s32)*(s8 *)(obj + 0x103) - 0xb;
  s32 x = (s32)*(s8 *)(obj + 0x102) - 4;
  y = (s32)(s8)(y < 0 ? -y : y);
  x = (s32)(s8)(x < 0 ? -x : x);
  return (long double)CM_GLOBAL(float,0xa15e44 + 4u * (u32)(y * 9 + x));
}
#define cm_fn_007172d0(d) (cm_fn_007172d0)(cm_neg_al((u32)(d)),0,(u32)param_1,cm_neg_al((u32)(d)))
#define cm_fn_007c1e30(...) ((cm_fn_007c1e30)(CM_GLOBAL(u32,0x00b74350),__VA_ARGS__))
#define cm_fn_0090cfc0(...) (cm_fn_0090cfc0)(0,0,__VA_ARGS__)


/* NOTE: Exceeded maximum restarts with more pending */

u8 CM_THISCALL
cm_fn_006fad40(int param_1,u32 param_2,u32 param_3,char param_4,char *param_5,
            int param_6,u32 param_7,u32 param_8)

{
  char cVar1;
  u8 uVar2;
  float fVar3;
  u8 bVar4;
  char cVar5;
  u8 uVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  u16 uVar10;
  u32 uVar11;
  int iVar12;
  int iVar13;
  u32 uVar14 = 0;
  int iVar15;
  u32 uVar16;
  u32 extraout_var = 0;
  u32 extraout_ECX = 0;
  u32 extraout_ECX_00 = 0;
  u32 extraout_ECX_01 = 0;
  u32 extraout_ECX_02 = 0;
  u32 extraout_ECX_03 = 0;
  u32 extraout_ECX_04 = 0;
  u32 extraout_ECX_05 = 0;
  u32 extraout_ECX_06 = 0;
  u32 extraout_ECX_07 = 0;
  u32 extraout_ECX_08 = 0;
  u32 extraout_ECX_09 = 0;
  int extraout_ECX_10 = 0;
  u32 extraout_ECX_11 = 0;
  int extraout_ECX_12 = 0;
  u32 uVar17;
  u32 uVar18;
  int3 iVar19;
  u8 bVar20;
  u32 uVar21;
  short sVar22 = 0;
  u8 bVar23;
  long double fVar24;
  unsigned long long uVar25;
  u32 uVar26;
  u32 uVar27;
  u8 uVar28;
  u8 uVar29;
  u32 uVar30;
  u32 uVar31;
  char local_26a;
  u8 local_269;
  float local_268;
  u32 local_14i = 0;
  u32 sub_val = 0;
  u32 disp_idx = 0;
  u32 disp_target = 0;
  u32 rnd_bp = 0;
  float local_264;
  int local_25c;
  int local_258;
  u32 local_254;
  float local_250;
  u32 local_24c;
  u32 local_248;
  char local_242;
  char local_241;
  int local_240 = 0;
  int local_23c;
  int local_238;
  u32 local_234;
  u8 local_22d;
  u32 local_22c;
  u32 local_228;
  u32 local_224;
  union { u32 u; float f; } local_220;
  u32 local_21c __attribute__((unused));
  u32 local_218 __attribute__((unused));
  u32 local_214 __attribute__((unused));
  u8 local_210 __attribute__((unused));
  u8 local_20f __attribute__((unused));
  u8 local_20e __attribute__((unused));
  u32 local_20d __attribute__((unused));
  u16 local_209 __attribute__((unused));
  u32 local_207 __attribute__((unused));
  u8 local_200 [256];
  u8 local_100 [256];
  
  local_23c = 0;
  local_228 = 0xffffffff;
  sVar8 = (short)(long long)(long double)*(float *)(param_1 + 0x4d); /* original 0x00945640 */
  sVar8 = cm_fn_0090cfc0(((10000 - sVar8) * (10000 - sVar8)) / 50000);
  local_254 = local_254 & 0xffffff00;
  local_248 = local_248 & 0xffffff00;
  local_269 = 0;
  local_258 = 0;
  local_250 = 0.0;
  fVar24 = (long double)cm_fn_006cc4e0(param_2,param_3,param_7,param_8);
  local_264 = (float)fVar24;
  {
    float fVarB = *(float *)(param_1 + 0xc5);
    float fVarMin = CM_GLOBAL(float, 0x968e70);
    long double t = (long double)local_264;
    if (!(fVarB >= fVarMin)) fVarB = fVarMin;
    t = t * t * t * t;
    t = t * (long double)CM_GLOBAL(float, 0x96d228) / (long double)fVarB;
    uVar11 = (u32)(long long)t; /* original 0x00945640 */
  }
  local_14i = cm_fn_0090cfc0(uVar11);
  if (param_6 == 0) {
    local_14i = cm_fn_0090cfc0((s16)local_14i);
  }
  if (((local_264 < 2.0) && (param_4 != '=')) && (param_4 != '\\')) {
    iVar12 = (s32)(long long)((long double)CM_GLOBAL(float, 0x96d210) -
                              (long double)local_264 * (long double)CM_GLOBAL(float, 0x96d7c0)); /* original 0x00945640 */
    local_14i = local_14i + (u32)iVar12;
  }
  cVar5 = (char)(long long)((long double)local_264 * (long double)CM_GLOBAL(float, 0x96d754) +
                            (long double)CM_GLOBAL(double, 0x968e18)); /* original 0x00945640 */
  local_26a = '\x01';
  iVar12 = ((int)cVar5 / 5) * 5;
  if (0 < iVar12) {
    local_26a = (char)iVar12;
  }
  if (((param_4 != '6') && (param_4 != '\\')) && (param_4 != '=')) {
    *(u8 *)(*(char *)(param_1 + 0x27) + 0x1a5 + *(int *)(param_1 + 0x19e)) = 1;
  }
  local_240 = CONCAT22((short)((u32)local_240 >> 16),(short)param_4);
  cm_fn_00713e90((local_14i & 0xffff0000u) | (u16)(s16)param_4,param_2,param_3,param_7,param_8,local_264 + 1.0,(u32)&local_25c);
  local_25c = cm_fn_0090cfc0((int)(short)local_25c);
  iVar12 = (int)(s8)param_4;
  disp_idx = (u32)((s32)iVar12 - 6);
  disp_target = 0x006fb3b2;
  if (disp_idx <= 0x58) {
    u8 disp_sel = CM_GLOBAL(u8, 0x007000a0 + disp_idx);
    disp_target = CM_GLOBAL(u32, 0x0070007c + 4u * disp_sel);
  }
  switch(disp_target) {
  case 0x006fb1c7:
    if ((*(char *)(param_1 + 0x103) == '\0') || (*(char *)(param_1 + 0x103) == '\v')) {
      if (*(int *)(param_1 + 0x19e) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = cm_fn_006c38c0(param_1);
      }
      if ((uVar10 & 0x880) == 0) goto LAB_006fb2a5;
      if (*(int *)(param_1 + 0x19e) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = cm_fn_006c38f0(param_1);
      }
      if ((uVar10 & 0x880) == 0) goto LAB_006fb2a5;
      if (*(int *)(param_1 + 0x19e) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = cm_fn_006c38c0(param_1);
      }
      if (((uVar14 & 0x38) == 0) ||
         ((((cm_fn_005b5270(*(u8 *)(param_1 + 0x19))) >> 32) & 4) == 0))
      goto LAB_006fb2a5;
      if ((*(int *)(param_1 + 0xf9) != 0) &&
         (iVar13 = cm_fn_00600a50(*(int *)(param_1 + 0xf9),0,1,0,0), iVar13 != 0)) {
        sVar22 = (*(short *)(param_1 + 0x11a + iVar12 * 2) - (short)local_25c) + 0x4b;
        break;
      }
LAB_006fb312:
      sVar22 = (*(short *)(param_1 + 0x11a + iVar12 * 2) - (short)local_25c) + 0x3e;
      break;
    }
LAB_006fb2a5:
    if ((*(char *)(param_1 + 0x103) == '\0') || (*(char *)(param_1 + 0x103) == '\v')) {
      if (*(int *)(param_1 + 0x19e) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = cm_fn_006c38c0(param_1);
      }
      if ((uVar10 & 0x880) != 0) {
        if (*(int *)(param_1 + 0x19e) == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = cm_fn_006c38f0(param_1);
        }
        if ((uVar10 & 0x880) != 0) {
          if ((*(int *)(param_1 + 0xf9) == 0) ||
             (iVar13 = cm_fn_00600a50(*(int *)(param_1 + 0xf9),0,1,0,0), iVar13 == 0)) {
            sVar22 = (*(short *)(param_1 + 0x11a + iVar12 * 2) - (short)local_25c) + 0x2d;
            break;
          }
          goto LAB_006fb312;
        }
      }
    }
    cVar5 = *(char *)(param_1 + 0x103);
    if ((cVar5 == '\0') || (cVar5 == '\v')) {
LAB_006fb3a0:
      sVar22 = (*(short *)(param_1 + 0x11a + iVar12 * 2) - (short)local_25c) + 0x19;
      break;
    }
    if (((*(char *)(param_1 + 0x27) == '\x01') && (cVar5 < '\x03')) ||
       ((*(char *)(param_1 + 0x27) == '\0' && ('\b' < cVar5)))) {
      if (*(int *)(param_1 + 0x19e) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = cm_fn_006c38c0(param_1);
      }
      if ((uVar10 & 0x880) != 0) goto LAB_006fb3a0;
    }
    sVar22 = *(short *)(param_1 + 0x11a + iVar12 * 2) -
             ((short)((unsigned long long)((long long)(int)(s16)local_14i * 0x55555556) >> 0x20) -
             (short)((long long)(int)(s16)local_14i * 0x55555556 >> 0x3f));
    sub_val = local_25c;
    goto LAB_006fb3c3;
  case 0x006fb3b2:
    sVar22 = *(short *)(param_1 + 0x11a + iVar12 * 2);
    goto LAB_006fb3ba;
  case 0x006fb1ac:
    local_269 = 1;
    sVar22 = *(short *)(param_1 + 0x186) + (s16)local_14i * -2;
    break;
  case 0x006fb145:
  case 0x006fb17d:
    local_269 = 1;
    sVar22 = (*(short *)(param_1 + 0x182) - (s16)local_14i / 5) + 300;
    break;
  case 0x006fb161:
    local_269 = 1;
    sVar22 = (*(short *)(param_1 + 0x156) - (s16)local_14i) + 300;
    break;
  case 0x006faf3c:
    sVar22 = *(short *)(param_1 + 0x194) - (s16)local_14i;
    break;
  case 0x006faf4d:
    sVar22 = *(short *)(param_1 + 0x130);
    sVar22 = sVar22 - (short)local_25c;
    sub_val = local_14i;
    goto LAB_006fb3c3;
LAB_006fb3ba:
    sVar22 = sVar22 - (short)local_25c;
    sub_val = local_14i;
LAB_006fb3c3:
    sVar22 = sVar22 - (u16)sub_val;
    break;
  case 0x006faf59:
    if ((*(char *)(param_1 + 0x103) == '\0') || (*(char *)(param_1 + 0x103) == '\v')) {
      if (*(int *)(param_1 + 0x19e) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = (cm_fn_006c38c0)((u32)param_4,0,*(u32 *)(param_1 + 0x19e),(u32)param_1);
      }
      if ((uVar10 & 0x880) == 0) goto LAB_006fb036;
      if (*(int *)(param_1 + 0x19e) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = cm_fn_006c38f0(param_1);
      }
      if ((uVar10 & 0x880) == 0) goto LAB_006fb036;
      if (*(int *)(param_1 + 0x19e) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = cm_fn_006c38c0(param_1);
      }
      if (((uVar14 & 0x38) == 0) ||
         ((((cm_fn_005b5270(*(u8 *)(param_1 + 0x19))) >> 32) & 4) == 0))
      goto LAB_006fb036;
      if ((*(int *)(param_1 + 0xf9) != 0) &&
         (iVar12 = cm_fn_00600a50(*(int *)(param_1 + 0xf9),0,1,0,0), iVar12 != 0)) {
        sVar22 = (*(short *)(param_1 + 0x12a) - (short)local_25c) + 0x4b;
        break;
      }
LAB_006fb0a3:
      sVar22 = (*(short *)(param_1 + 0x12a) - (short)local_25c) + 0x3e;
    }
    else {
LAB_006fb036:
      if ((*(char *)(param_1 + 0x103) == '\0') || (*(char *)(param_1 + 0x103) == '\v')) {
        if (*(int *)(param_1 + 0x19e) == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = cm_fn_006c38c0(param_1);
        }
        if ((uVar10 & 0x880) != 0) {
          if (*(int *)(param_1 + 0x19e) == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = cm_fn_006c38f0(param_1);
          }
          if ((uVar10 & 0x880) != 0) {
            if ((*(int *)(param_1 + 0xf9) == 0) ||
               (iVar12 = cm_fn_00600a50(*(int *)(param_1 + 0xf9),0,1,0,0), iVar12 == 0)) {
              sVar22 = (*(short *)(param_1 + 0x12a) - (short)local_25c) + 0x2d;
              break;
            }
            goto LAB_006fb0a3;
          }
        }
      }
      cVar5 = *(char *)(param_1 + 0x103);
      if ((cVar5 != '\0') && (cVar5 != '\v')) {
        if (((*(char *)(param_1 + 0x27) == '\x01') && (cVar5 < '\x03')) ||
           ((*(char *)(param_1 + 0x27) == '\0' && ('\b' < cVar5)))) {
          if (*(int *)(param_1 + 0x19e) == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = cm_fn_006c38c0(param_1);
          }
          if ((uVar10 & 0x880) != 0) goto LAB_006fb131;
        }
        sVar22 = *(short *)(param_1 + 0x12a) -
                 ((short)((unsigned long long)((long long)(int)(s16)local_14i * 0x55555556) >> 0x20) -
                 (short)((long long)(int)(s16)local_14i * 0x55555556 >> 0x3f));
        sub_val = local_25c;
        goto LAB_006fb3c3;
      }
LAB_006fb131:
      sVar22 = (*(short *)(param_1 + 0x12a) - (short)local_25c) + 0x19;
    }
  }
  if ((*(char *)(*(int *)(param_1 + 0x19e) + 0x8ea9) == '\x05') && (2.1 < local_264)) {
    switch(*(u8 *)(*(int *)(param_1 + 0x19e) + 0x4756)) {
    case 1:
      iVar12 = cm_fn_0090cfc0(7);
      break;
    case 2:
      iVar12 = cm_fn_0090cfc0(5);
      break;
    case 3:
      iVar12 = cm_fn_0090cfc0(3);
      break;
    case 4:
      iVar12 = cm_fn_0090cfc0(3);
      break;
    default:
      goto switchD_006fb3fe_default;
    }
    if (iVar12 == 0) {
      switch(*(u8 *)(*(int *)(param_1 + 0x19e) + 0x4756)) {
      case 1:
        fVar24 = (long double)(s32)sVar22 * (long double)CM_GLOBAL(double,0x9689d0);
        break;
      case 2:
        fVar24 = (long double)(s32)sVar22 * (long double)CM_GLOBAL(double,0x96af30);
        break;
      case 3:
        fVar24 = (long double)(s32)sVar22 * (long double)CM_GLOBAL(double,0x9689d8);
        break;
      default:
        fVar24 = (long double)(s32)sVar22 * (long double)CM_GLOBAL(double,0x96a678);
      }
      sVar9 = (short)(long long)fVar24;
      sVar22 = sVar22 * sVar9;
    }
  }
switchD_006fb3fe_default:
  sVar9 = cm_fn_0090cfc0((int)sVar8);
  sVar8 = *(short *)(param_1 + 0x19c);
  rnd_bp = cm_fn_0090cfc0((int)sVar22);
  iVar12 = (u32)(u16)(sVar8 - sVar9) + rnd_bp;
  sVar8 = (short)iVar12 + *(short *)(param_1 + 0x29);
  local_238 = CONCAT22((short)((u32)iVar12 >> 0x10),sVar8);
  if ((*(char *)(*(int *)(param_1 + 0x19e) + 0x8ea9) == '\x04') || (local_269 != 0)) {
    iVar12 = 0;
  }
  else {
    iVar12 = cm_fn_006c87e0(param_1,((u32)&local_22d & 0xffffff00u) | (u32)*(u8 *)(param_1 + 0x27),0x6c,(u32)&local_242,
                           (u32)&local_22d,(u32)&local_23c,(u32)&local_254,(u32)&local_224,0);
  }
  cm_fn_006cfe10(param_1,0x6c,iVar12,(short)(char)local_254,0);
  if ((iVar12 != 0) && (*(short *)(param_1 + 0x19c) + 200 <= (int)(short)local_23c)) {
    uVar6 = cm_fn_006cfc60(iVar12,param_1,local_254,0x6c,(u32)(&local_22c),(u32)(&local_234),(u32)(&local_248));
    local_24c = CONCAT31((int3)((u32)local_24c >> 8),uVar6);
    if (*(char *)(*(int *)(param_1 + 0x19e) + 0x8ebb) != '\0') {
      cVar5 = *(char *)(iVar12 + 0x102);
      if (*(char *)(param_1 + 0x27) == '\0') {
        if ((('\x01' < cVar5) && (cVar5 < '\a')) &&
           (('\t' < *(char *)(iVar12 + 0x103) && (*(char *)(iVar12 + 0x103) < '\f')))) {
LAB_006fb5b7:
          cVar5 = cm_fn_006cb650(local_254);
          if ((((cVar5 != '\0') || ((char)local_248 != '\0')) ||
              (iVar13 = cm_fn_0090cfc0((int)*(short *)(iVar12 + 0x31)), iVar13 < -10)) &&
             (iVar13 = cm_fn_0090cfc0(3), iVar13 != 0)) {
            cm_fn_006d6f70(0x2168,*(u32 *)(param_1 + 0x19e),*(u8 *)(iVar12 + 0x2e),
                         *(u8 *)(iVar12 + 0x27),0xffffffff,0xffffffff,0);
          }
        }
      }
      else if (((('\x01' < cVar5) && (cVar5 < '\a')) && (-1 < *(char *)(iVar12 + 0x103))) &&
              (*(char *)(iVar12 + 0x103) < '\x02')) goto LAB_006fb5b7;
    }
    if ((char)local_24c == '\0') {
LAB_006fc096:
      if ((char)local_248 != '\0') {
        cVar5 = *(char *)(param_1 + 0x102);
        if (*(char *)(param_1 + 0x27) == '\0') {
          if ((((cVar5 < '\x02') || ('\x06' < cVar5)) || (*(char *)(param_1 + 0x103) < '\n')) ||
             ('\v' < *(char *)(param_1 + 0x103))) {
LAB_006fc0d9:
            if ((char)local_224 == '\0') goto LAB_006fc0e5;
          }
        }
        else if (((cVar5 < '\x02') || ('\x06' < cVar5)) ||
                ((*(char *)(param_1 + 0x103) < '\0' || ('\x01' < *(char *)(param_1 + 0x103)))))
        goto LAB_006fc0d9;
        local_250 = 1.4013e-45;
      }
    }
    else {
      iVar13 = cm_fn_0090cfc0(10);
      if ((iVar13 != 0) || ((char)local_224 != '\0')) {
        if ((char)local_24c != '\0') {
          cm_fn_006cfcd0(iVar12,param_1,(u32)(&local_24c),local_22c,local_234,local_224,(u32)(&local_220),local_248)
          ;
          disp_idx = (u32)((s32)(s8)local_254 - 1);
          disp_target = 0x006fb832;
          if (disp_idx <= 0x2d) {
            u8 disp_sel_fb = CM_GLOBAL(u8,0x0070013c + disp_idx);
            disp_target = CM_GLOBAL(u32,0x0070010c + 4u * disp_sel_fb);
          }
          switch(disp_target) {
          case 0x006fb7b2:
            uVar26 = 0x1ff1;
            break;
          case 0x006fb812:
            uVar26 = 0x1ff4;
            break;
          case 0x006fb749:
            uVar26 = 0x1fee;
            break;
          case 0x006fb7d2:
            uVar26 = 0x1ff0;
            break;
          case 0x006fb76c:
            uVar26 = 0x1ff2;
            break;
          case 0x006fb78f:
            uVar26 = 0x1fef;
            break;
          case 0x006fb6e0:
            uVar26 = 0x1feb;
            break;
          case 0x006fb703:
            uVar26 = 0x1fec;
            break;
          case 0x006fb726:
            uVar26 = 0x1fed;
            break;
          case 0x006fb6bd:
            uVar26 = 0x1fea;
            break;
          case 0x006fb7f2:
            uVar26 = 0x1ff3;
            break;
          case 0x006fb832:
          default:
            uVar26 = 0x1fe9;
          }
          uVar29 = *(u8 *)(param_1 + 0x27);
          uVar6 = *(u8 *)(param_1 + 0x2e);
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar2 = *(u8 *)(iVar12 + 0x27);
          uVar28 = *(u8 *)(iVar12 + 0x2e);
          cm_fn_006d6f70((char *)(uVar26),uVar11,uVar28,uVar2,uVar6,uVar29,0);
          local_14i = 0xffffffffu;
          switch((char)local_24c) {
          case '\x02':
            local_14i = 0x1ff9;
            break;
          case '\x03':
            local_14i = 0x1ff7;
            break;
          case '\x04':
            local_14i = 0x1ff8;
            break;
          case '\x05':
            local_14i = 0x1ff6;
            break;
          default:
            iVar13 = cm_fn_0090cfc0(7);
            if (iVar13 + 2 < (int)(char)local_234) {
              local_14i = 0x210a;
            }
          }
LAB_006fb8bd:
          cVar5 = (char)(long long)cm_fn_007c1e30(*(u32 *)(iVar12 + 0x6d),0xb,2,6.5f);
          if ((((((*(int *)(param_1 + 0x19e) != 0) &&
                 (*(int *)(*(int *)(param_1 + 0x19e) + 0x478e) != 0)) &&
                (((char)local_24c == '\x05' || ((char)local_24c == '\x04')))) &&
               (((((char)local_22c == '\n' || ((char)local_22c == '\x05')) ||
                 ((char)local_22c == '\v')) &&
                ((*(int **)(iVar12 + 0x69) != (int *)0x0 &&
                 (**(int **)(iVar12 + 0x69) < DAT_00ae2364)))))) &&
              ((*(int **)(param_1 + 0x69) == (int *)0x0 ||
               (**(int **)(param_1 + 0x69) < DAT_00ae2364)))) &&
             (((*(int *)(iVar12 + 0xf9) != 0 &&
               (iVar13 = cm_fn_00600a50(*(int *)(iVar12 + 0xf9),0,1,0,0), iVar13 == 0)) &&
              ((int)*(char *)(*(int *)(iVar12 + 0x69) + 0x5b) < cVar5 + 10)))) {
            cVar7 = cm_fn_0090cfc0(5);
            if (((((char)(cVar7 + ('\x0f' - cVar5)) < *(char *)(*(int *)(iVar12 + 0x6d) + 0x1c)) &&
                 (cVar7 = cm_fn_0090cfc0(5),
                 (char)(cVar7 + ('\x0f' - cVar5)) < *(char *)(*(int *)(iVar12 + 0x6d) + 0x25))) &&
                (sVar8 = cm_fn_0090cfc0(0xdac),
                (short)(sVar8 + 3000) < *(short *)(*(int *)(iVar12 + 0x6d) + 0xb))) &&
               (iVar13 = cm_fn_0090cfc0(3), iVar13 + 1 < (int)cVar5)) {
              struct cm_f6ad40_event25 {
                u32 target_club;
                u32 injury;
                u32 zero8;
                u8 zero12;
                u8 team;
                u8 zero14;
                u32 minus1;
                u16 code;
                u32 param_club;
              } __attribute__((packed)) event25;
              event25.target_club = **(u32 **)(iVar12 + 0x69);
              event25.injury = **(u32 **)(iVar12 + 0xf9);
              event25.zero8 = 0;
              event25.zero12 = 0;
              event25.team = *(u8 *)(param_1 + 0x27);
              event25.zero14 = 0;
              event25.minus1 = 0xffffffff;
              event25.code = 0x82;
              event25.param_club = **(u32 **)(param_1 + 0x69);
              cm_fn_0068d0d0((const u8 *)&event25,0x19);
            }
          }
          if ((char)local_24c == '\a') {
            sVar8 = 0x1f79;
            *(u8 *)(*(int *)(param_1 + 0x19e) + 0x8eb2) = 7;
          }
          else {
            cVar5 = *(char *)(param_1 + 0x102);
            if (*(char *)(param_1 + 0x27) == '\0') {
              if ((('\x01' < cVar5) && (cVar5 < '\a')) &&
                 (('\t' < *(char *)(param_1 + 0x103) && (*(char *)(param_1 + 0x103) < '\f')))) {
LAB_006fbb84:
                if ((s16)local_14i == -1) {
                  iVar13 = cm_fn_0090cfc0(4);
                  if (iVar13 == 0) {
                    uVar6 = *(u8 *)(param_1 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar26 = 0x20e9;
                  }
                  else {
                    if (iVar13 != 1) goto LAB_006fbbdb;
                    uVar6 = *(u8 *)(param_1 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar26 = 0x20ec;
                  }
                  cm_fn_006d6f70((char *)(uVar26),uVar11,(char *)(0xffffffff),uVar6,0xffffffff,0xffffffff,0);
                }
LAB_006fbbdb:
                sVar8 = 0x1f7a;
                *(u8 *)(*(int *)(param_1 + 0x19e) + 0x8eb2) = 5;
                *(int *)(*(int *)(param_1 + 0x19e) + 0x478a) = param_1;
                *(short *)(iVar12 + 0x35) = *(short *)(iVar12 + 0x35) + -500;
                iVar13 = cm_fn_0090cfc0((int)*(char *)(*(int *)(iVar12 + 0x69) + 0x5a));
                if (iVar13 == 0) {
                  cVar5 = cm_fn_0090cfc0(10);
                  cVar5 = (cm_fn_007172d0)(cm_neg_al((u32)cVar5),0,(u32)iVar12,cm_neg_al((u32)cVar5));
                  if (cVar5 != '\0') {
                    (cm_fn_006eecb0)((u32)iVar12,0);
                  }
                }
                goto LAB_006fba9e;
              }
            }
            else if ((('\x01' < cVar5) && (cVar5 < '\a')) &&
                    ((-1 < *(char *)(param_1 + 0x103) && (*(char *)(param_1 + 0x103) < '\x02'))))
            goto LAB_006fbb84;
            sVar8 = 0x1f79;
            *(u8 *)(*(int *)(param_1 + 0x19e) + 0x8eb2) = 6;
          }
LAB_006fba9e:
          *(u8 *)(*(int *)(param_1 + 0x19e) + 0x8ea7) = *(u8 *)(param_1 + 0x102);
          iVar13 = *(int *)(param_1 + 0x19e);
          *(u8 *)(iVar13 + 0x8ea8) = *(u8 *)(param_1 + 0x103);
          uVar16 = (u32)((u32)iVar13 >> 8);
          *(u8 *)(*(int *)(param_1 + 0x19e) + 0x8eae) = *(u8 *)(param_1 + 0x27);
          *(u32 *)(*(int *)(param_1 + 0x19e) + 0xf582) = 0;
          if (sVar8 == 0x1f7a) {
            cm_fn_006d6f70(0x1f7a,*(u32 *)(param_1 + 0x19e),0xffffffff,
                         CONCAT31(uVar16,*(u8 *)(param_1 + 0x27)),0xffffffff,0xffffffff,0);
            uVar16 = extraout_var;
          }
          if (-1 < (s16)local_14i) {
            if ((((char)local_254 == ',') || ((char)local_254 == '/')) && ((char)local_248 != '\0'))
            {
              if ((char)local_254 == '/') {
                uVar11 = 0x21da;
              }
              else {
                uVar11 = 0x21d9;
              }
              cm_fn_006d6f70(uVar11,*(u32 *)(param_1 + 0x19e),
                           CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e)),
                           *(u8 *)(param_1 + 0x27),
                           CONCAT31(uVar16,*(u8 *)(iVar12 + 0x2e)),
                           *(u8 *)(iVar12 + 0x27),0);
              if ((((char)local_24c == '\x06') || ((char)local_24c == '\x03')) ||
                 (((char)local_24c == '\x04' || (((char)local_24c == '\x05' || (sVar8 == 0x1f7a)))))
                 ) {
                *(u8 *)(iVar12 + 0x16) = 1;
              }
            }
            iVar13 = cm_fn_0090cfc0(4);
            if (iVar13 == 0) {
              iVar13 = cm_fn_0090cfc0((int)(char)local_234);
              iVar15 = cm_fn_0090cfc0(0x14);
              if (iVar15 < iVar13) {
                iVar13 = *(int *)(param_1 + 0x19e);
                if (*(char *)(iVar12 + 0x27) == '\0') {
                  iVar15 = *(int *)(*(int *)(iVar13 + 0x4792) + 0x20);
                }
                else {
                  iVar15 = *(int *)(*(int *)(iVar13 + 0x4792) + 0x1c);
                }
                if (*(int *)(iVar15 + 0x53) != 0) {
                  if (*(char *)(iVar12 + 0x27) == '\0') {
                    iVar15 = *(int *)(*(int *)(iVar13 + 0x4792) + 0x20);
                  }
                  else {
                    iVar15 = *(int *)(*(int *)(iVar13 + 0x4792) + 0x1c);
                  }
                  if (*(char *)(*(int *)(iVar15 + 0x53) + 0x77) == '\b') {
                    cm_fn_006d6f70((char *)(0x20f5),iVar13,0,0,0xffffffff,0xffffffff,0);
                  }
                }
              }
              cm_fn_006d6f70(0x2109,*(u32 *)(param_1 + 0x19e),*(u8 *)(iVar12 + 0x2e),
                           *(u8 *)(iVar12 + 0x27),0xffffffff,0xffffffff,0);
            }
            cm_fn_006d6f70((u16)local_14i,*(u32 *)(param_1 + 0x19e),*(u8 *)(iVar12 + 0x2e),
                         *(u8 *)(iVar12 + 0x27),0xffffffff,0xffffffff,0);
            if (((((char)local_24c == '\x06') || ((char)local_24c == '\x03')) ||
                ((char)local_24c == '\x04')) || ((char)local_24c == '\x05')) {
              cm_fn_006cda20((char *)(iVar12),0);
            }
          }
          if (sVar8 != 0x1f7a) {
            iVar13 = cm_fn_006ceb90(*(u8 *)(param_1 + 0x27),
                                  *(u8 *)(*(int *)(param_1 + 0x19e) + 0x8eb2),0);
            if (iVar13 == 0) {
              cVar5 = *(char *)(param_1 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar6 = 0xff;
              sVar22 = sVar8;
LAB_006fbef4:
              cm_fn_006d6f70(sVar22,uVar11,uVar6,cVar5,0xffffffff,0xffffffff,0);
            }
            else {
              if ((char)local_24c == '\a') {
                uVar6 = *(u8 *)(iVar13 + 0x2e);
                sVar22 = 0x21e2;
              }
              else {
                uVar6 = 0xff;
                sVar22 = sVar8;
              }
              cm_fn_006d6f70(sVar22,*(u32 *)(param_1 + 0x19e),uVar6,
                           *(u8 *)(param_1 + 0x27),0xffffffff,0xffffffff,0);
              if ((sVar8 == 0x1f79) && ((char)local_248 == '\0')) {
                if ((char)local_24c != '\a') {
                  if (((*(char *)(param_1 + 0x102) < '\x02') ||
                      ('\x06' < *(char *)(param_1 + 0x102))) &&
                     (((cVar5 = *(char *)(param_1 + 0x27), cVar5 == '\x01' &&
                       (*(char *)(param_1 + 0x103) < '\x04')) ||
                      ((cVar5 == '\0' && ('\a' < *(char *)(param_1 + 0x103))))))) {
                    uVar6 = *(u8 *)(iVar13 + 0x2e);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    sVar22 = 0x21df;
                  }
                  else {
                    cVar5 = *(char *)(param_1 + 0x27);
                    if (((cVar5 != '\x01') || ('\x03' < *(char *)(param_1 + 0x103))) &&
                       ((cVar5 != '\0' || (*(char *)(param_1 + 0x103) < '\b')))) goto LAB_006fbeff;
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar6 = *(u8 *)(iVar13 + 0x2e);
                    sVar22 = 0x21e0;
                  }
                  goto LAB_006fbef4;
                }
                cVar5 = *(char *)(param_1 + 0x27);
                if (((cVar5 == '\x01') && (cVar7 = *(char *)(param_1 + 0x103), cVar7 < '\x04')) ||
                   ((cVar5 == '\0' && (cVar7 = *(char *)(param_1 + 0x103), '\a' < cVar7)))) {
                  cVar1 = *(char *)(param_1 + 0x102);
                  if (cVar5 == '\0') {
                    if (((cVar1 < '\x02') || ('\x06' < cVar1)) || ((cVar7 < '\n' || ('\v' < cVar7)))
                       ) {
LAB_006fbe61:
                      uVar6 = *(u8 *)(iVar13 + 0x2e);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      sVar22 = 0x21e1;
                      goto LAB_006fbef4;
                    }
                  }
                  else if ((((cVar1 < '\x02') || ('\x06' < cVar1)) || (cVar7 < '\0')) ||
                          ('\x01' < cVar7)) goto LAB_006fbe61;
                }
              }
            }
          }
LAB_006fbeff:
          cVar5 = cm_fn_006cb650(local_254);
          if (cVar5 != '\0') goto LAB_006fc07e;
          if ((char)local_248 == '\0') {
            iVar13 = cm_fn_0090cfc0(9);
            if (iVar13 == 0) {
              cm_fn_006d6f70(0x20df,*(u32 *)(param_1 + 0x19e),0xffffffff,
                           *(char *)(param_1 + 0x27) == '\0',0xffffffff,0xffffffff,0);
              iVar13 = cm_fn_0090cfc0(3);
              if (iVar13 == 0) {
                cm_fn_006d6f70(0x20e0,*(u32 *)(param_1 + 0x19e),0xffffffff,
                             *(char *)(param_1 + 0x27) == '\0',0xffffffff,0xffffffff,0);
              }
              if (((((char)local_24c == '\x06') || ((char)local_24c == '\x03')) ||
                  (((char)local_24c == '\x04' || (((char)local_24c == '\x05' || (sVar8 == 0x1f7a))))
                  )) && (iVar13 = cm_fn_0090cfc0(2), iVar13 == 0)) {
                cVar5 = *(char *)(param_1 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                goto LAB_006fc051;
              }
            }
          }
          else {
            cm_fn_006d6f70(0x20dd,*(u32 *)(param_1 + 0x19e),*(u8 *)(param_1 + 0x2e),
                         *(u8 *)(param_1 + 0x27),0xffffffff,0xffffffff,0);
            if (((char)local_24c == '\x04') || ((char)local_24c == '\x05')) {
              *(u8 *)(iVar12 + 0x16) = 1;
            }
            if ((((((char)local_24c == '\x06') || ((char)local_24c == '\x03')) ||
                 ((char)local_24c == '\x04')) || (((char)local_24c == '\x05' || (sVar8 == 0x1f7a))))
               && (iVar13 = cm_fn_0090cfc0(2), iVar13 == 0)) {
              cVar5 = *(char *)(param_1 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
LAB_006fc051:
              cm_fn_006d6f70((char *)(0x20d9),uVar11,(char *)(0xffffffff),cVar5 == '\0',0xffffffff,0xffffffff,0);
            }
          }
          cm_fn_006bb8d0((void *)(iVar12),local_220.f);
          (cm_fn_00716e10)((u32)iVar12, 0);   /* 0x006fc077: receiver is EBP (fn_006c87e0 result) */
LAB_006fc07e:
          *(short *)(iVar12 + 0x35) = *(short *)(iVar12 + 0x35) + -0x19;
          return false;
        }
        goto LAB_006fc096;
      }
      cm_fn_006bb9a0((short)(char)local_254,iVar12,param_1,0,local_24c,
                   *(u8 *)(param_1 + 0x102),*(u8 *)(param_1 + 0x103),local_22c,
                   local_234);
    }
LAB_006fc0e5:
    *(short *)(iVar12 + 0x198) = (short)(char)local_254;
    *(char *)(iVar12 + 4) = *(char *)(iVar12 + 4) + '\x01';
    uVar14 = cm_fn_006c38c0_self(iVar12);
    if (((uVar14 & 0x30) == 0) || (uVar10 = cm_fn_006c38c0_self(iVar12), (uVar10 & 0x880) == 0)) {
      *(short *)(iVar12 + 0x35) = *(short *)(iVar12 + 0x35) + -0x46;
    }
    else {
      *(short *)(iVar12 + 0x35) = *(short *)(iVar12 + 0x35) + -0x3b;
    }
    cVar5 = cm_fn_006cb650(local_254);
    if (((cVar5 == '\0') && ((char)local_248 == '\0')) &&
       (iVar13 = cm_fn_0090cfc0((int)*(short *)(iVar12 + 0x31)), -0xb < iVar13)) {
LAB_006fc17d:
      disp_idx = (u32)((s32)(s8)local_254 - 1);
      disp_target = 0x006fc501;
      if (disp_idx <= 0x2d) {
        u8 disp_sel_fc = CM_GLOBAL(u8,0x00700198 + disp_idx);
        disp_target = CM_GLOBAL(u32,0x0070017c + 4u * disp_sel_fc);
      }
      switch(disp_target) {
      case 0x006fb88b:
        local_14i = 0x1ff9;
        goto LAB_006fb8bd;
      case 0x006fb881:
        local_14i = 0x1ff7;
        goto LAB_006fb8bd;
      case 0x006fb895:
        local_14i = 0x1ff8;
        goto LAB_006fb8bd;
      case 0x006fb877:
        local_14i = 0x1ff6;
        goto LAB_006fb8bd;
      case 0x006fc19b:
        iVar13 = cm_fn_0070d430_self(iVar12,local_23c + -200);
        if (iVar13 == 0) {
          return false;
        }
        goto LAB_006fc501;
      case 0x006fc443:
        uVar26 = 0x1f62;
        goto LAB_006fc4f6;
      case 0x006fc466:
        uVar26 = 0x2150;
        goto LAB_006fc4f6;
      case 0x006fc420:
        uVar26 = 0x1f61;
        goto LAB_006fc4f6;
      case 0x006fc486:
        uVar26 = 0x1f64;
        goto LAB_006fc4f6;
      case 0x006fc4a6:
        iVar13 = cm_fn_0090cfc0(6);
        fVar24 = (long double)iVar13 + (long double)*(float *)(iVar12 + 0xad) +
                 (long double)CM_GLOBAL(float,0x969584);
        uVar26 = 0x1f5d;
        if (!(fVar24 >= (long double)*(float *)(param_1 + 0xad))) {
          uVar26 = 0x2164;
        }
        goto LAB_006fc4f6;
      case 0x006fc501:
      default:
        goto LAB_006fc501;
      }
LAB_006fc4f6:
      cm_fn_006d6f70((char *)uVar26,*(u32 *)(param_1 + 0x19e),*(u8 *)(iVar12 + 0x2e),
                     *(u8 *)(iVar12 + 0x27),*(u8 *)(param_1 + 0x2e),*(u8 *)(param_1 + 0x27),0);
      goto LAB_006fc501;
    }
    else {
      cVar5 = *(char *)(iVar12 + 0x102);
      if (*(char *)(iVar12 + 0x27) != '\x01') {
        if (((('\x01' < cVar5) && (cVar5 < '\a')) && (-1 < *(char *)(iVar12 + 0x103))) &&
           (*(char *)(iVar12 + 0x103) < '\x02')) goto LAB_006fc1da;
        goto LAB_006fc17d;
      }
      if (((cVar5 < '\x02') || ('\x06' < cVar5)) ||
         ((*(char *)(iVar12 + 0x103) < '\n' || ('\v' < *(char *)(iVar12 + 0x103)))))
      goto LAB_006fc17d;
LAB_006fc1da:
      iVar13 = cm_fn_0090cfc0(2);
      if (iVar13 != 0) goto LAB_006fc17d;
      disp_idx = (u32)((s32)(s8)local_254 - 1);
      disp_target = 0x006fc37b;
      if (disp_idx <= 0x2d) {
        u8 disp_sel_fd = CM_GLOBAL(u8,0x007001f8 + disp_idx);
        disp_target = CM_GLOBAL(u32,0x007001c8 + 4u * disp_sel_fd);
      }
      switch(disp_target) {
      case 0x006fc2fb:
        uVar26 = 0x1ff1;
        break;
      case 0x006fc35b:
        uVar26 = 0x1ff4;
        break;
      case 0x006fc292:
        uVar26 = 0x1fee;
        break;
      case 0x006fc31b:
        uVar26 = 0x1ff0;
        break;
      case 0x006fc2b5:
        uVar26 = 0x1ff2;
        break;
      case 0x006fc2d8:
        uVar26 = 0x1fef;
        break;
      case 0x006fc229:
        uVar26 = 0x1feb;
        break;
      case 0x006fc24c:
        uVar26 = 0x1fec;
        break;
      case 0x006fc26f:
        uVar26 = 0x1fed;
        break;
      case 0x006fc206:
        uVar26 = 0x1fea;
        break;
      case 0x006fc33b:
        uVar26 = 0x1ff3;
        break;
      case 0x006fc37b:
      default:
        uVar26 = 0x1fe9;
      }
      uVar29 = *(u8 *)(param_1 + 0x27);
      uVar6 = *(u8 *)(param_1 + 0x2e);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar2 = *(u8 *)(iVar12 + 0x27);
      uVar28 = *(u8 *)(iVar12 + 0x2e);
      cm_fn_006d6f70((char *)(uVar26),uVar11,uVar28,uVar2,uVar6,uVar29,0);
      uVar11 = cm_fn_0090cfc0(0x32);
      switch(uVar11) {
      case 0:
      case 2:
      case 3:
      case 4:
      case 5:
        uVar11 = *(u32 *)(param_1 + 0x19e);
        bVar23 = *(char *)(iVar12 + 0x27) == '\0';
        uVar26 = 0x20eb;
        break;
      case 1:
        uVar11 = *(u32 *)(param_1 + 0x19e);
        bVar23 = *(char *)(iVar12 + 0x27) == '\0';
        uVar26 = 0x20ea;
        break;
      default:
        uVar11 = *(u32 *)(param_1 + 0x19e);
        bVar23 = *(char *)(iVar12 + 0x27) == '\0';
        uVar26 = 0x20e8;
      }
      cm_fn_006d6f70((char *)(uVar26),uVar11,(char *)(0xffffffff),bVar23,0xffffffff,0xffffffff,0);
    }
LAB_006fc501:
    (cm_fn_006f0630)((u32)iVar12,0);
    sVar8 = (short)(local_23c + -400);
    *(short *)(iVar12 + 0x19c) = sVar8;
    if (sVar8 < 0xc9) {
      if (sVar8 < -200) {
        *(u16 *)(iVar12 + 0x19c) = 0xff38;
      }
    }
    else {
      *(u16 *)(iVar12 + 0x19c) = 200;
    }
    bVar23 = false;
    sVar8 = 100;
    if ((char)local_254 == '\x13') {
      sVar8 = 400;
    }
    else if (((char)local_254 == '!') || ((char)local_254 == '-')) {
      sVar8 = 0xfa;
    }
    if (((*(short *)(iVar12 + 0x19c) < sVar8) &&
        (cVar5 = *(char *)(*(int *)(param_1 + 0x19e) + 0x8ea9), cVar5 != '\x04')) && (cVar5 != -1))
    {
      cm_fn_006cd770(*(u8 *)(param_1 + 0x102),
                   CONCAT31((int3)((u32)(local_23c + -400) >> 8),*(u8 *)(param_1 + 0x103)),
                   1,*(char *)(param_1 + 0x27) == '\0',0,1,0);
      if (*(char *)(*(int *)(param_1 + 0x19e) + 0x8eb2) == '\0') {
        cVar5 = *(char *)(iVar12 + 0x10d);
        cVar7 = *(char *)(iVar12 + 0x10c);
        iVar13 = cm_fn_0090cfc0(10);
        iVar15 = cm_fn_0090cfc0(10);
        uVar6 = cm_fn_0090cfc0((3 - (u32)(iVar13 < cVar5)) - (u32)(iVar15 < cVar7));
        *(u8 *)(iVar12 + 0x2b) = uVar6;
        bVar23 = true;
      }
      else if (local_250 != 0.0) {
        cm_fn_00716c90();
      }
    }
    else {
      iVar13 = *(int *)(param_1 + 0x19e);
      if (*(char *)(iVar13 + 0x8ea9) < '\x04') {
        if (-1 < *(char *)(iVar13 + 0x8ea9)) {
          *(u8 *)(iVar13 + 0x8ea9) = 0;
        }
        uVar16 = (u32)((u32)iVar13 >> 8);
        if ((*(char *)(iVar12 + 0x27) == '\0') &&
           (*(char *)(*(int *)(param_1 + 0x19e) + 0x8ea9) != -1)) {
          cVar5 = *(char *)(param_1 + 0x103);
          uVar11 = CONCAT31(uVar16,cVar5);
          if (cVar5 < '\t') {
            iVar13 = cVar5 + 3;
            uVar14 = CONCAT31((int3)((u32)iVar13 >> 8),*(u8 *)(param_1 + 0x102));
          }
          else {
            iVar13 = 0xb;
            uVar14 = (u32)*(u8 *)(param_1 + 0x102);
          }
        }
        else {
          cVar5 = *(char *)(param_1 + 0x103);
          uVar11 = CONCAT31(uVar16,cVar5);
          if (cVar5 < '\x04') {
            iVar13 = 0;
          }
          else {
            iVar13 = cVar5 + -3;
          }
          uVar14 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x102));
        }
        cm_fn_006f4920(uVar14,uVar11,4,iVar13);
        sVar8 = *(short *)(*(int *)(param_1 + 0x19e) + 0x8ed0);
        cVar5 = ((char)((int)sVar8 / 0xb) + (char)(sVar8 >> 7)) -
                (char)((long long)(int)sVar8 * 0x2e8ba2e9 >> 0x3f);
        if ((char)local_254 == '\x15') {
          if (*(u8 *)(iVar12 + 7) == 0) {
            local_250 = 0.0;
          }
          else {
            local_250 = (float)*(u8 *)(iVar12 + 8) / (float)*(u8 *)(iVar12 + 7);
          }
          cVar7 = cm_fn_0090cfc0(0x14);
          if ((char)(cVar7 + '7') < cVar5) {
            cVar5 = *(char *)(iVar12 + 0x27);
            if (cVar5 == '\0') {
              cVar7 = *(char *)(*(int *)(iVar12 + 0x19e) + 0xf5f3);
            }
            else {
              cVar7 = *(char *)(*(int *)(iVar12 + 0x19e) + 0xf5bd);
            }
            if (((((cVar7 == '\0') && (0.725 < local_250)) && (3 < *(u8 *)(iVar12 + 8))) &&
                ((*(char *)(iVar12 + 9) != '\0' && (0x1a5e < *(short *)(iVar12 + 0x35))))) &&
               (*(char *)(iVar12 + 0xfd) == '\0')) {
              uVar6 = *(u8 *)(param_1 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar28 = *(u8 *)(param_1 + 0x2e);
              uVar29 = *(u8 *)(iVar12 + 0x2e);
              uVar26 = 0x21ce;
LAB_006fc855:
              cm_fn_006d6f70((char *)(uVar26),uVar11,uVar29,cVar5,uVar28,uVar6,0);
              *(u8 *)(iVar12 + 0xfd) = 1;
            }
          }
        }
        else {
          if (*(u8 *)(iVar12 + 4) == 0) {
            local_250 = 0.0;
          }
          else {
            local_250 = (float)*(u8 *)(iVar12 + 5) / (float)*(u8 *)(iVar12 + 4);
          }
          cVar7 = cm_fn_0090cfc0(0x14);
          if ((char)(cVar7 + 'A') < cVar5) {
            cVar5 = *(char *)(iVar12 + 0x27);
            if (cVar5 == '\0') {
              cVar7 = *(char *)(*(int *)(iVar12 + 0x19e) + 0xf5f3);
            }
            else {
              cVar7 = *(char *)(*(int *)(iVar12 + 0x19e) + 0xf5bd);
            }
            if (((cVar7 == '\0') && (0.725 < local_250)) &&
               ((1 < *(u8 *)(iVar12 + 6) &&
                ((0x1a5e < *(short *)(iVar12 + 0x35) && (*(char *)(iVar12 + 0xfd) == '\0')))))) {
              uVar6 = *(u8 *)(param_1 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar28 = *(u8 *)(param_1 + 0x2e);
              uVar29 = *(u8 *)(iVar12 + 0x2e);
              uVar26 = 0x21cd;
              goto LAB_006fc855;
            }
          }
        }
      }
    }
    *(char *)(iVar12 + 5) = *(char *)(iVar12 + 5) + '\x01';
    if (*(int *)(iVar12 + 0x19e) == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = cm_fn_006c38c0(iVar12);
    }
    if ((uVar14 & 4) == 0) {
      if (*(int *)(iVar12 + 0x19e) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = cm_fn_006c38c0(iVar12);
      }
      if ((uVar14 & 2) == 0) {
        *(short *)(iVar12 + 0x35) =
             *(short *)(iVar12 + 0x35) + ((-(u16)bVar23 & 0xffb0) + 200) * 2;
        goto LAB_006fc8cf;
      }
    }
    *(short *)(iVar12 + 0x35) = *(short *)(iVar12 + 0x35) + (-(u16)bVar23 & 0xffb0) + 200;
LAB_006fc8cf:
    *(char *)(param_1 + 0x2b) = *(char *)(param_1 + 0x2b) + local_242;
    iVar13 = (int)*(char *)(iVar12 + 0x103) - (int)(char)(-(*(char *)(iVar12 + 0x27) != '\0') & 0xb)
    ;
    bVar20 = (u8)(iVar13 >> 0x1f);
    iVar15 = *(char *)(iVar12 + 0x102) + -4;
    bVar4 = (u8)(iVar15 >> 0x1f);
    if (((*(float *)(&DAT_00a15e44 +
                    ((char)(((u8)iVar13 ^ bVar20) - bVar20) * 9 +
                    (int)(char)(((u8)iVar15 ^ bVar4) - bVar4)) * 4) <= 1.0) ||
        (cVar5 = cm_fn_006cd5f0(iVar12), cVar5 != '\0')) && (0 < *(short *)(param_1 + 0x29))) {
      *(char *)(iVar12 + 6) = *(char *)(iVar12 + 6) + '\x01';
    }
    if (!bVar23) {
      return false;
    }
    iVar13 = cm_fn_0090cfc0(7);
    if (iVar13 != 0) {
      return false;
    }
    cm_fn_006d6f70(0x1f41,*(u32 *)(param_1 + 0x19e),*(u8 *)(iVar12 + 0x2e),
                 *(u8 *)(iVar12 + 0x27),0xffffffff,0xffffffff,0);
    return false;
  }
  cVar5 = *(char *)(param_1 + 0x102);
  if (*(char *)(param_1 + 0x27) == '\0') {
    if (((cVar5 < '\x02') || ('\x06' < cVar5)) ||
       ((*(char *)(param_1 + 0x103) < '\n' || ('\v' < *(char *)(param_1 + 0x103))))) {
LAB_006fc9ce:
      iVar12 = cm_fn_0090cfc0((int)*(short *)(param_1 + 0x31));
      if (iVar12 < -10) {
        fVar3 = (float)((long double)*(float *)(param_1 + 0x1a2) *
                        (long double)CM_GLOBAL(float,0x96d3b8));
        *(float *)(param_1 + 0x1a2) = fVar3;
        cVar5 = *(char *)(*(int *)(param_1 + 0x69) + 0x5d);
        local_250 = (float)((0x19 - cVar5) * 2);
        if (fVar3 <= local_250) {
          fVar3 = local_250;
        }
        *(float *)(param_1 + 0x1a2) = fVar3;
        if (100.0 < fVar3) {
          *(u32 *)(param_1 + 0x1a2) = 0x42c80000;
        }
        cm_fn_006d6f70(0x211d,*(u32 *)(param_1 + 0x19e),0xffffffff,
                     CONCAT31(cVar5 >> 7,*(char *)(param_1 + 0x27) == '\0'),0xffffffff,0xffffffff,0)
        ;
        iVar12 = cm_fn_0090cfc0(*(char *)(*(int *)(param_1 + 0x69) + 0x5a) * 0x14 + 10);
        if (iVar12 == 0) {
          cVar5 = cm_fn_0090cfc0(3);
          cVar5 = cm_fn_007172d0(cVar5);
          if (cVar5 != '\0') {
            cm_fn_006eecb0((u32)param_1,0);
          }
        }
      }
    }
  }
  else if ((((cVar5 < '\x02') || ('\x06' < cVar5)) || (*(char *)(param_1 + 0x103) < '\0')) ||
          ('\x01' < *(char *)(param_1 + 0x103))) goto LAB_006fc9ce;
  *(int *)(*(int *)(param_1 + 0x19e) + 0xf576) = param_1;
  *(u16 *)(*(int *)(param_1 + 0x19e) + 0x8d4a) = (u16)local_240;
  *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  iVar12 = cm_fn_0090cfc0(*(char *)(*(int *)(param_1 + 0x69) + 0x5a) * 0x14 + 10);
  if (iVar12 == 0) {
    cVar5 = cm_fn_0090cfc0(3);
    cVar5 = cm_fn_007172d0(cVar5);
    if (cVar5 != '\0') {
      cm_fn_006eecb0((u32)param_1,0);
    }
  }
  iVar12 = *(int *)(param_1 + 0x19e);
  if (*(int *)(iVar12 + 0xf582) != 0) {
    local_258 = (int)*(char *)(iVar12 + 0x1a7);
    *(u32 *)(iVar12 + 0x4786) = 0;
    *(u8 *)(*(int *)(param_1 + 0x19e) + 0x8eae) = 0xff;
    *(u32 *)(*(int *)(param_1 + 0x19e) + 0xf582) = 0;
    *(u8 *)(*(int *)(param_1 + 0x19e) + 0x1a7) = 0;
    *(u16 *)(param_1 + 0x29) = 0;
    *(u16 *)(param_1 + 0x19c) = 0;
  }
  iVar12 = *(int *)(param_1 + 0x19e);
  *(short *)(iVar12 + 0x8ed6) = sVar8 - (short)local_23c;
  *(char *)(iVar12 + 0x8eb9) = (char)param_2;
  *(char *)(iVar12 + 0x8ea6) = (char)param_3;
  local_240 = (int)*(char *)(*(int *)(param_1 + 0x19e) + 0x8ea9);
  local_268 = (float)((long double)local_240 * (long double)CM_GLOBAL(double,0x968e80) +
                      (long double)CM_GLOBAL(double,0x967890));
  switch(*(u8 *)(*(int *)(param_1 + 0x19e) + 0x4756)) {
  case 1:
    local_268 = local_268 * CM_GLOBAL(float,0x96d7bc);
    break;
  case 2:
    local_268 = local_268 * CM_GLOBAL(float,0x96d3d4);
    break;
  case 3:
    local_268 = local_268 * CM_GLOBAL(float,0x96d7b8);
    break;
  case 4:
    local_268 = local_268 * CM_GLOBAL(float,0x96d7b4);
  }
  uVar11 = (u32)(long long)((long double)local_268 * (long double)local_268 *
                            (long double)CM_GLOBAL(float,0x968a78));
  iVar12 = cm_fn_0090cfc0(uVar11);
  uVar14 = (u32)(short)local_23c;
  uVar21 = (int)sVar8 - uVar14;
  if ((int)uVar21 < iVar12) {
    cVar5 = (char)(long long)(((long double)local_268 * (long double)local_264 +
                               (long double)CM_GLOBAL(double,0x967890)) *
                              (long double)CM_GLOBAL(double,0x968968));
    iVar12 = (int)cVar5;
    cVar5 = cm_fn_0090cfc0(iVar12);
    cVar7 = cm_fn_0090cfc0(iVar12);
    bVar20 = ((u8)param_7 - cVar5) + cVar7;
    uVar21 = CONCAT31((int3)(uVar21 >> 8),bVar20);
    local_240 = CONCAT31((int3)((u32)local_240 >> 8),bVar20);
    if (((*(int *)(param_1 + 0x19e) == 0) || (sVar22 = cm_fn_006c38c0(param_1), sVar22 != 1)) ||
       (iVar13 = cm_fn_0090cfc0((*(short *)(param_1 + 0x29) + 400) * 0x32), iVar13 == 0)) {
      local_241 = cm_fn_0090cfc0(iVar12);
      local_241 = (char)param_8 - local_241;
      cVar5 = cm_fn_0090cfc0(iVar12);
      uVar14 = CONCAT31((int3)((u32)extraout_ECX_00 >> 8),local_241 + cVar5);
    }
    else {
      uVar14 = CONCAT31((int3)((u32)extraout_ECX >> 8),(char)param_8);
    }
    cVar5 = (char)uVar14;
    {
      union { u32 u; float f; } t268;
      t268.f = local_268;
      t268.u = CONCAT31((int3)(t268.u >> 8),cVar5);
      local_268 = t268.f;
    }
    if ((bVar20 != (u8)param_7) || (cVar5 != (char)param_8)) {
      if (param_6 != 0) {
        if ((*(int *)(param_1 + 0x19e) == 0) || (sVar22 = cm_fn_006c38c0(param_1), sVar22 != 1)) {
          cVar7 = *(char *)(param_1 + 0x27);
          if ((((cVar7 == '\x01') && ('\x05' < (char)param_3)) ||
              ((cVar7 == '\0' && ((char)param_3 < '\x06')))) &&
             (((cVar7 == '\x01' && ('\x05' < cVar5)) || ((cVar7 == '\0' && (cVar5 < '\x06')))))) {
            *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -0x6e;
          }
        }
        else {
          *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -0x32;
        }
        if ((((param_4 == '\b') || (param_4 == '\a')) || (param_4 == '^')) || (param_4 == '\x06')) {
          *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -0xf;
        }
        else {
          *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -100;
        }
      }
      param_8 = uVar14 & 0xff;
      param_7 = (u32)bVar20;
      {
        union { float f; u32 u; } pass268;
        pass268.f = local_268;
        fVar24 = (long double)cm_fn_006cc4e0(param_2,param_3,local_240,pass268.u);
      }
      local_264 = (float)fVar24;
      uVar14 = extraout_ECX_01;
    }
  }
  if (param_6 == 0) {
    *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -0x24;
  }
  else if ((*param_5 == '\0') ||
          (cVar5 = cm_fn_006cb930(*(u8 *)(param_1 + 0x27),param_8), cVar5 == '\0')) {
    uVar14 = 0;
    if ((*(int *)(param_1 + 0x19e) == 0) ||
       (sVar22 = cm_fn_006c38c0(param_1), uVar14 = extraout_ECX_03, sVar22 != 1)) {
      cVar5 = *(char *)(param_1 + 0x27);
      if ((((cVar5 == '\x01') && ('\x05' < (char)param_3)) ||
          ((cVar5 == '\0' && ((char)param_3 < '\x06')))) &&
         (((cVar5 == '\x01' && ('\x05' < (char)param_8)) ||
          ((cVar5 == '\0' && ((char)param_8 < '\x06')))))) {
        *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -100;
      }
    }
    else {
      *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -0x42;
    }
    if (((param_4 == '\b') || (param_4 == '\a')) || (param_4 == '\x06')) goto LAB_006fcdf0;
    *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -0x48;
  }
  else {
    uVar14 = 0;
    if ((*(int *)(param_1 + 0x19e) == 0) ||
       (sVar22 = cm_fn_006c38c0(param_1), uVar14 = extraout_ECX_02, sVar22 != 1)) {
LAB_006fcdf0:
      *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -0x14;
    }
    else {
      *(short *)(param_1 + 0x35) = *(short *)(param_1 + 0x35) + -0xd;
    }
  }
  sVar22 = *(short *)(param_1 + 0x198);
  if (((sVar22 == 0x12) || (sVar22 == 0x11)) || ((sVar22 == 0x10 || (sVar22 == 0xf)))) {
LAB_006fd2a6:
    if (((param_4 == '\b') || (param_4 == '\x06')) || ((param_4 == '\a' || (param_4 == '^'))))
    goto LAB_006fd5bf;
    uVar18 = uVar21 & 0xffffff00;
    if (((param_6 != 0) && (uVar14 = 0, *(int *)(param_6 + 0x19e) != 0)) &&
       (sVar22 = cm_fn_006c38c0(param_6), uVar14 = extraout_ECX_09, sVar22 == 1)) {
      uVar18 = CONCAT31((int3)(uVar21 >> 8),0x80);
    }
    cVar5 = *(char *)(param_1 + 0x27);
    uVar16 = (u32)(uVar14 >> 8);
    if (((cVar5 == '\0') && ((char)param_3 < (char)param_8)) ||
       ((cVar5 == '\x01' && ((char)param_8 < (char)param_3)))) {
      uVar18 = uVar18 | 1;
    }
    else if (((cVar5 == '\0') && ((char)param_8 < (char)param_3)) ||
            ((cVar5 == '\x01' && ((char)param_3 < (char)param_8)))) {
      uVar18 = uVar18 | 8;
    }
    iVar12 = (int)(char)param_8;
    local_250 = (float)(int)(char)param_3;
    uVar14 = (iVar12 - (int)local_250) >> 0x1f;
    iVar13 = ((iVar12 - (int)local_250) ^ uVar14) - uVar14;
    if (iVar13 < 2) {
      if ((((cVar5 == '\0') && ((char)(u8)param_7 < (char)param_2)) ||
          ((*(char *)(param_1 + 0x27) == '\x01' && ((char)param_2 < (char)(u8)param_7)))) &&
         (uVar14 = ((int)(char)(u8)param_7 - (int)(char)param_2) >> 0x1f,
         iVar13 <= (int)((((int)(char)(u8)param_7 - (int)(char)param_2) ^ uVar14) - uVar14))) {
        uVar18 = uVar18 | 2;
      }
      else if ((((*(char *)(param_1 + 0x27) == '\0') && ((char)param_2 < (char)(u8)param_7)) ||
               ((*(char *)(param_1 + 0x27) == '\x01' && ((char)(u8)param_7 < (char)param_2)))) &&
              (uVar14 = ((int)(char)(u8)param_7 - (int)(char)param_2) >> 0x1f,
              iVar13 <= (int)((((int)(char)(u8)param_7 - (int)(char)param_2) ^ uVar14) - uVar14))) {
        uVar18 = uVar18 | 4;
      }
    }
    cVar5 = *(char *)(param_1 + 0x27);
    iVar13 = CONCAT31(uVar16,cVar5);
    cVar7 = *(char *)(param_1 + 0x102);
    if (cVar5 == '\0') {
      if (((cVar7 < '\x02') || ('\x06' < cVar7)) ||
         ((*(char *)(param_1 + 0x103) < '\n' || ('\v' < *(char *)(param_1 + 0x103))))) {
LAB_006fd3e2:
        cVar5 = cm_fn_006cb960(CONCAT31(uVar16,cVar5 == '\0'),param_7,param_8);
        iVar13 = extraout_ECX_10;
        if (cVar5 != '\0') {
          uVar18 = uVar18 | 0x10;
        }
      }
    }
    else if ((((cVar7 < '\x02') || ('\x06' < cVar7)) || (*(char *)(param_1 + 0x103) < '\0')) ||
            ('\x01' < *(char *)(param_1 + 0x103))) goto LAB_006fd3e2;
    cVar5 = *(char *)(param_1 + 0x27);
    if ((((cVar5 == '\x01') && (*(char *)(param_1 + 0x103) < '\x03')) ||
        ((cVar5 == '\0' &&
         (('\b' < *(char *)(param_1 + 0x103) || (iVar13 = iVar12, (int)local_250 + 3 < iVar12))))))
       || ((cVar5 == '\x01' && (iVar13 = iVar12, iVar12 < (int)local_250 + -3)))) {
      cVar5 = cm_fn_006cb910(param_7);
      if (cVar5 != '\0') {
        iVar13 = CONCAT31((int3)((u32)extraout_ECX_11 >> 8),(u8)param_7);
        if ((((*(char *)(param_1 + 0x27) == '\0') &&
             ((char)(u8)param_7 < *(char *)(param_1 + 0x102))) && ((char)(u8)param_7 < '\x02'))
           || (((*(char *)(param_1 + 0x27) == '\x01' &&
                (*(char *)(param_1 + 0x102) < (char)(u8)param_7)) &&
               ('\x06' < (char)(u8)param_7)))) {
          uVar18 = uVar18 | 0x20;
          goto LAB_006fd4de;
        }
      }
      cVar5 = cm_fn_006cb910(param_7);
      iVar13 = extraout_ECX_12;
      if (cVar5 != '\0') {
        iVar13 = CONCAT31((int3)((u32)extraout_ECX_12 >> 8),(u8)param_7);
        if ((((*(char *)(param_1 + 0x27) == '\0') &&
             (*(char *)(param_1 + 0x102) < (char)(u8)param_7)) && ('\x06' < (char)(u8)param_7))
           || (((*(char *)(param_1 + 0x27) == '\x01' &&
                ((char)(u8)param_7 < *(char *)(param_1 + 0x102))) &&
               ((char)(u8)param_7 < '\x02')))) {
          uVar18 = uVar18 | 0x40;
        }
      }
    }
LAB_006fd4de:
    cVar5 = *(char *)(param_1 + 0x27);
    uVar14 = CONCAT31((int3)((u32)iVar13 >> 8),cVar5);
    if (((cVar5 != '\0') || ((u8)param_7 != '\x04')) ||
       (((char)param_8 != '\f' || (2.0 <= local_264)))) {
      if ((((cVar5 != '\x01') || ((u8)param_7 != '\x04')) || ((char)param_8 != -1)) ||
         (2.0 <= local_264)) {
        if (((((*(char *)(*(int *)(param_1 + 0x19e) + 0x8ea9) < '\x04') && (param_4 != ']')) &&
             (param_4 != '\\')) && ((u8)param_7 == '\x04')) &&
           (((char)param_8 == -1 || ((char)param_8 == '\f')))) {
          local_228 = 0x211f;
        }
      }
      else {
        param_4 = (param_4 != '=') + '\\';
      }
    }
    else {
      param_4 = (param_4 != '=') + '\\';
    }
  }
  else {
    if (param_4 != '\b') {
      if ((((((param_4 != '\x06') && (param_4 != '\a')) && (param_4 != '^')) &&
           ((local_269 == 0 &&
            (iVar12 = cm_fn_0090cfc0(0x14), uVar14 = extraout_ECX_04, 0x1e - iVar12 <= (int)local_26a)
            ))) && ((uVar14 = *(u32 *)(param_1 + 0x19e), *(char *)(uVar14 + 0x8ea9) < '\x03' &&
                    ((uVar14 == 0 ||
                     (sVar22 = cm_fn_006c38c0(param_1), uVar14 = extraout_ECX_05, sVar22 != 1)))))) &&
         (iVar12 = cm_fn_0090cfc0(3), uVar14 = extraout_ECX_06, iVar12 == 0)) {
        if (*(char *)(param_1 + 0x27) == '\0') {
          fVar24 = cm_f6ad40_position_table(param_1);
        }
        else {
          fVar24 = (long double)cm_fn_006f09b0(4,0);
        }
        cVar5 = (char)(long long)(fVar24 * (long double)CM_GLOBAL(float,0x96d754) +
                                  (long double)CM_GLOBAL(double,0x968e18));
        iVar12 = -((int)cVar5 >> 0x1f);
        uVar14 = ((int)cVar5 / 5) * 5;
        uVar16 = (u32)(uVar21 >> 8);
        if ((int)uVar14 < 1) {
          uVar21 = CONCAT31(uVar16,1);
        }
        else {
          if (*(char *)(param_1 + 0x27) == '\0') {
            fVar24 = cm_f6ad40_position_table(param_1);
          }
          else {
            fVar24 = (long double)cm_fn_006f09b0(4,0);
          }
          cVar5 = (char)(long long)(fVar24 * (long double)CM_GLOBAL(float,0x96d754) +
                                    (long double)CM_GLOBAL(double,0x968e18));
          iVar12 = (int)cVar5 / 5;
          uVar14 = -((int)cVar5 >> 0x1f);
          sVar22 = (char)iVar12 * 5;
          iVar12 = CONCAT22((short)((u32)iVar12 >> 0x10),sVar22);
          uVar21 = CONCAT31(uVar16,(char)sVar22);
        }
        cVar5 = *(char *)(param_1 + 0x27);
        uVar16 = (u32)((u32)iVar12 >> 8);
        if ((cVar5 == '\0') && (cVar7 = *(char *)(param_1 + 0x103), '\a' < cVar7)) {
LAB_006fd039:
          if (((cVar5 == '\0') && (*(char *)(param_1 + 0x102) < '\x02')) ||
             ((cVar5 == '\x01' && ('\x06' < *(char *)(param_1 + 0x102))))) {
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar27 = 0x2160;
          }
          else {
            if (((cVar5 != '\0') || (*(char *)(param_1 + 0x102) < '\a')) &&
               ((cVar5 != '\x01' || ('\x01' < *(char *)(param_1 + 0x102))))) {
              cVar1 = *(char *)(param_1 + 0x102);
              uVar14 = CONCAT31((int3)(uVar14 >> 8),cVar1);
              if (cVar5 == '\0') {
                if (((cVar1 < '\x02') || ('\x06' < cVar1)) || ((cVar7 < '\n' || ('\v' < cVar7)))) {
LAB_006fd0f0:
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                  uVar27 = 0x2161;
                  goto LAB_006fd2a1;
                }
              }
              else if ((((cVar1 < '\x02') || ('\x06' < cVar1)) || (cVar7 < '\0')) ||
                      ('\x01' < cVar7)) goto LAB_006fd0f0;
              goto LAB_006fd2a6;
            }
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar27 = 0x2162;
          }
        }
        else if (cVar5 == '\x01') {
          cVar7 = *(char *)(param_1 + 0x103);
          if (cVar7 < '\x04') goto LAB_006fd039;
          if (*(char *)(param_1 + 0x103) < '\b') goto LAB_006fd121;
LAB_006fd136:
          if (((cVar5 == '\0') && (*(char *)(param_1 + 0x102) < '\x02')) ||
             ((cVar5 == '\x01' && ('\x06' < *(char *)(param_1 + 0x102))))) {
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar27 = 0x215a;
          }
          else if (((cVar5 == '\0') && ('\x06' < *(char *)(param_1 + 0x102))) ||
                  ((cVar5 == '\x01' && (*(char *)(param_1 + 0x102) < '\x02')))) {
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar27 = 0x215c;
          }
          else {
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar27 = 0x215b;
          }
        }
        else {
LAB_006fd121:
          if (cVar5 == '\0') {
            if (*(char *)(param_1 + 0x103) < '\x04') goto LAB_006fd136;
            if ('\x01' < *(char *)(param_1 + 0x102)) goto LAB_006fd1e3;
          }
          else {
LAB_006fd1e3:
            if ((cVar5 != '\x01') || (*(char *)(param_1 + 0x102) < '\a')) {
              if (((cVar5 == '\0') && ('\x06' < *(char *)(param_1 + 0x102))) ||
                 ((cVar5 == '\x01' && (*(char *)(param_1 + 0x102) < '\x02')))) {
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar27 = 0x215f;
              }
              else {
                uVar18 = (int)*(char *)(param_1 + 0x102) - 4;
                uVar17 = (int)uVar18 >> 0x1f;
                if ((1 < (int)((uVar18 ^ uVar17) - uVar17)) ||
                   (((*(char *)(param_1 + 0x103) != '\x05' && (*(char *)(param_1 + 0x103) != '\x06')
                     ) || (iVar12 = cm_fn_0090cfc0(2), uVar14 = extraout_ECX_07, iVar12 == 0))))
                goto LAB_006fd2a6;
                cVar5 = *(char *)(param_1 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar26 = CONCAT31((char)uVar21 >> 7,*(u8 *)(param_1 + 0x2e));
                uVar27 = 0x215e;
              }
              goto LAB_006fd2a1;
            }
          }
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar27 = 0x215d;
        }
LAB_006fd2a1:
        cm_fn_006d6f70((char *)(uVar27),uVar11,(char *)(uVar26),cVar5,0xffffffff,0xffffffff,(int)(char)uVar21);
        uVar14 = extraout_ECX_08;
      }
      goto LAB_006fd2a6;
    }
LAB_006fd5bf:
    cVar5 = *(char *)(param_1 + 0x27);
    uVar14 = CONCAT31((int3)(uVar14 >> 8),cVar5);
    local_269 = 0;
    if ((cVar5 == '\0') && ((char)param_2 < '\x03')) {
LAB_006fd5df:
      local_269 = 1;
    }
    else {
      if (cVar5 == '\x01') {
        if ((char)param_2 < '\x06') {
          if ('\x02' < (char)param_2) goto LAB_006fd5ef;
          goto LAB_006fd5f7;
        }
        goto LAB_006fd5df;
      }
LAB_006fd5ef:
      if ((cVar5 == '\0') && ('\x05' < (char)param_2)) {
LAB_006fd5f7:
        local_269 = 2;
      }
    }
    uVar21 = (int)(char)param_2 - (int)(char)(u8)param_7;
    uVar18 = (int)uVar21 >> 0x1f;
    iVar12 = (char)param_2 + -4;
    iVar13 = (uVar21 ^ uVar18) - uVar18;
    bVar20 = (u8)(iVar12 >> 0x1f);
    cVar5 = (((u8)iVar12 ^ bVar20) - bVar20) - (char)iVar13;
    uVar16 = (u32)((u32)iVar13 >> 8);
    if (cVar5 < '\x01') {
      if (cVar5 < '\0') {
        uVar18 = CONCAT31(uVar16,local_269);
        local_269 = local_269 | 4;
      }
      else {
        uVar18 = CONCAT31(uVar16,local_269);
      }
    }
    else {
      uVar18 = CONCAT31(uVar16,local_269);
      local_269 = local_269 | 8;
    }
  }
  local_240 = (int)(s8)param_4;
  if (0x58 < local_240 - 6U) {
LAB_006ffff5:
    cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s_MATCH_PLAYER__pass_____unknown_p_00a160b0),local_240);
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a16058),0,0,local_100,local_200);
    uVar11 = (u32)(cm_fn_0090d130(local_100,local_200,0x2a3d));
    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar11,
                   (u32)local_100,(u32)local_200,0x2a3d);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
    cm_fn_00945934(0xffffffff);
  }
  uVar11 = 0;
  uVar16 = (u32)(uVar14 >> 8);
  cVar5 = (char)uVar14;
  iVar19 = (int3)(local_26a >> 7);
  switch(local_240) {
  case 6:
  case 8:
  case 0x5e:
    if ((local_269 & 1) == 0) {
      if ((local_269 & 2) == 0) {
        uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar27 = 0;
        uVar26 = 0x1f73;
        cm_fn_007002f0(uVar26,uVar11,uVar21,uVar14,uVar27);
      }
      else if (local_258 == 0) {
        if ((local_269 & 8) == 0) {
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar26 = 0;
          if ((local_269 & 4) == 0) {
            uVar27 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar30 = 0x20ba;
            cm_fn_007002f0(uVar30,uVar11,uVar27,uVar14,uVar26);
          }
          else {
            uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
            uVar27 = 0x20bc;
            cm_fn_007002f0(uVar27,uVar11,uVar21,uVar14,uVar26);
          }
        }
        else {
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar30 = 0;
          uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar27 = 0x20be;
          cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,uVar30);
        }
      }
      else if ((local_269 & 8) == 0) {
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar26 = 0;
        if ((local_269 & 4) == 0) {
          uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
          uVar27 = 0x20c0;
          cm_fn_007002f0(uVar27,uVar11,uVar21,uVar14,uVar26);
        }
        else {
          uVar27 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar30 = 0x20c2;
          cm_fn_007002f0(uVar30,uVar11,uVar27,uVar14,uVar26);
        }
      }
      else {
        uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar27 = 0;
        uVar26 = 0x20c4;
        cm_fn_007002f0(uVar26,uVar11,uVar21,uVar14,uVar27);
      }
    }
    else if (local_258 == 0) {
      if ((local_269 & 8) == 0) {
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar26 = 0;
        if ((local_269 & 4) == 0) {
          uVar27 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar30 = 0x20b9;
          cm_fn_007002f0(uVar30,uVar11,uVar27,uVar14,uVar26);
        }
        else {
          uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
          uVar27 = 0x20bb;
          cm_fn_007002f0(uVar27,uVar11,uVar21,uVar14,uVar26);
        }
      }
      else {
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar30 = 0;
        uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
        uVar27 = 0x20bd;
        cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,uVar30);
      }
    }
    else if ((local_269 & 8) == 0) {
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar26 = 0;
      if ((local_269 & 4) == 0) {
        uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
        uVar27 = 0x20bf;
        cm_fn_007002f0(uVar27,uVar11,uVar21,uVar14,uVar26);
      }
      else {
        uVar27 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
        uVar30 = 0x20c1;
        cm_fn_007002f0(uVar30,uVar11,uVar27,uVar14,uVar26);
      }
    }
    else {
      uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar27 = 0;
      uVar26 = 0x20c3;
      cm_fn_007002f0(uVar26,uVar11,uVar21,uVar14,uVar27);
    }
    break;
  case 7:
    if ((local_269 & 1) == 0) {
      if ((local_269 & 2) == 0) {
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar30 = 0;
        uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
        uVar27 = 0x21e4;
        cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,uVar30);
      }
      else if (local_258 == 0) {
        if ((local_269 & 8) == 0) {
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar26 = 0;
          if ((local_269 & 4) == 0) {
            uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
            uVar27 = 0x20c6;
            cm_fn_007002f0(uVar27,uVar11,uVar21,uVar14,uVar26);
          }
          else {
            uVar27 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar30 = 0x20c8;
            cm_fn_007002f0(uVar30,uVar11,uVar27,uVar14,uVar26);
          }
        }
        else {
          uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar27 = 0;
          uVar26 = 0x20ca;
          cm_fn_007002f0(uVar26,uVar11,uVar21,uVar14,uVar27);
        }
      }
      else if ((local_269 & 8) == 0) {
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar26 = 0;
        if ((local_269 & 4) == 0) {
          uVar27 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar30 = 0x20cc;
          cm_fn_007002f0(uVar30,uVar11,uVar27,uVar14,uVar26);
        }
        else {
          uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
          uVar27 = 0x20ce;
          cm_fn_007002f0(uVar27,uVar11,uVar21,uVar14,uVar26);
        }
      }
      else {
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar30 = 0;
        uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
        uVar27 = 0x20d0;
        cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,uVar30);
      }
    }
    else if (local_258 == 0) {
      if ((local_269 & 8) == 0) {
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar26 = 0;
        if ((local_269 & 4) == 0) {
          uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
          uVar27 = 0x20c5;
          cm_fn_007002f0(uVar27,uVar11,uVar21,uVar14,uVar26);
        }
        else {
          uVar27 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar30 = 0x20c7;
          cm_fn_007002f0(uVar30,uVar11,uVar27,uVar14,uVar26);
        }
      }
      else {
        uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar27 = 0;
        uVar26 = 0x20c9;
        cm_fn_007002f0(uVar26,uVar11,uVar21,uVar14,uVar27);
      }
    }
    else if ((local_269 & 8) == 0) {
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar26 = 0;
      if ((local_269 & 4) == 0) {
        uVar27 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
        uVar30 = 0x20cb;
        cm_fn_007002f0(uVar30,uVar11,uVar27,uVar14,uVar26);
      }
      else {
        uVar21 = (u32)*(u8 *)(param_1 + 0x2e);
        uVar27 = 0x20cd;
        cm_fn_007002f0(uVar27,uVar11,uVar21,uVar14,uVar26);
      }
    }
    else {
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar30 = 0;
      uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar27 = 0x20cf;
      cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,uVar30);
    }
    break;
  case 9:
    if ((((char)param_8 < '\f') || (cVar5 != '\x01')) && ((-1 < (char)param_8 || (cVar5 != '\0'))))
    {
      cVar5 = cm_fn_006f5b20(uVar14);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      if (cVar5 == '\0') {
        iVar12 = (int)local_26a;
        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
        uVar26 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
        uVar27 = 0x2157;
        cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
      }
      else {
        iVar12 = (int)local_26a;
        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
        uVar26 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
        uVar27 = 0x1f70;
        cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
      }
      break;
    }
    if (((u8)param_7 == '\x04') || (iVar12 = cm_fn_0090cfc0(4), iVar12 == 0)) {
      iVar12 = (int)local_26a;
      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
      uVar31 = 0xffffffff;
      uVar21 = 0xffffffff;
      uVar26 = 0x211a;
    }
    else {
      iVar12 = (int)local_26a;
      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
      uVar31 = 0xffffffff;
      uVar21 = 0xffffffff;
      uVar26 = 0x210e;
    }
    goto LAB_006ffab7;
  default:
    goto LAB_006ffff5;
  case 0xb:
    if (((uVar18 & 0x80) == 0) || ((uVar18 & 1) != 0)) {
      cVar5 = (cm_fn_006f5b20)((u32)param_6, cVar5 == '\0');   /* 0x006feb3c: receiver is EDI (param_6) */
      if ((cVar5 == '\0') ||
         ((cVar5 = cm_fn_006f5b20(*(char *)(param_1 + 0x27) == '\0'), cVar5 == '\0' ||
          (2.0 <= local_264)))) {
        if ((*param_5 == '\0') && (local_258 == 0)) {
          if ((uVar18 & 0x10) == 0) {
            if ((uVar18 & 0x20) == 0) {
              if ((uVar18 & 0x40) == 0) {
                if ((uVar18 & 2) == 0) {
                  if ((uVar18 & 4) == 0) {
                    if ((uVar18 & 1) == 0) {
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      if ((uVar18 & 8) == 0) {
LAB_006ff0ac:
                        iVar12 = (int)local_26a;
                        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                        uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                        uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                        uVar26 = 0x1f69;
                      }
                      else {
                        iVar12 = (int)local_26a;
                        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                        uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                        uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                        uVar26 = 0x205d;
                      }
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x205a;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x205c;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x205b;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2060;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x205f;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x205e;
          }
        }
        else if (*param_5 == '\0') {
          if (local_258 == 0) {
LAB_006fef78:
            if ((uVar18 & 0x10) == 0) {
              if ((uVar18 & 0x20) == 0) {
                if ((uVar18 & 0x40) == 0) {
                  if ((uVar18 & 2) == 0) {
                    if ((uVar18 & 4) == 0) {
                      if ((uVar18 & 1) == 0) {
                        uVar11 = *(u32 *)(param_1 + 0x19e);
                        if ((uVar18 & 8) == 0) goto LAB_006ff0ac;
                        iVar12 = (int)local_26a;
                        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                        uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                        uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                        uVar26 = 0x2072;
                      }
                      else {
                        iVar12 = (int)local_26a;
                        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                        uVar11 = *(u32 *)(param_1 + 0x19e);
                        uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                        uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                        uVar26 = 0x206f;
                      }
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2071;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2070;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2075;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2074;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2073;
            }
          }
          else if ((uVar18 & 0x10) == 0) {
            if ((uVar18 & 0x20) == 0) {
              if ((uVar18 & 0x40) == 0) {
                if ((uVar18 & 2) == 0) {
                  if ((uVar18 & 4) == 0) {
                    if ((uVar18 & 1) == 0) {
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      if ((uVar18 & 8) == 0) goto LAB_006ff0ac;
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2064;
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2061;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2063;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2062;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2067;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2066;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x2065;
          }
        }
        else {
          if (local_258 != 0) goto LAB_006fef78;
          if ((uVar18 & 0x10) == 0) {
            if ((uVar18 & 0x20) == 0) {
              if ((uVar18 & 0x40) == 0) {
                if ((uVar18 & 2) == 0) {
                  if ((uVar18 & 4) == 0) {
                    if ((uVar18 & 1) == 0) {
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      if ((uVar18 & 8) == 0) goto LAB_006ff0ac;
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x206b;
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2068;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x206a;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2069;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x206e;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x206d;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x206c;
          }
        }
      }
      else {
        iVar12 = (int)local_26a;
        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
        uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
        uVar26 = 0x2021;
      }
    }
    else {
      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      iVar12 = 0;
      uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar26 = 0x214a;
    }
    goto LAB_006ffab0;
  case 0x1e:
    if (((uVar18 & 0x80) == 0) || ((uVar18 & 1) != 0)) {
      if ((*param_5 == '\0') && (local_258 == 0)) {
        if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            if ((uVar18 & 0x40) == 0) {
              if ((uVar18 & 2) == 0) {
                if ((uVar18 & 4) == 0) {
                  if ((uVar18 & 1) == 0) {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    if ((uVar18 & 8) == 0) {
LAB_006ff5bc:
                      iVar12 = (int)local_26a;
                      uVar26 = 0x1f6a;
                    }
                    else {
                      uVar26 = 0x2095;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2092;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2094;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2093;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2098;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x2097;
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
          uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar26 = 0x2096;
        }
      }
      else if (*param_5 == '\0') {
        if (local_258 == 0) {
LAB_006ff49d:
          if ((uVar18 & 0x10) == 0) {
            if ((uVar18 & 0x20) == 0) {
              if ((uVar18 & 0x40) == 0) {
                if ((uVar18 & 2) == 0) {
                  if ((uVar18 & 4) == 0) {
                    if ((uVar18 & 1) == 0) {
                      iVar12 = (int)local_26a;
                      uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                      if ((uVar18 & 8) == 0) goto LAB_006ff5bc;
                      uVar26 = 0x20aa;
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x20a7;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x20a9;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x20a8;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x20ad;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x20ac;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x20ab;
          }
        }
        else if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            if ((uVar18 & 0x40) == 0) {
              if ((uVar18 & 2) == 0) {
                if ((uVar18 & 4) == 0) {
                  if ((uVar18 & 1) == 0) {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    if ((uVar18 & 8) == 0) goto LAB_006ff5bc;
                    uVar26 = 0x209c;
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2099;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x209b;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x209a;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x209f;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x209e;
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
          uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar26 = 0x209d;
        }
      }
      else {
        if (local_258 != 0) goto LAB_006ff49d;
        if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            if ((uVar18 & 0x40) == 0) {
              if ((uVar18 & 2) == 0) {
                if ((uVar18 & 4) == 0) {
                  if ((uVar18 & 1) == 0) {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    if ((uVar18 & 8) == 0) goto LAB_006ff5bc;
                    uVar26 = 0x20a3;
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x20a0;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x20a2;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x20a1;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x20a6;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x20a5;
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
          uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar26 = 0x20a4;
        }
      }
    }
    else {
      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      iVar12 = 0;
      uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar26 = 0x214c;
    }
    goto LAB_006ffab0;
  case 0x1f:
    if (((uVar18 & 0x80) == 0) || ((uVar18 & 1) != 0)) {
      cVar5 = cm_fn_00700340(*(u32 *)(param_1 + 0x19e));
      if (cVar5 == '\0') {
        if ((*param_5 == '\0') && (local_258 == 0)) {
          if ((uVar18 & 0x10) == 0) {
            if ((uVar18 & 0x20) == 0) {
              if ((uVar18 & 0x40) == 0) {
                if ((uVar18 & 2) == 0) {
                  if ((uVar18 & 4) == 0) {
                    if ((uVar18 & 1) == 0) {
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      if ((uVar18 & 8) == 0) {
LAB_006fe1e9:
                        iVar12 = (int)local_26a;
                        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                        uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                        uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                        uVar26 = 0x1f67;
                      }
                      else {
                        iVar12 = (int)local_26a;
                        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                        uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                        uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                        uVar26 = 0x2025;
                      }
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2022;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2024;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2023;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2028;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2027;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x2026;
          }
        }
        else if (*param_5 == '\0') {
          if (local_258 == 0) {
LAB_006fe49a:
            if ((uVar18 & 0x10) == 0) {
              if ((uVar18 & 0x20) == 0) {
                if ((uVar18 & 0x40) == 0) {
                  if ((uVar18 & 2) == 0) {
                    if ((uVar18 & 4) == 0) {
                      if ((uVar18 & 1) == 0) {
                        uVar11 = *(u32 *)(param_1 + 0x19e);
                        if ((uVar18 & 8) == 0) goto LAB_006fe1e9;
                        iVar12 = (int)local_26a;
                        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                        uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                        uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                        uVar26 = 0x203a;
                      }
                      else {
                        iVar12 = (int)local_26a;
                        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                        uVar11 = *(u32 *)(param_1 + 0x19e);
                        uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                        uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                        uVar26 = 0x2037;
                      }
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2039;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2038;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x203d;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x203c;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x203b;
            }
          }
          else if ((uVar18 & 0x10) == 0) {
            if ((uVar18 & 0x20) == 0) {
              if ((uVar18 & 0x40) == 0) {
                if ((uVar18 & 2) == 0) {
                  if ((uVar18 & 4) == 0) {
                    if ((uVar18 & 1) == 0) {
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      if ((uVar18 & 8) == 0) goto LAB_006fe1e9;
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x202c;
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2029;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x202b;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x202a;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x202f;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x202e;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x202d;
          }
        }
        else {
          if (local_258 != 0) goto LAB_006fe49a;
          if ((uVar18 & 0x10) == 0) {
            if ((uVar18 & 0x20) == 0) {
              if ((uVar18 & 0x40) == 0) {
                if ((uVar18 & 2) == 0) {
                  if ((uVar18 & 4) == 0) {
                    if ((uVar18 & 1) == 0) {
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      if ((uVar18 & 8) == 0) goto LAB_006fe1e9;
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2033;
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2030;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2032;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2031;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2036;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2035;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x2034;
          }
        }
      }
      else if ((*param_5 == '\0') && (local_258 == 0)) {
        if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            if ((uVar18 & 0x40) == 0) {
              if ((uVar18 & 2) == 0) {
                if ((uVar18 & 4) == 0) {
                  if ((uVar18 & 1) == 0) {
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    if ((uVar18 & 8) == 0) {
LAB_006feaeb:
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x1f67;
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2041;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x203e;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2040;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x203f;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2044;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x2043;
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar31 = (u32)*(u8 *)(param_6 + 0x27);
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
          uVar14 = (u32)*(u8 *)(param_1 + 0x27);
          uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
          uVar26 = 0x2042;
        }
      }
      else if (*param_5 == '\0') {
        if (local_258 == 0) {
LAB_006fe9b7:
          if ((uVar18 & 0x10) == 0) {
            if ((uVar18 & 0x20) == 0) {
              if ((uVar18 & 0x40) == 0) {
                if ((uVar18 & 2) == 0) {
                  if ((uVar18 & 4) == 0) {
                    if ((uVar18 & 1) == 0) {
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      if ((uVar18 & 8) == 0) goto LAB_006feaeb;
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2056;
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                      uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x2053;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2055;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2054;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2059;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2058;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x2057;
          }
        }
        else if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            if ((uVar18 & 0x40) == 0) {
              if ((uVar18 & 2) == 0) {
                if ((uVar18 & 4) == 0) {
                  if ((uVar18 & 1) == 0) {
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    if ((uVar18 & 8) == 0) goto LAB_006feaeb;
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2048;
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2045;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2047;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2046;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x204b;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x204a;
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar31 = (u32)*(u8 *)(param_6 + 0x27);
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
          uVar14 = (u32)*(u8 *)(param_1 + 0x27);
          uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
          uVar26 = 0x2049;
        }
      }
      else {
        if (local_258 != 0) goto LAB_006fe9b7;
        if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            if ((uVar18 & 0x40) == 0) {
              if ((uVar18 & 2) == 0) {
                if ((uVar18 & 4) == 0) {
                  if ((uVar18 & 1) == 0) {
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    if ((uVar18 & 8) == 0) goto LAB_006feaeb;
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x204f;
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                    uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x204c;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                  uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x204e;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = (u32)*(u8 *)(param_6 + 0x27);
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar14 = (u32)*(u8 *)(param_1 + 0x27);
                uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x204d;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2052;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x2051;
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar31 = (u32)*(u8 *)(param_6 + 0x27);
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
          uVar14 = (u32)*(u8 *)(param_1 + 0x27);
          uVar17 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
          uVar26 = 0x2050;
        }
      }
    }
    else {
      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      iVar12 = 0;
      uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar26 = 0x214a;
    }
    goto LAB_006ffab0;
  case 0x34:
    if (3.0 <= local_264) {
      cVar5 = cm_fn_006cb960(CONCAT31(uVar16,cVar5 == '\0'),param_7,param_8);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      if (cVar5 == '\0') {
        iVar12 = (int)local_26a;
        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
        uVar26 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
        uVar27 = 0x2131;
        cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
      }
      else {
        iVar12 = (int)local_26a;
        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
        uVar26 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
        uVar27 = 0x1f80;
        cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
      }
    }
    else {
      iVar12 = (int)local_26a;
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar27 = 0x2130;
      cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
    }
    break;
  case 0x36:
    iVar12 = (int)local_26a;
    uVar11 = *(u32 *)(param_1 + 0x19e);
    if (param_6 != 0) {
      uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar26 = 0x1f7b;
      goto LAB_006ffab0;
    }
    uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
    uVar27 = 0x1f7c;
    cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
    break;
  case 0x37:
    cVar5 = cm_fn_006cb910(param_7);
    uVar11 = *(u32 *)(param_1 + 0x19e);
    if (cVar5 == '\0') {
      iVar12 = (int)local_26a;
      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
      uVar26 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
      uVar27 = 0x1f7d;
      cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
    }
    else {
      iVar12 = (int)local_26a;
      uVar14 = (u32)*(u8 *)(param_1 + 0x27);
      uVar26 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
      uVar27 = 0x21bc;
      cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
    }
    break;
  case 0x3c:
    if (((uVar18 & 0x80) == 0) || ((uVar18 & 1) != 0)) {
      if ((*param_5 == '\0') && (local_258 == 0)) {
        if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            if ((uVar18 & 0x40) == 0) {
              if ((uVar18 & 2) == 0) {
                if ((uVar18 & 4) == 0) {
                  if ((uVar18 & 1) == 0) {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    if ((uVar18 & 8) == 0) {
LAB_006ffaa9:
                      iVar12 = (int)local_26a;
                      uVar26 = 0x1f6b;
                    }
                    else {
                      uVar26 = 0x2079;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2076;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2078;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2077;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x207c;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x207b;
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
          uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar26 = 0x207a;
        }
      }
      else if (*param_5 == '\0') {
        if (local_258 == 0) {
LAB_006ff996:
          if ((uVar18 & 0x10) == 0) {
            if ((uVar18 & 0x20) == 0) {
              if ((uVar18 & 0x40) == 0) {
                if ((uVar18 & 2) == 0) {
                  if ((uVar18 & 4) == 0) {
                    if ((uVar18 & 1) == 0) {
                      iVar12 = (int)local_26a;
                      uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                      if ((uVar18 & 8) == 0) goto LAB_006ffaa9;
                      uVar26 = 0x208e;
                    }
                    else {
                      iVar12 = (int)local_26a;
                      uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                      uVar11 = *(u32 *)(param_1 + 0x19e);
                      uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                      uVar26 = 0x208b;
                    }
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x208d;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x208c;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2091;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2090;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x208f;
          }
        }
        else if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            if ((uVar18 & 0x40) == 0) {
              if ((uVar18 & 2) == 0) {
                if ((uVar18 & 4) == 0) {
                  if ((uVar18 & 1) == 0) {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    if ((uVar18 & 8) == 0) goto LAB_006ffaa9;
                    uVar26 = 0x2080;
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x207d;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x207f;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x207e;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x2083;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x2082;
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
          uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar26 = 0x2081;
        }
      }
      else {
        if (local_258 != 0) goto LAB_006ff996;
        if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            if ((uVar18 & 0x40) == 0) {
              if ((uVar18 & 2) == 0) {
                if ((uVar18 & 4) == 0) {
                  if ((uVar18 & 1) == 0) {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    if ((uVar18 & 8) == 0) goto LAB_006ffaa9;
                    uVar26 = 0x2087;
                  }
                  else {
                    iVar12 = (int)local_26a;
                    uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                    uVar11 = *(u32 *)(param_1 + 0x19e);
                    uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                    uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                    uVar26 = 0x2084;
                  }
                }
                else {
                  iVar12 = (int)local_26a;
                  uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                  uVar11 = *(u32 *)(param_1 + 0x19e);
                  uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                  uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                  uVar26 = 0x2086;
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
                uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar26 = 0x2085;
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
              uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
              uVar26 = 0x208a;
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
            uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar26 = 0x2089;
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar31 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x27));
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar21 = CONCAT31(iVar19,*(u8 *)(param_6 + 0x2e));
          uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar26 = 0x2088;
        }
      }
    }
    else {
      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      iVar12 = 0;
      uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar26 = 0x214c;
    }
    goto LAB_006ffab0;
  case 0x3d:
    if (((uVar18 & 0x80) == 0) || ((uVar18 & 1) != 0)) {
      cVar5 = cm_fn_006cb960(CONCAT31(uVar16,cVar5 == '\0'),param_7,param_8);
      if (cVar5 == '\0') {
        if ((uVar18 & 2) == 0) {
          if ((uVar18 & 4) == 0) {
            if ((uVar18 & 1) == 0) {
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              iVar12 = 0;
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = (u32)*(u8 *)(param_1 + 0x2e);
              if ((uVar18 & 8) == 0) {
                uVar26 = 0x1f6d;
              }
              else {
                uVar26 = 0x20b8;
              }
            }
            else {
              uVar31 = (u32)*(u8 *)(param_6 + 0x27);
              uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
              uVar11 = *(u32 *)(param_1 + 0x19e);
              iVar12 = 0;
              uVar14 = (u32)*(u8 *)(param_1 + 0x27);
              uVar17 = (u32)*(u8 *)(param_1 + 0x2e);
              uVar26 = 0x20b5;
            }
          }
          else {
            uVar31 = (u32)*(u8 *)(param_6 + 0x27);
            uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
            uVar11 = *(u32 *)(param_1 + 0x19e);
            iVar12 = 0;
            uVar14 = (u32)*(u8 *)(param_1 + 0x27);
            uVar17 = (u32)*(u8 *)(param_1 + 0x2e);
            uVar26 = 0x20b7;
          }
        }
        else {
          uVar31 = (u32)*(u8 *)(param_6 + 0x27);
          uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
          uVar11 = *(u32 *)(param_1 + 0x19e);
          iVar12 = 0;
          uVar14 = (u32)*(u8 *)(param_1 + 0x27);
          uVar17 = (u32)*(u8 *)(param_1 + 0x2e);
          uVar26 = 0x20b6;
        }
      }
      else {
        uVar31 = (u32)*(u8 *)(param_6 + 0x27);
        uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
        uVar11 = *(u32 *)(param_1 + 0x19e);
        iVar12 = 0;
        uVar14 = (u32)*(u8 *)(param_1 + 0x27);
        uVar17 = (u32)*(u8 *)(param_1 + 0x2e);
        uVar26 = 0x21d5;
      }
    }
    else {
      uVar31 = (u32)*(u8 *)(param_6 + 0x27);
      uVar11 = *(u32 *)(param_1 + 0x19e);
      iVar12 = 0;
      uVar21 = (u32)*(u8 *)(param_6 + 0x2e);
      uVar17 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar26 = 0x2148;
    }
LAB_006ffab0:
LAB_006ffab7:
    cm_fn_006d6f70((char *)(uVar26),uVar11,(char *)(uVar17),uVar14,uVar21,uVar31,iVar12);
    break;
  case 0x3e:
    iVar12 = (int)local_26a;
    uVar11 = *(u32 *)(param_1 + 0x19e);
    uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
    uVar27 = 0x2134;
    cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
    break;
  case 0x5a:
    iVar12 = (int)local_26a;
    uVar11 = *(u32 *)(param_1 + 0x19e);
    uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
    uVar27 = 0x1f7e;
    cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
    break;
  case 0x5b:
    if (((char)param_8 < '\f') && (-1 < (char)param_8)) {
      iVar12 = (int)local_26a;
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar27 = 0x1f6f;
      cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
    }
    else {
      if ((u8)param_7 != '\x04') {
        uVar25 = cm_fn_0090cfc0(4);
        uVar11 = (u32)((unsigned long long)uVar25 >> 0x20);
        if ((int)uVar25 != 0) {
          iVar12 = (int)local_26a;
          uVar14 = (u32)*(u8 *)(param_1 + 0x27);
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar26 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
          uVar27 = 0x210d;
          cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
          break;
        }
      }
      iVar12 = (int)local_26a;
      uVar27 = CONCAT31((int3)((u32)uVar11 >> 8),*(u8 *)(param_1 + 0x27));
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar26 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
      uVar30 = 0x2119;
      cm_fn_007002f0(uVar30,uVar11,uVar26,uVar27,iVar12);
    }
    break;
  case 0x5c:
    iVar12 = (int)local_26a;
    uVar11 = *(u32 *)(param_1 + 0x19e);
    uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
    uVar27 = 0x1f71;
    cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
    break;
  case 0x5d:
    if ((uVar18 & 0x10) == 0) {
      if ((uVar18 & 0x20) == 0) {
        if ((uVar18 & 0x40) == 0) {
          if ((uVar18 & 2) == 0) {
            if ((uVar18 & 4) == 0) {
              if ((uVar18 & 1) == 0) {
                iVar12 = (int)local_26a;
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                if ((uVar18 & 8) == 0) {
                  uVar27 = 0x1f72;
                  cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
                }
                else {
                  uVar27 = 0x20b1;
                  cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
                }
              }
              else {
                iVar12 = (int)local_26a;
                uVar11 = *(u32 *)(param_1 + 0x19e);
                uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
                uVar27 = 0x20ae;
                cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
              }
            }
            else {
              iVar12 = (int)local_26a;
              uVar11 = *(u32 *)(param_1 + 0x19e);
              uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
              uVar27 = 0x20b0;
              cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
            }
          }
          else {
            iVar12 = (int)local_26a;
            uVar11 = *(u32 *)(param_1 + 0x19e);
            uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
            uVar27 = 0x20af;
            cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
          }
        }
        else {
          iVar12 = (int)local_26a;
          uVar11 = *(u32 *)(param_1 + 0x19e);
          uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
          uVar27 = 0x20b4;
          cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
        }
      }
      else {
        iVar12 = (int)local_26a;
        uVar11 = *(u32 *)(param_1 + 0x19e);
        uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
        uVar27 = 0x20b3;
        cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
      }
    }
    else {
      iVar12 = (int)local_26a;
      uVar11 = *(u32 *)(param_1 + 0x19e);
      uVar26 = CONCAT31(uVar16,*(u8 *)(param_1 + 0x2e));
      uVar27 = 0x20b2;
      cm_fn_007002f0(uVar27,uVar11,uVar26,uVar14,iVar12);
    }
  }
  if (-1 < (short)local_228) {
    iVar12 = (int)local_26a;
    uVar11 = *(u32 *)(param_1 + 0x19e);
    uVar27 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x27));
    uVar30 = CONCAT31(iVar19,*(u8 *)(param_1 + 0x2e));
    uVar26 = local_228;
    cm_fn_007002f0(uVar26,uVar11,uVar30,uVar27,iVar12);
  }
  if ((param_4 == '4') || (param_4 == '7')) {
    if (local_264 < 3.0) {
      uVar18 = CONCAT31((int3)(uVar18 >> 8),*(char *)(param_1 + 0x27));
      cVar5 = cm_fn_006cb960(*(char *)(param_1 + 0x27) == '\0',param_7,param_8);
      if (cVar5 == '\0') {
        uVar11 = 0;
        goto LAB_006ffc5e;
      }
    }
    iVar12 = cm_fn_0090cfc0(0x28);
    if (iVar12 == 0) {
      uVar11 = cm_fn_0090cfc0(3);
    }
    else {
      uVar11 = 4;
    }
LAB_006ffc5e:
    cm_fn_00700350(*(u32 *)(param_1 + 0x19e),uVar11);
    uVar11 = 3;
LAB_006ffc6b:
    cVar5 = cm_fn_0090cfc0(uVar11);
    cVar5 = cVar5 + '\x01';
  }
  else {
    if ((param_4 == '\x1e') || (param_4 == '\b')) {
      uVar11 = 4;
      goto LAB_006ffc5e;
    }
    if (((param_4 == '<') || (param_4 == '\x1f')) || (param_4 == ' ')) {
      iVar12 = cm_fn_0090cfc0(3);
      cVar5 = '\0';
      if (iVar12 != 0) {
        cVar5 = cm_fn_0090cfc0(4);
      }
      cm_fn_00700350(*(u32 *)(param_1 + 0x19e),'\x04' - cVar5);
      uVar11 = 2;
      goto LAB_006ffc6b;
    }
    if ((param_4 == '\v') || (param_4 == '\a')) {
      iVar12 = cm_fn_0090cfc0(7);
      cVar5 = iVar12 == 0;
LAB_006ffbb7:
      cm_fn_00700350(*(u32 *)(param_1 + 0x19e),cVar5);
      cVar5 = cm_fn_0090cfc0(2);
    }
    else {
      if (((param_4 != '\t') && (param_4 != '>')) && (param_4 != 'Z')) {
        iVar12 = cm_fn_0090cfc0(3);
        if (iVar12 == 0) {
          cVar5 = cm_fn_0090cfc0(4);
          cVar5 = '\x04' - cVar5;
        }
        else {
          cVar5 = cm_fn_0090cfc0(2);
          cVar5 = '\x02' - cVar5;
        }
        goto LAB_006ffbb7;
      }
      iVar12 = cm_fn_0090cfc0(0x23);
      if (iVar12 == 0) {
        cVar5 = cm_fn_0090cfc0(2);
      }
      else {
        cVar5 = '\0';
      }
      cm_fn_00700350(*(u32 *)(param_1 + 0x19e),'\x04' - cVar5);
      cVar5 = cm_fn_0090cfc0(2);
      cVar5 = cVar5 + '\x02';
    }
  }
  cm_fn_00700390(*(u32 *)(param_1 + 0x19e),cVar5);
  cVar5 = cm_fn_00700340(*(u32 *)(param_1 + 0x19e));
  if ((((*param_5 != '\0') && ('\0' < cVar5)) && (iVar12 = cm_fn_0090cfc0(3), iVar12 == 0)) ||
     ((cVar5 < '\x04' && (iVar12 = cm_fn_0090cfc0(200), iVar12 < *(short *)(param_1 + 0x19c))))) {
    cVar7 = cm_fn_0090cfc0(2);
    cm_fn_00700350(*(u32 *)(param_1 + 0x19e),CONCAT31((int3)(uVar18 >> 8),cVar5 - cVar7));
  }
  if ((char)param_8 < '\v') {
    iVar12 = (int)(char)param_8;
    if (iVar12 < 1) {
      iVar12 = 0;
    }
  }
  else {
    iVar12 = 0xb;
  }
  if ((char)(u8)param_7 < '\b') {
    iVar13 = (int)(char)(u8)param_7;
    if (iVar13 < 1) {
      iVar13 = 0;
    }
  }
  else {
    iVar13 = 8;
  }
  uVar11 = cm_fn_006cb6c0(param_2,param_3,iVar13,iVar12);
  cm_fn_007003a0(uVar11);
  cm_fn_007003b0(*(u8 *)(param_1 + 0x27));
  if ((param_6 != 0) &&
     (((u8)param_7 != *(char *)(param_6 + 0x102) || ((char)param_8 != *(char *)(param_6 + 0x103)))
     )) {
    *param_5 = '\x01';
  }
  iVar12 = -100;
  if (-100 < (short)local_238) {
    iVar12 = (int)sVar8;
  }
  cVar5 = cm_fn_006ccb60(param_2,param_3,param_7,param_8,param_4,iVar12,1);
  if (cVar5 != '\0') {
    cVar5 = cm_fn_00700400(*(u32 *)(param_1 + 0x19e));
    if (cVar5 != '\0') {
      return false;
    }
    cVar5 = cm_fn_00700320(*(u32 *)(param_1 + 0x19e));
    if ((((-1 < cVar5) && (cVar5 = cm_fn_00700320(*(u32 *)(param_1 + 0x19e)), cVar5 < '\t')) &&
        (cVar5 = cm_fn_00700330(*(u32 *)(param_1 + 0x19e)), -1 < cVar5)) && (cVar5 = cm_fn_00700330(*(u32 *)(param_1 + 0x19e)), cVar5 < '\f')) {
      return false;
    }
    cm_fn_006cd490(*(char *)(param_1 + 0x27) == '\0');
    return false;
  }
  if ((u8)param_7 != '\x04') goto LAB_006ffea6;
  if ((char)param_8 == '\f') {
    if (*(char *)(param_1 + 0x27) == '\0') {
LAB_006ffe87:
      cm_fn_0070a910(local_264);
    }
    else {
      cm_fn_0070c040(local_264);
    }
  }
  else {
    if ((char)param_8 != -1) goto LAB_006ffea6;
    if (*(char *)(param_1 + 0x27) != '\0') goto LAB_006ffe87;
    cm_fn_0070c040(local_264);
  }
  cVar5 = cm_fn_00700400(*(u32 *)(param_1 + 0x19e));
  if (cVar5 != '\0') {
    return false;
  }
LAB_006ffea6:
  cVar5 = cm_fn_00700380(*(u32 *)(param_1 + 0x19e));
  fVar24 = (long double)(s32)cVar5 + (long double)CM_GLOBAL(double,0x968918);
  if (fVar24 < (long double)CM_GLOBAL(double,0x967890)) {
    fVar24 = (long double)CM_GLOBAL(double,0x967890);
  }
  else {
    cVar5 = cm_fn_00700380(*(u32 *)(param_1 + 0x19e));
    fVar24 = (long double)(s32)cVar5 + (long double)CM_GLOBAL(double,0x968918);
  }
  fVar24 = ((long double)local_264 + (long double)local_264) / fVar24 +
           (long double)CM_GLOBAL(double,0x968968);
  uVar6 = (u8)(long long)fVar24;
  *(u8 *)(*(int *)(param_1 + 0x19e) + 0x1c5) = uVar6;
  *(u8 *)(*(int *)(param_1 + 0x19e) + 0x1c6) = (u8)param_7;
  *(char *)(*(int *)(param_1 + 0x19e) + 0x1c7) = (char)param_8;
  *(u8 *)(*(int *)(param_1 + 0x19e) + 0x1c8) = *(u8 *)(param_1 + 0x102);
  *(u8 *)(*(int *)(param_1 + 0x19e) + 0x1c9) = *(u8 *)(param_1 + 0x103);
  *(int *)(*(int *)(param_1 + 0x19e) + 0x477e) = param_6;
  cm_fn_00700360(param_7);
  cm_fn_00700370(param_8);
  cVar5 = cm_fn_00700320(*(u32 *)(param_1 + 0x19e));
  if (((cVar5 < '\0') || (cVar5 = cm_fn_00700320(*(u32 *)(param_1 + 0x19e)), '\b' < cVar5)) ||
     ((cVar5 = cm_fn_00700330(*(u32 *)(param_1 + 0x19e)), cVar5 < '\0' || (cVar5 = cm_fn_00700330(*(u32 *)(param_1 + 0x19e)), '\v' < cVar5)))) {
    cm_fn_006cd490(*(u8 *)(param_1 + 0x27));
  }
  cVar5 = cm_fn_00700400(*(u32 *)(param_1 + 0x19e));
  return cVar5 == '\0';
}
