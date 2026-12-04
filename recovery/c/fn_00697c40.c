/* Translation of the manager update at preferred-image VA 0x00697c40. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 1473: cast argument 2 of cm_fn_005e8290 to (const char *); line 1472: cast argument 2 of cm_fn_00944c9f to (u32); line 1472: cast argument 1 of cm_fn_00944c9f to (u32); line 1471: cast assigned value to (u32); line 1470: cast argument 1 of cm_fn_00944cff to (u32); line 1376: cast argument 1 of cm_fn_005a0590 to (u32); line 1373: cast argument 1 of cm_fn_0053b900 to (u32 *); line 1303: cast argument 1 of cm_fn_0053b900 to (u32 *); line 1302: cast argument 1 of cm_fn_0053b900 to (u32 *); line 1268: cast argument 2 of cm_fn_00547790 to (u32); line 1266: cast argument 2 of cm_fn_005477d0 to (u32); line 1161: cast argument 1 of cm_fn_0053b900 to (u32 *); line 953: cast argument 1 of cm_fn_0074b060 to (u32); line 951: cast argument 1 of cm_fn_0072b810 to (u32); line 945: cast argument 1 of cm_fn_0072b940 to (u32); line 938: cast argument 1 of cm_fn_0074b060 to (u32); line 936: cast argument 1 of cm_fn_0072b810 to (u32); line 930: cast argument 1 of cm_fn_0072b940 to (u32); line 923: cast argument 1 of cm_fn_0074b060 to (u32); line 921: cast argument 1 of cm_fn_0072b810 to (u32); line 915: cast argument 1 of cm_fn_0072b940 to (u32); line 908: cast argument 1 of cm_fn_0074b060 to (u32); line 906: cast argument 1 of cm_fn_0072b810 to (u32); line 900: cast argument 1 of cm_fn_0072b940 to (u32); line 893: cast argument 1 of cm_fn_0074b060 to (u32); line 891: cast argument 1 of cm_fn_0072b810 to (u32); line 885: cast argument 1 of cm_fn_0072b940 to (u32); line 876: cast argument 1 o */
#include "cmre.h"
#include "cmre_x87.h"
#define D(va) CM_GLOBAL(const double, va)
#define F(va) CM_GLOBAL(const float, va)
#define WORD(addr) CM_GLOBAL(volatile s16, (u32)(addr))
#define DWORD(addr) CM_GLOBAL(volatile u32, (u32)(addr))
#define BYTE(addr) CM_GLOBAL(volatile u8, (u32)(addr))
#define NEWS DWORD(0x00b6b7c8)
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_009cf2dc CM_GLOBAL(int, 0x009cf2dc)
#define DAT_009cf3e4 CM_GLOBAL(int, 0x009cf3e4)
#define DAT_009cf510 CM_GLOBAL(int, 0x009cf510)
#define DAT_009cf6f8 CM_GLOBAL(int, 0x009cf6f8)
#define DAT_00adadfc DWORD(0x00adadfc)
#define DAT_00ae235c CM_GLOBAL(volatile s32, 0x00ae235c)
#define DAT_00ae23b4 DWORD(0x00ae23b4)
#define DAT_00ae23bc DWORD(0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c90 CM_GLOBAL(u8, 0x00ae2c90)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define s_E__dev_CM3_cm3_00_01_cm3_code_ma_009f18a4 ((char *)0x009f18a4)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern void CM_THISCALL cm_fn_00417c10(void *self, void *out, const void *source);
extern u32 CM_THISCALL cm_fn_0048f340(void *self, volatile u32 *out);
extern u32 CM_THISCALL cm_fn_004a4850(u32 self, u32 target);
extern u32 CM_THISCALL cm_fn_004ae300(u32 self, volatile u32 target, volatile u32 first, volatile u32 second, volatile u32 third);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u8 CM_CDECL cm_fn_00544820(u32 *object);
extern u32 CM_CDECL cm_fn_00547790(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_005477d0(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_00547810(u32 target, u32 object);
extern u32 CM_CDECL cm_fn_00547840(u32 target, u32 object);
extern u32 *CM_THISCALL cm_fn_0054c5b0(u32 self, void *out, s32 amount);
extern u32 *CM_THISCALL cm_fn_0054c8e0(u32 self, void *out, s32 amount);
extern s32 CM_THISCALL cm_fn_0054cdb0(u32 self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0054cfb0(const void *self);
extern u8 CM_THISCALL cm_fn_005986b0(u32 self);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_0072b810(u32 self, volatile u32 club_argument, volatile u32 reference_argument);
extern u32 CM_STDCALL cm_fn_0072b940(u32 param_1);
extern u32 CM_THISCALL cm_fn_0074b060(u32 self,u32 person,u32 mode,u32 other,u32 data,u32 attribute,u32 last);
extern u32 CM_STDCALL cm_fn_0076d940(u32 arg1);
extern u32 CM_THISCALL cm_fn_007751e0(u32 self, u32 entry);
extern u32 CM_THISCALL cm_fn_008cc030(u32 self,u32 start_month,u32 start_year, u32 end_month,u32 end_year,u32 output_slot,u32 count_slot);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
/* The original ABI evidence uses preferred-image VAs for CM 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The date calls at 0x00697dea and 0x006984f4 take an output buffer and
   amount, and the caller immediately reads through their EAX result.
   The two calls at 0x00698593 and 0x006985a1 leave the pending
   arguments for 0x006985ad on the stack, as does 0x0069aae2 for 0x0069aaf2.
   The RNG call at 0x00697d90 and its siblings have one stack argument.
   Indirect calls at 0x00698cf2, 0x006996d9, and 0x006997b1 use the
   object as receiver and take no stack arguments. */
static u32 call_slot(u32 object)
{
  u32 table = DWORD(object);
  return ((u32 (CM_THISCALL *)(u32))DWORD(table + 0x9c))(object);
}

static s16 bound_target(s16 value, s32 low, s32 high)
{
  if (value > high) return high > 10000 ? 10000 : high;
  if (value < low) return low < 1 ? 1 : low;
  return value;
}

static s32 divisor(s16 value)
{
  s8 step = value / 1000 + 16;
  return (step < 22 ? 22 : step) - 19;
}

void CM_THISCALL cm_fn_00697c40(volatile u32 *param_1)

{
  u16 *puVar1;
  u8 bVar2;
  u8 bVar3;
  long double fVar4;
  u32 iVar5;
  char cVar6;
  u8 uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  s32 iVar12;
  int *piVar13;
  u32 *puVar14;
  short *psVar15;
  u32 uVar16;
  u32 uVar17;
  int iVar18;
  u32 uVar19;
  u32 uVar20;
  short sVar21;
  u32 uVar22;
  u32 uVar23;
  u16 uVar24;
  int iVar25;
  int *piVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  u8 bVar31;
  long double fVar32;
  int *piVar34;
  float local_2d0;
  /* The original reads this byte at 0x006984ad even if it skipped 0x00697f25. */
  volatile s8 local_2b9;
  short local_2b8;
  int local_2b4;
  int *local_2ac;
  u32 local_2a4;
  u32 local_29c;
  s32 local_298;
  int local_28c;
  double local_288;
  int local_280;
  
  int local_274;
  int local_270;
  u32 local_260;
  u32 local_25c __attribute__((unused));
  u32 local_258 __attribute__((unused));
  u32 local_254 __attribute__((unused));
  u32 local_250 __attribute__((unused));
  u32 local_24c __attribute__((unused));
  u32 local_248 __attribute__((unused));
  _Alignas(8) u8 scratch[0x2d0];
  volatile struct { void *prev; u32 handler; u32 state; } frame;
#define local_2b0 BYTE(scratch + 0x34)
#define local_2a0 BYTE(scratch + 0x44)
#define local_27c CM_GLOBAL(s32, scratch + 0x68)
#define local_278 CM_GLOBAL(s32, scratch + 0x6c)
#define date_bytes (scratch + 0x78)
#define local_264 BYTE(scratch + 0x80)
#define local_244 (scratch + 0xa0)
#define local_23c (scratch + 0xa8)
#define local_234 (scratch + 0xb0)
#define local_22c (scratch + 0xb8)
#define local_224 (scratch + 0xc0)
#define local_21c (scratch + 0xc8)
#define local_214 (scratch + 0xd0)
#define local_114 (scratch + 0x1d0)
#define local_c frame.state
  
  local_c = 0xffffffff;
  frame.handler = 0x0095cc81;
  frame.prev = ExceptionList;
  ExceptionList = (void *)&frame;
  piVar27 = (int *)DAT_00ae23b4;
  local_274 = 0;
  local_270 = 0;
  local_280 = 0;
  if (0 < DAT_00ae235c) {
    do {
      iVar5 = local_280;
      local_2ac = piVar27;
      iVar12 = cm_fn_0053b900((u32 *)(piVar27));
       if ((!iVar12 || (uVar23 = DWORD((u32)piVar27 + 0x53), uVar23 && DWORD(uVar23 + 0x71))) &&
           (uVar23 = DWORD((u32)piVar27 + 0xcf), uVar23 && DWORD(uVar23 + 0x69)) &&
           cm_fn_00544820((u32 *)piVar27)) {
         local_29c = DWORD((u32)piVar27 + 0xcf);
         u32 table = *param_1;
         local_2a4 = DWORD(local_29c + 0x69);
         iVar5 = iVar5 * 0x49;
         iVar28 = WORD(table + iVar5 + 6);
         iVar12 = table + iVar5;
         iVar25 = WORD((u32)iVar12 + 8);
        iVar18 = iVar28 / 2;
        if ((iVar28 / 2 <= iVar25) && (iVar28 = iVar28 * 2, iVar18 = iVar28, iVar25 <= iVar28)) {
          iVar18 = iVar25;
        }
         WORD((u32)iVar12 + 8) = (s16)iVar18;
         iVar12 = *param_1;
         iVar25 = WORD(iVar5 + iVar12 + 8);
         sVar11 = WORD(iVar5 + 6 + iVar12);
        local_28c = CONCAT22((short)((u32)iVar28 >> 0x10),sVar11);
         /* The original conversion at 0x00697d58 truncates the extended product. */
         sVar8 = (s16)(long long)(((long double)iVar25 - sVar11) * D(0x969518));
         WORD(iVar5 + iVar12 + 6) = sVar11 - sVar8;
         table = *param_1;
         sVar8 = WORD(table + iVar5 + 6) - (s16)local_28c;
         WORD(table + iVar5 + 0x16) += sVar8;
        piVar13 = (int *)cm_fn_0053b3d0(*(u32 *)((int)piVar27 + 0x53));
        if ((piVar27 == piVar13) && (iVar12 = cm_fn_0090cfc0(10), iVar12 == 0)) {
           piVar13 = (int *)cm_fn_007751e0(DWORD(0xb74318), DWORD((u32)piVar27 + 0x53));
          iVar12 = cm_fn_0076d940((u32)(piVar13));
          if ((iVar12 == 0) || (*(int *)(DAT_00adadfc + *piVar13 * 4) == 0)) goto LAB_006980cb;
           puVar14 = cm_fn_0054c5b0(0xae2c90, local_21c, 10);
           local_248 = DWORD(puVar14 + 1);
           uVar20 = DWORD(puVar14);
          local_c = 0;
          local_24c = uVar20;
           psVar15 = (short *)cm_fn_0048f340((void *)DWORD(DAT_00adadfc + (u32)*piVar13 * 4), (volatile u32 *)local_234);
           u16 returned_year = WORD((u32)psVar15 + 2);
           if ((local_24c >> 16) < returned_year) {
            bVar31 = true;
          }
           else if (returned_year < (local_24c >> 16)) {
            bVar31 = false;
          }
          else {
             bVar31 = (s16)uVar20 < WORD(psVar15);
          }
          local_c = 0xffffffff;
          if (!bVar31) goto LAB_006980cb;
           puVar14 = cm_fn_0054c5b0(0xae2c90, local_244, 100);
           local_250 = DWORD(puVar14 + 1);
           uVar20 = DWORD(puVar14);
          local_c = 1;
          local_254 = uVar20;
           psVar15 = (short *)cm_fn_0048f340((void *)DWORD(DAT_00adadfc + (u32)*piVar13 * 4), (volatile u32 *)local_224);
           returned_year = WORD((u32)psVar15 + 2);
           if (returned_year < (local_254 >> 16)) {
            bVar31 = true;
          }
           else if ((local_254 >> 16) < returned_year) {
            bVar31 = false;
          }
          else {
             bVar31 = WORD(psVar15) < (s16)uVar20;
          }
          local_c = 0xffffffff;
          if (!bVar31) goto LAB_006980cb;
           uVar23 = DWORD(DWORD(DAT_00adadfc + (u32)*piVar13 * 4) + 8);
           if (uVar23 && (iVar12 = cm_fn_004a4850(uVar23, (u32)piVar27)) &&
               (*(char *)(iVar12 + 4) == '\0')) {
            local_2b9 = *(char *)(*(int *)(DAT_00adadfc + *piVar13 * 4) + 0x36);
            if (((local_274 == 0) && (*(char *)(iVar12 + 0x74) == '\x01')) &&
               (iVar28 = cm_fn_0090cfc0(3),
               (int)(u32)*(u8 *)(iVar12 + 0x72) < ((int)local_2b9 / 5 - iVar28) + 2)) {
              iVar12 = cm_fn_0090cfc0(4);
              if (iVar12 == 0) {
                iVar12 = 0;
                iVar28 = cm_fn_0072b940((u32)(piVar27));
                if (-1 < iVar28) {
                  iVar12 = DAT_00ae23bc + iVar28 * 0x6e;
                }
              }
               else {
                 iVar12 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
               }
               cm_fn_0074b060(NEWS,(u32)(piVar27),0x5a,iVar12,0,0,0xffffffff);
              local_274 = 1;
            }
            else if (local_270 == 0) {
              iVar28 = (int)local_2b9;
              bVar2 = *(u8 *)(iVar12 + 0x72);
              iVar12 = cm_fn_0090cfc0((iVar28 * iVar28) / 200 + 1);
              if (((iVar12 + 1 < (int)(u32)bVar2) &&
                  ((int)(u32)bVar2 < iVar28 / 5 + iVar28 / 10 + 2)) &&
                  (WORD((u32)piVar13 + 0x69) * 0x15e < (int)(short)piVar27[0x20])) {
                iVar12 = cm_fn_0090cfc0(4);
                if (iVar12 == 0) {
                  iVar12 = 0;
                  iVar28 = cm_fn_0072b940((u32)(piVar27));
                  if (-1 < iVar28) {
                    iVar12 = DAT_00ae23bc + iVar28 * 0x6e;
                  }
                }
                else {
                   iVar12 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                }
                 cm_fn_0074b060(NEWS,(u32)(piVar27),0x44,iVar12,0,0,0xffffffff);
                local_270 = 1;
              }
            }
          }
        }
        else {
LAB_006980cb:
          if ((((*(int **)((int)piVar27 + 0x57) != (int *)0x0) &&
               (iVar12 = *(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4), iVar12 != 0))
               && (uVar23 = DWORD((u32)iVar12 + 8)) != 0) &&
              (iVar12 = cm_fn_004a4850(uVar23,(u32)piVar27), iVar12 != 0)) {
             uVar23 = DWORD(DWORD(DAT_00adadfc + DWORD(DWORD((u32)piVar27 + 0x57)) * 4) + 8);
             cm_fn_004ae300(uVar23,(u32)piVar27,(u32)&local_2b0,(u32)&local_264,(u32)&local_2a0);
            if ((*(int *)(iVar12 + 0x19) < 2) ||
                (uVar23 = DWORD((u32)iVar12 + 0x29),
                 iVar28 = cm_fn_0054cdb0(0xae2c90,DWORD((u32)iVar12 + 0x25),uVar23)
               , 6 < iVar28)) {
              if ((1 < *(int *)(iVar12 + 0x2d)) &&
                 (uVar23 = DWORD((u32)iVar12 + 0x3d),
                  iVar28 = cm_fn_0054cdb0(0xae2c90,DWORD((u32)iVar12 + 0x39),uVar23), iVar28 < 7)) {
                sVar11 = *(short *)(iVar12 + 0x2d);
                sVar8 = -0x1e;
                goto LAB_0069815d;
              }
              if ((2 < *(int *)(iVar12 + 0x55)) &&
                 (uVar23 = DWORD((u32)iVar12 + 0x65),
                  iVar28 = cm_fn_0054cdb0(0xae2c90,DWORD((u32)iVar12 + 0x61),uVar23), iVar28 < 7)) {
                sVar11 = *(short *)(iVar12 + 0x55);
                sVar8 = -5;
                goto LAB_0069815d;
              }
              if ((2 < *(int *)(iVar12 + 0x41)) &&
                 (uVar23 = DWORD((u32)iVar12 + 0x51),
                  iVar28 = cm_fn_0054cdb0(0xae2c90,DWORD((u32)iVar12 + 0x4d),uVar23), iVar28 < 7)) {
                sVar11 = *(short *)(iVar12 + 0x41);
                sVar8 = 5;
                goto LAB_0069815d;
              }
              sVar8 = 0;
              sVar11 = 0;
LAB_00698167:
               fVar4 = (s32)sVar11 * sVar11;
            }
            else {
              sVar11 = *(short *)(iVar12 + 0x19);
              sVar8 = 0x19;
LAB_0069815d:
              if (sVar11 < 4) goto LAB_00698167;
              if (5 < sVar11) {
                sVar11 = 5;
              }
               fVar4 = (long double)((s32)sVar11 * sVar11) * D(0x968918) + D(0x96d230);
            }
             local_2d0 = sVar8 * fVar4;
            if (local_2d0 < 0.0) {
               fVar4 = (long double)WORD(DWORD((u32)piVar27 + 0x57) + 0x69) * D(0x967880);
               if (fVar4 <= D(0x968950)) {
                 if (fVar4 < D(0x9689e0)) {
                   fVar4 = F(0x96d22c);
                }
              }
              else {
                 fVar4 = F(0x9689a8);
              }
              local_2d0 = fVar4 * local_2d0;
              iVar28 = cm_fn_0053b900((u32 *)(piVar27));
              if ((iVar28 == 0) &&
                 (iVar28 = *param_1 + iVar5, *(double *)(iVar28 + 0x30) < *(double *)(iVar28 + 0x38)
                 )) {
                fVar32 = (long double)*(double *)(iVar28 + 0x38) / (long double)*(double *)(iVar28 + 0x30);
                 if (fVar32 > D(0x968e18)) {
                   fVar32 = F(0x96b008);
                }
                *(short *)(iVar28 + 0x14) = *(short *)(iVar28 + 0x14) + -0x96;
                local_2d0 = (float)(fVar32 * (long double)local_2d0);
              }
            }
            piVar13 = *(int **)((int)piVar27 + 0x57);
            sVar11 = *(short *)((int)piVar13 + 0x69);
            if ((sVar11 != 0) && ((short)piVar27[0x20] != 0)) {
              if (7 < sVar11) {
                 fVar4 = (long double)((sVar11 + 1) * 500) / WORD((u32)piVar27 + 0x80);
                 if (fVar4 <= D(0x968928)) {
                   if (fVar4 < D(0x9689e0)) {
                     fVar4 = F(0x96d22c);
                  }
                }
                else {
                   fVar4 = F(0x96b010);
                }
                if (0.0 <= local_2d0) {
LAB_006983ab:
                  local_2d0 = fVar4 * local_2d0;
                }
                 else if (D(0x967890) <= fVar4) {
                   if (fVar4 <= D(0x967890)) goto LAB_006983ab;
                  local_2d0 = local_2d0 / fVar4;
                }
                else {
                  local_2d0 = local_2d0 / fVar4;
                }
              }
              if ((local_2d0 < 0.0) && ((char)piVar27[0x19] != '\x01')) {
                 local_2d0 = (long double)local_2d0 * D(0x969040);
              }
              if (*(char *)(iVar12 + 0x74) == *(char *)(iVar12 + 0x75)) {
                if (*(char *)(iVar12 + 4) == '\0') {
                  if (((((piVar13 == (int *)0x0) || (*(int *)((int)piVar27 + 0x53) == 0)) ||
                       (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) == '\0')) ||
                      ((*(int *)((int)piVar27 + 0xcf) == 0 ||
                       (*(int *)(*(int *)(DAT_00adadfc + *piVar13 * 4) + 0x1c) != -1)))) ||
                     (((int)((int)local_2b9 + ((int)local_2b9 >> 0x1f & 3U)) >> 2 <=
                       (int)(u32)*(u8 *)(iVar12 + 0x72) &&
                      (iVar28 = cm_fn_0090cfc0(2000), (int)(short)piVar27[0x20] <= iVar28 + 0x1964))))
                  {
                    if ((((*(int **)((int)piVar27 + 0x57) == (int *)0x0) ||
                         (*(int *)((int)piVar27 + 0x53) == 0)) ||
                        (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) == '\0')) ||
                       (((*(int *)((int)piVar27 + 0xcf) == 0 ||
                         (*(int *)(*(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4) +
                                  0x1c) != -1)) ||
                        (iVar28 = cm_fn_0090cfc0(3),
                        ((int)local_2b9 / 5 - iVar28) + 1 <= (int)(u32)*(u8 *)(iVar12 + 0x72)))))
                    {
                      if ((((*(int **)((int)piVar27 + 0x57) == (int *)0x0) ||
                           (*(int *)((int)piVar27 + 0x53) == 0)) ||
                          (((*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) == '\0' ||
                            ((*(int *)((int)piVar27 + 0xcf) == 0 ||
                             (*(int *)(*(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4)
                                      + 0x1c) != -1)))) || (*(u8 *)(iVar12 + 0x72) < 2)))) ||
                         ((int)local_2b9 / 5 + (int)local_2b9 / 10 <=
                          (int)(u32)*(u8 *)(iVar12 + 0x72))) goto LAB_00698863;
                      iVar28 = cm_fn_0090cfc0(2);
                      if (iVar28 == 0) {
                        iVar28 = 0;
                        iVar18 = cm_fn_0072b940((u32)(piVar27));
                        if (-1 < iVar18) {
                          iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                        }
                      }
                      else {
                       iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                      }
                      uVar20 = 0x42;
                    }
                    else {
                      iVar28 = cm_fn_0090cfc0(2);
                      if (iVar28 == 0) {
                        iVar28 = 0;
                        iVar18 = cm_fn_0072b940((u32)(piVar27));
                        if (-1 < iVar18) {
                          iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                        }
                        uVar20 = 0x5d;
                      }
                      else {
                         iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                        uVar20 = 0x5d;
                      }
                    }
                     cm_fn_0074b060(NEWS,(u32)(piVar27),uVar20,iVar28,0,0,0xffffffff);
                  }
                  else {
                     puVar14 = cm_fn_0054c8e0(0xae2c90, local_23c, 100);
                     DWORD(date_bytes) = DWORD(puVar14);
                     DWORD(date_bytes + 4) = DWORD(puVar14 + 1);
                     uVar22 = DWORD(date_bytes + 2);
                     puVar14 = (u32 *)(DWORD((u32)piVar27 + 0xcf) + 0x3e);
                     local_c = 2;
                     uVar20 = DWORD(puVar14);
                     local_258 = DWORD(puVar14 + 1);
                     if ((uVar22 & 0xffff) < (uVar20 >> 16) ||
                         ((uVar22 & 0xffff) == (uVar20 >> 16) &&
                          WORD(date_bytes) < (s16)uVar20))
                     {
                       cm_fn_00417c10(date_bytes, local_22c, puVar14);
                       uVar22 = DWORD(date_bytes + 2);
                     }
                     local_260 = (u16)WORD(0xae2c92);
                    piVar13 = &local_278;
                    piVar34 = &local_27c;
                    iVar18 = 0;
                    local_27c = 0;
                    uVar20 = local_260;
                     uVar16 = cm_fn_0054cfb0((void *)0xae2c90);
                     uVar17 = cm_fn_0054cfb0(date_bytes);
                     cm_fn_008cc030(DWORD(0xde1f54),uVar17,uVar22,uVar16,uVar20,(u32)piVar34,(u32)piVar13);
                    iVar28 = 0;
                    local_2b4 = 0;
                     local_298 = 0;
                    if (0 < local_278) {
                      piVar13 = (int *)(local_27c + 0x18);
                      do {
                        if (piVar13[-2] == *piVar27) {
                          iVar18 = iVar18 + *piVar13;
                           iVar25 = cm_fn_0090cfc0(0x4c4b40);
                          if (iVar25 + 2500000 < *piVar13) {
                            local_2b4 = local_2b4 + 1;
                          }
                           iVar25 = cm_fn_0090cfc0(0x4c4b40);
                           if ((s32)((u32)iVar25 + 0x7270e0) < *piVar13) {
                            iVar28 = DAT_00ae23bc + piVar13[-6] * 0x6e;
                          }
                        }
                        else if (piVar13[-1] == *piVar27) {
                          iVar18 = iVar18 - *piVar13;
                        }
                         iVar25 = local_298 + 1;
                        piVar13 = (int *)((int)piVar13 + 0x25);
                         local_298 = iVar25;
                      } while (iVar25 < local_278);
                    }
                    if (local_27c != 0) {
                      cm_fn_009452ca(local_27c);
                    }
                    iVar25 = cm_fn_0090cfc0(2);
                    if ((iVar25 + 1 < local_2b4) &&
                        (iVar25 = cm_fn_0090cfc0(0x989680),
                       iVar25 + 15000000 < iVar18)) {
                      iVar25 = cm_fn_0090cfc0(2);
                      if (local_2b4 < iVar25 + 2) {
                        iVar28 = 0;
                      }
                       cm_fn_0074b060(NEWS,(u32)piVar27,0x5b,iVar28,0,0,iVar18);
                    }
                    local_c = 0xffffffff;
                  }
                }
              }
              else {
                bVar2 = *(u8 *)(iVar12 + 0x73);
                bVar3 = *(u8 *)(iVar12 + 0x72);
                if ((bVar3 <= bVar2) || (0.0 <= local_2d0)) {
                  if ((bVar2 == bVar3) && (local_2d0 < 0.0)) {
                     local_2d0 = (long double)local_2d0 * D(0x967880);
                  }
                }
                else {
                   local_2d0 = (long double)local_2d0 * D(0x967888);
                }
                if ((bVar3 < bVar2) && (0.0 < local_2d0)) {
                   local_2d0 = (long double)local_2d0 * D(0x9689e0);
                }
              }
LAB_00698863:
              if ((*(int *)((int)piVar27 + 0xbf) != 0) &&
                 (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69), iVar28 != 0)) {
                if (0.0 <= local_2d0) goto LAB_00698966;
                if (*(char *)(iVar28 + 0x1d) < '\x01') {
                  *(u8 *)(iVar28 + 0x1d) = 10;
                }
                cVar6 = *(char *)(*(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69) + 0x1d);
                if (cVar6 == '\x01') {
                   fVar4 = F(0x96d228);
                }
                else if (cVar6 == '\x14') {
                   fVar4 = F(0x96d22c);
                }
                else {
                   fVar4 = (long double)(0x15 - cVar6) * D(0x967880);
                   if (fVar4 <= D(0x968950)) {
                     if (fVar4 < D(0x968968)) {
                       fVar4 = F(0x968f18);
                    }
                  }
                  else {
                     fVar4 = F(0x9689a8);
                  }
                }
                local_2d0 = fVar4 * local_2d0;
              }
              if (((local_2d0 < 0.0) && (iVar28 = *(int *)((int)piVar27 + 0xcf), iVar28 != 0)) &&
                 ((*(u8 *)(iVar5 + 2 + *param_1) & 1) != 0)) {
                 uVar23 = DWORD((u32)iVar28 + 0x42);
                 uVar23 = cm_fn_0054cdb0(0xae2c90,DWORD((u32)iVar28 + 0x3e),uVar23);
                 local_2d0 = (long double)local_2d0 * ((s32)uVar23 < 180 ? D(0x968918) : D(0x969040));
              }
            }
LAB_00698966:
            psVar15 = (short *)(iVar5 + 6 + *param_1);
             /* The conversions at 0x00698978 and 0x006989a2 use the stored float. */
             sVar11 = (s16)(long long)(long double)local_2d0;
            *psVar15 = *psVar15 + sVar11;
            psVar15 = (short *)(iVar5 + 8 + *param_1);
            *psVar15 = *psVar15 + sVar11;
            psVar15 = (short *)(iVar5 + 0x16 + *param_1);
             sVar8 = (s16)(long long)((long double)local_2d0 * D(0x968928));
            *psVar15 = *psVar15 + sVar8;
            psVar15 = (short *)(iVar5 + 0x12 + *param_1);
            *psVar15 = *psVar15 + sVar11;
            piVar13 = *(int **)((int)piVar27 + 0x57);
            iVar28 = *(int *)(DAT_00adadfc + *piVar13 * 4);
             local_298 = iVar28;
            local_2b9 = *(char *)(iVar28 + 0x3e);
            if (local_2b9 < '\x01') {
              local_288 = 1.0;
            }
            else {
               local_288 = (long double)D(0x96af40) / local_2b9;
            }
            sVar11 = *(short *)((int)piVar13 + 0x69);
            if (9 < sVar11) {
              iVar28 = (int)(short)piVar27[0x20];
              if (sVar11 * 500 < iVar28) {
                 local_288 = (((long double)(iVar28 - 5000) + (iVar28 - sVar11 * 500)) * D(0x96a600)
                             + D(0x967890)) * local_288;
              }
            }
             /* The original power call at 0x00698a5b loads its exponent last. */
             fVar32 = cm_x87_CIpow(local_288, D(0x968940));
            local_288 = (double)fVar32;
            if (*(u8 *)(iVar12 + 0x74) != *(u8 *)(iVar12 + 0x75)) {
              iVar28 = iVar5 + *param_1;
              bVar2 = *(u8 *)(iVar5 + 2 + *param_1);
               if ((bVar2 & 1) == 0) {
                 sVar8 = 0;
                if (*(u8 *)(iVar12 + 0x75) < *(u8 *)(iVar12 + 0x72)) {
                  if ((bVar2 & 4) == 0) {
                     *(u8 *)(iVar28 + 2) = bVar2 | 4;
                     sVar8 = 750;
                  }
                  else if (*(short *)(iVar28 + 6) < 4000) {
                    *(short *)(iVar28 + 6) = *(short *)(iVar28 + 6) + 0x2ee;
                  }
                }
                else if (*(u8 *)(iVar12 + 0x72) < *(u8 *)(iVar12 + 0x74)) {
                  if ((bVar2 & 8) == 0) {
                     *(u8 *)(iVar28 + 2) = bVar2 | 8;
                     sVar8 = -750;
                  }
                  else if (0x1964 < *(short *)(iVar28 + 6)) {
                    *(short *)(iVar28 + 6) = *(short *)(iVar28 + 6) + -0x2ee;
                  }
                }
                else if (4 < *(u8 *)(iVar12 + 4)) {
                  if ((((piVar13 == (int *)0x0) || (*(int *)((int)piVar27 + 0x53) == 0)) ||
                      ((*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) == '\0' ||
                       ((*(int *)((int)piVar27 + 0xcf) == 0 ||
                         (*(int *)((u32)local_298 + 0x1c) == -1)))))) ||
                     (((iVar28 = cm_fn_0090cfc0(10), (int)(u32)*(u8 *)(iVar12 + 4) < iVar28 + 10 ||
                       ((((iVar28 = cm_fn_0090cfc0(5),
                          iVar28 + 0x19 <= (int)(u32)*(u8 *)(iVar12 + 4) ||
                          (3 < *(u8 *)(iVar12 + 0x73))) ||
                         (iVar28 = cm_fn_0090cfc0(3),
                         6 - iVar28 <= (int)(u32)*(u8 *)(iVar12 + 0x72))) ||
                        ((iVar28 = *(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4),
                         (int)*(char *)(iVar28 + 0xbf) + (int)*(char *)(iVar28 + 0xbe) <
                         (int)(local_2b0 & 0xff) || ((char)local_2a0 == '\x01')))))) ||
                      (((iVar28 = cm_fn_0090cfc0(5), *(int *)(iVar12 + 0x19) <= iVar28 + 2 &&
                        (iVar28 = cm_fn_0090cfc0(5), *(int *)(iVar12 + 0x41) <= iVar28 + 4)) ||
                       (iVar28 = cm_fn_0090cfc0(3), iVar28 != 0)))))) {
                    if (*(int *)((int)piVar27 + 0x57) != 0) {
                      if ((((*(int *)((int)piVar27 + 0x53) != 0) &&
                           (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) != '\0')) &&
                          ((*(int *)((int)piVar27 + 0xcf) != 0 &&
                           (iVar28 = cm_fn_0090cfc0(10),
                           iVar28 + 0x14 < (int)(u32)*(u8 *)(iVar12 + 4))))) &&
                         (((1 < *(int *)(iVar12 + 0x19) ||
                           (iVar28 = cm_fn_0090cfc0(3), iVar28 + 2 < *(int *)(iVar12 + 0x41))) &&
                           (iVar28 = call_slot(DWORD(DAT_00adadfc +
                              DWORD(DWORD((u32)piVar27 + 0x57)) * 4)), iVar28 != 0)))) {
                        iVar29 = (int)local_2b9;
                        iVar25 = (int)*(char *)(*(int *)(DAT_00adadfc +
                                                        **(int **)((int)piVar27 + 0x57) * 4) + 0xc1)
                        ;
                        iVar30 = iVar29 - iVar25;
                        iVar28 = cm_fn_0090cfc0(3);
                        bVar2 = *(u8 *)(iVar12 + 0x73);
                        iVar18 = cm_fn_0090cfc0(3);
                        piVar27 = local_2ac;
                        if (((iVar30 < (int)(((u32)bVar2 - iVar28) + iVar18)) &&
                            ((int)(local_2b0 & 0xff) < (iVar29 - iVar29 / 2) - iVar25)) &&
                           (iVar30 <= (int)(local_2a0 & 0xff))) {
                          iVar28 = cm_fn_0090cfc0(2);
                          piVar27 = local_2ac;
                          if (iVar28 == 0) {
                            iVar28 = 0;
                            iVar18 = cm_fn_0072b940((u32)(local_2ac));
                            if (-1 < iVar18) {
                              iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                            }
                          }
                          else {
                             iVar28 = cm_fn_0072b810(NEWS,(u32)(local_2ac),0);
                          }
                           cm_fn_0074b060(NEWS,(u32)(piVar27),0x60,iVar28,0,0,0xffffffff);
                          goto LAB_00699950;
                        }
                      }
                      if (((*(int *)((int)piVar27 + 0x57) != 0) &&
                          (*(int *)((int)piVar27 + 0x53) != 0)) &&
                         (((*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) != '\0' &&
                           (((*(int *)((int)piVar27 + 0xcf) != 0 &&
                             (iVar28 = cm_fn_0090cfc0(200),
                             iVar28 + 10 < (int)(u32)*(u8 *)(iVar12 + 4))) &&
                            (*(int *)(iVar12 + 0x41) < 3)))) && (*(int *)(iVar12 + 0x55) < 3)))) {
                         local_298 = (s32)((u32)*(u8 *)(iVar12 + 0x6a) +
                                            (u32)*(u8 *)(iVar12 + 0x69));
                        iVar28 = cm_fn_0090cfc0(6);
                         if (local_298 < (long double)BYTE((u32)iVar12 + 4) *
                                         ((long double)iVar28 * D(0x967880) + D(0x969018))
                           ) {
                          iVar25 = (int)local_2b9;
                          iVar28 = cm_fn_0090cfc0(4);
                          bVar2 = *(u8 *)(iVar12 + 0x73);
                          iVar18 = cm_fn_0090cfc0(4);
                          if (((s32)(((u32)bVar2 - iVar28) + iVar18) == iVar25 / 2) &&
                             (iVar25 / 5 < (int)(local_2b0 & 0xff))) {
                            iVar28 = cm_fn_0090cfc0(2);
                            uVar23 = local_2a0 & 0xff;
                            iVar18 = cm_fn_0090cfc0(2);
                            if ((int)((uVar23 - iVar28) + iVar18) <
                                iVar25 - *(char *)(*(int *)(DAT_00adadfc +
                                                           **(int **)((int)piVar27 + 0x57) * 4) +
                                                  0xc1)) {
                              iVar28 = cm_fn_0090cfc0(2);
                              if (iVar28 == 0) {
                                iVar28 = 0;
                                iVar18 = cm_fn_0072b940((u32)(piVar27));
                                if (-1 < iVar18) {
                                  iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                                }
                              }
                              else {
                               iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                              }
                               cm_fn_0074b060(NEWS,(u32)(piVar27),0x43,iVar28,0,0,0xffffffff);
                              goto LAB_00699950;
                            }
                          }
                        }
                      }
                    }
                    if (((((*(int **)((int)piVar27 + 0x57) == (int *)0x0) ||
                          (*(int *)((int)piVar27 + 0x53) == 0)) ||
                         ((*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) == '\0' ||
                          ((((((*(int *)((int)piVar27 + 0xcf) == 0 ||
                               (*(int *)(*(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4
                                                 ) + 0x1c) != -1)) ||
                              (iVar28 = cm_fn_0090cfc0(10),
                              (int)(u32)*(u8 *)(iVar12 + 4) < iVar28 + 10)) ||
                             ((iVar28 = cm_fn_0090cfc0(5),
                              iVar28 + 0x19 <= (int)(u32)*(u8 *)(iVar12 + 4) ||
                              (3 < *(u8 *)(iVar12 + 0x73))))) || (*(u8 *)(iVar12 + 0x73) < 2))
                           || ((*(u8 *)(iVar12 + 0x72) < 4 || (5 < *(u8 *)(iVar12 + 0x72))))))))
                         ) || ((u8)local_2b0 != '\x01')) ||
                       (((char)local_2a0 == '\x01' ||
                        ((iVar28 = cm_fn_0090cfc0(5), *(int *)(iVar12 + 0x19) <= iVar28 + 2 &&
                         (iVar28 = cm_fn_0090cfc0(5), *(int *)(iVar12 + 0x41) <= iVar28 + 4)))))) {
                      if (((*(int **)((int)piVar27 + 0x57) == (int *)0x0) ||
                          (((((*(int *)((int)piVar27 + 0x53) == 0 ||
                              (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) == '\0')) ||
                             (*(int *)((int)piVar27 + 0xcf) == 0)) ||
                            ((*(int *)(*(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4)
                                      + 0x1c) != -1 ||
                             (iVar28 = cm_fn_0090cfc0(10),
                             (int)(u32)*(u8 *)(iVar12 + 4) < iVar28 + 10)))) ||
                           (((iVar28 = cm_fn_0090cfc0(5),
                             iVar28 + 0x19 <= (int)(u32)*(u8 *)(iVar12 + 4) ||
                             ((3 < *(u8 *)(iVar12 + 0x73) || (*(u8 *)(iVar12 + 0x73) < 2)))) ||
                            (*(u8 *)(iVar12 + 0x72) < 6)))))) ||
                         ((((u8)local_2b0 != '\x01' || ((char)local_2a0 == '\x01')) ||
                          ((iVar28 = cm_fn_0090cfc0(5), *(int *)(iVar12 + 0x19) <= iVar28 + 2 &&
                           (iVar28 = cm_fn_0090cfc0(5), *(int *)(iVar12 + 0x41) <= iVar28 + 4)))))) {
                        if ((((*(int **)((int)piVar27 + 0x57) != (int *)0x0) &&
                             (*(int *)((int)piVar27 + 0x53) != 0)) &&
                            (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) != '\0')) &&
                           ((*(int *)((int)piVar27 + 0xcf) != 0 &&
                            (*(int *)(*(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4) +
                                     0x1c) == -1)))) {
                          bVar2 = *(u8 *)(iVar12 + 4);
                          iVar28 = cm_fn_0090cfc0(10);
                          if ((iVar28 + 10 <= (int)(u32)bVar2) &&
                             ((((bVar2 < 0x1e && (*(char *)(iVar12 + 0x73) == '\x01')) &&
                               ((*(char *)(iVar12 + 0x72) == '\x01' &&
                                (((u8)local_2b0 == '\x01' && ((char)local_2a0 != '\x01')))))) &&
                              ((iVar28 = cm_fn_0090cfc0(3), iVar28 + 2 < *(int *)(iVar12 + 0x19) ||
                               (iVar28 = cm_fn_0090cfc0(4), iVar28 + 4 < *(int *)(iVar12 + 0x41)))))))
                          {
                            iVar28 = cm_fn_0090cfc0(2);
                            if (iVar28 == 0) {
                              iVar28 = 0;
                              iVar18 = cm_fn_0072b940((u32)(piVar27));
                              if (-1 < iVar18) {
                                iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                              }
                            }
                            else {
                               iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                            }
                             cm_fn_0074b060(NEWS,(u32)(piVar27),0x62,iVar28,0,0,0xffffffff);
                            goto LAB_00699950;
                          }
                        }
                        if ((((((((*(int **)((int)piVar27 + 0x57) == (int *)0x0) ||
                                 (*(int *)((int)piVar27 + 0x53) == 0)) ||
                                (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) == '\0')) ||
                               ((*(int *)((int)piVar27 + 0xcf) == 0 ||
                                (*(int *)(*(int *)(DAT_00adadfc +
                                                  **(int **)((int)piVar27 + 0x57) * 4) + 0x1c) == -1
                                )))) || ((iVar28 = cm_fn_0090cfc0(10),
                                         (int)(u32)*(u8 *)(iVar12 + 4) < iVar28 + 0x19 ||
                                         ((8 < *(u8 *)(iVar12 + 0x73) ||
                                          (*(u8 *)(iVar12 + 0x73) < 2)))))) ||
                             (6 < *(u8 *)(iVar12 + 0x72))) ||
                            ((iVar28 = *(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4),
                             iVar28 = (int)*(char *)(iVar28 + 0xbf) + (int)*(char *)(iVar28 + 0xbe),
                             iVar28 < (int)(local_2b0 & 0xff) || ((int)(local_2a0 & 0xff) <= iVar28)
                             ))) || ((iVar28 = cm_fn_0090cfc0(3),
                                     *(int *)(iVar12 + 0x2d) <= iVar28 + 2 &&
                                     (iVar28 = cm_fn_0090cfc0(4),
                                     *(int *)(iVar12 + 0x55) <= iVar28 + 4)))) {
                          if (((((*(int **)((int)piVar27 + 0x57) == (int *)0x0) ||
                                (*(int *)((int)piVar27 + 0x53) == 0)) ||
                               (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) == '\0')) ||
                              (((((*(int *)((int)piVar27 + 0xcf) == 0 ||
                                  (*(int *)(*(int *)(DAT_00adadfc +
                                                    **(int **)((int)piVar27 + 0x57) * 4) + 0x1c) !=
                                   -1)) || (iVar28 = cm_fn_0090cfc0(10),
                                           (int)(u32)*(u8 *)(iVar12 + 4) < iVar28 + 0x19)) ||
                                ((5 < *(u8 *)(iVar12 + 0x73) || (4 < *(u8 *)(iVar12 + 0x72)))))
                               || (((char)local_264 != '\x02' && ((char)local_264 != '\x03')))))) ||
                             ((((u8)local_2b0 != '\x01' || ((char)local_2a0 == '\x01')) ||
                              ((iVar28 = cm_fn_0090cfc0(3), *(int *)(iVar12 + 0x2d) <= iVar28 + 2 &&
                               (iVar28 = cm_fn_0090cfc0(4), *(int *)(iVar12 + 0x55) <= iVar28 + 4)))))
                             ) {
                            if (*(int *)((int)piVar27 + 0x57) != 0) {
                              if ((((((*(int *)((int)piVar27 + 0x53) != 0) &&
                                     (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) != '\0')) &&
                                    (*(int *)((int)piVar27 + 0xcf) != 0)) &&
                                   (((sVar11 = cm_fn_0090cfc0(2000),
                                     (short)piVar27[0x20] < (short)(sVar11 + 0x1c52) &&
                                     (iVar28 = cm_fn_0090cfc0(10),
                                     iVar28 + 5 < (int)(u32)*(u8 *)(iVar12 + 4))) &&
                                    ((iVar28 = cm_fn_0090cfc0(5),
                                     (int)(u32)*(u8 *)(iVar12 + 4) < 0x19 - iVar28 &&
                                     ((*(u8 *)(iVar12 + 0x73) < *(u8 *)(iVar12 + 0x72) &&
                                      (*(u8 *)(iVar12 + 0x73) < 5)))))))) &&
                                  (((u8)local_2b0 == '\x01' &&
                                   (((char)local_2a0 != '\x01' && (*(int *)(iVar12 + 0x19) != 0)))))
                                  ) && ((4 < *(int *)(iVar12 + 0x19) ||
                                        (7 < *(int *)(iVar12 + 0x41))))) {
                                 cm_fn_0074b060(NEWS,(u32)(piVar27),0x5e,0,0,0,0xffffffff);
                                goto LAB_00699950;
                              }
                              if (*(int *)((int)piVar27 + 0x57) != 0) {
                                if (((((*(int *)((int)piVar27 + 0x53) != 0) &&
                                      (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) != '\0')) &&
                                     (*(int *)((int)piVar27 + 0xcf) != 0)) &&
                                    ((*(u8 *)(iVar12 + 0x72) < *(u8 *)(iVar12 + 0x73) &&
                                     (iVar28 = cm_fn_0090cfc0(10),
                                     iVar28 + 5 < (int)(u32)*(u8 *)(iVar12 + 4))))) &&
                                   ((((iVar28 = cm_fn_0090cfc0(5),
                                      (int)(u32)*(u8 *)(iVar12 + 4) < 0x19 - iVar28 &&
                                      (*(int *)(iVar12 + 0x2d) != 0)) &&
                                     (((4 < *(int *)(iVar12 + 0x2d) || (7 < *(int *)(iVar12 + 0x55))
                                        ) && (iVar28 = call_slot(DWORD(DAT_00adadfc +
                                            DWORD(DWORD((u32)piVar27 + 0x57)) * 4)), iVar28 != 0)))) &&
                                    ((iVar28 = (int)local_2b9 -
                                               (int)*(char *)(*(int *)(DAT_00adadfc +
                                                                      **(int **)((int)piVar27 + 0x57
                                                                                ) * 4) + 0xc1),
                                     iVar28 <= (int)(u32)*(u8 *)(iVar12 + 0x73) &&
                                     ((int)(local_2b0 & 0xff) < iVar28)))))) {
                                   cm_fn_0074b060(NEWS,(u32)(piVar27),0x3e,0,0,0,0xffffffff);
                                  goto LAB_00699950;
                                }
                                if ((((*(int *)((int)piVar27 + 0x57) != 0) &&
                                     (*(int *)((int)piVar27 + 0x53) != 0)) &&
                                    (*(char *)(*(int *)((int)piVar27 + 0x53) + 0x11c) != '\0')) &&
                                   (((*(int *)((int)piVar27 + 0xcf) != 0 &&
                                     (iVar28 = cm_fn_0090cfc0(0xf),
                                     iVar28 + 0xf < (int)(u32)*(u8 *)(iVar12 + 4))) &&
                                    (((1 < *(int *)(iVar12 + 0x2d) ||
                                      (iVar28 = cm_fn_0090cfc0(3),
                                      iVar28 + 2 < *(int *)(iVar12 + 0x55))) &&
                                      (iVar28 = call_slot(DWORD(DAT_00adadfc +
                                           DWORD(DWORD((u32)piVar27 + 0x57)) * 4)),
                                     iVar28 != 0)))))) {
                                  iVar18 = (int)local_2b9;
                                  iVar29 = (int)*(char *)(*(int *)(DAT_00adadfc +
                                                                  **(int **)((int)piVar27 + 0x57) *
                                                                  4) + 0xc1);
                                  iVar25 = iVar18 - iVar29;
                                  iVar28 = cm_fn_0090cfc0(2);
                                  if (((iVar25 < (int)(iVar28 + (u32)*(u8 *)(iVar12 + 0x73))) &&
                                      (iVar25 <= (int)(local_264 & 0xff))) &&
                                     (((int)(local_2b0 & 0xff) < iVar25 &&
                                      ((iVar18 / 2 - iVar29) + iVar18 < (int)(local_2b0 & 0xff)))))
                                  {
                                    iVar28 = cm_fn_0090cfc0(2);
                                    if (iVar28 == 0) {
                                      iVar28 = 0;
                                      iVar18 = cm_fn_0072b940((u32)(piVar27));
                                      if (-1 < iVar18) {
                                        iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                                      }
                                    }
                                    else {
                                     iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                                    }
                                     cm_fn_0074b060(NEWS,(u32)(piVar27),0x3f,iVar28,0,0,0xffffffff);
                                    goto LAB_00699950;
                                  }
                                }
                              }
                            }
                            if ((((((0x14 < *(u8 *)(iVar12 + 4)) &&
                                   ((short)((u16)*(u8 *)(iVar12 + 0x72) -
                                           (u16)*(u8 *)(iVar12 + 0x73)) < -5)) &&
                                  (*(u8 *)(iVar12 + 0x72) < (u8)local_2b0)) &&
                                 ((iVar28 = cm_fn_005477d0(*(u32 *)((int)piVar27 + 0xcf),
                                                          (u32)piVar27), iVar28 != 0 ||
                                  (iVar28 = cm_fn_0090cfc0(4), iVar28 == 0)))) &&
                                (((piVar27 == (int *)0x0 ||
                                  (*(short *)(*piVar27 * 0x49 + 8 + *param_1) < 0x10b3)) &&
                                 (*(int *)((int)piVar27 + 0x1db) == -1)))) &&
                               ((iVar28 = cm_fn_0090cfc0(4), iVar28 + 2 < *(int *)(iVar12 + 0x2d) ||
                                (iVar28 = cm_fn_0090cfc0(7), iVar28 + 3 < *(int *)(iVar12 + 0x55)))))
                            {
                               cm_fn_0074b060(NEWS,(u32)(piVar27),0x3c,0,0,0,0xffffffff);
                              psVar15 = (short *)(iVar5 + 0x16 + *param_1);
                              *psVar15 = *psVar15 + -0xfa;
                            }
                          }
                          else {
                            iVar28 = cm_fn_0090cfc0(2);
                            if (iVar28 == 0) {
                              iVar28 = 0;
                              iVar18 = cm_fn_0072b940((u32)(piVar27));
                              if (-1 < iVar18) {
                                iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                              }
                            }
                            else {
                               iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                            }
                             cm_fn_0074b060(NEWS,(u32)(piVar27),0x41,iVar28,0,0,0xffffffff);
                          }
                        }
                        else {
                          iVar28 = cm_fn_0090cfc0(2);
                          if (iVar28 == 0) {
                            iVar28 = 0;
                            iVar18 = cm_fn_0072b940((u32)(piVar27));
                            if (-1 < iVar18) {
                              iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                            }
                          }
                          else {
                             iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                          }
                           cm_fn_0074b060(NEWS,(u32)(piVar27),0x40,iVar28,0,0,0xffffffff);
                        }
                      }
                      else {
                        iVar28 = cm_fn_0090cfc0(2);
                        if (iVar28 == 0) {
                          iVar28 = 0;
                          iVar18 = cm_fn_0072b940((u32)(piVar27));
                          if (-1 < iVar18) {
                            iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                          }
                        }
                        else {
                           iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                        }
                         cm_fn_0074b060(NEWS,(u32)(piVar27),0x61,iVar28,0,0,0xffffffff);
                      }
                    }
                    else {
                      iVar28 = cm_fn_0090cfc0(2);
                      if (iVar28 == 0) {
                        iVar28 = 0;
                        iVar18 = cm_fn_0072b940((u32)(piVar27));
                        if (-1 < iVar18) {
                          iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                        }
                      }
                      else {
                       iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                      }
                     cm_fn_0074b060(NEWS,(u32)(piVar27),99,iVar28,0,0,0xffffffff);
                    }
                  }
                  else {
                    iVar28 = cm_fn_0090cfc0(2);
                    if (iVar28 == 0) {
                      iVar28 = 0;
                      iVar18 = cm_fn_0072b940((u32)(piVar27));
                      if (-1 < iVar18) {
                        iVar28 = DAT_00ae23bc + iVar18 * 0x6e;
                      }
                    }
                    else {
                       iVar28 = cm_fn_0072b810(NEWS,(u32)(piVar27),0);
                    }
                     cm_fn_0074b060(NEWS,(u32)(piVar27),0x5f,iVar28,0,0,0xffffffff);
                  }
LAB_00699950:
                  bVar2 = *(u8 *)(iVar12 + 0x73);
                  bVar3 = *(u8 *)(iVar12 + 0x72);
                   if (bVar2 < bVar3) {
                     sVar8 = (s16)((s32)bVar3 - bVar2);
                     if ((short)((u16)bVar3 - (u16)bVar2) < 5) {
                       sVar8 *= 10;
                       if (*(short *)(iVar5 + 6 + *param_1) < 0x10b3) {
                         *(u16 *)(iVar5 + 6 + *param_1) = 0x10b3;
                         sVar8 = 0;
                       }
                     }
                     else {
                       sVar8 = sVar8 * 15 + 40;
                       if (*(short *)(iVar5 + 6 + *param_1) < 0x1964) {
                         *(u16 *)(iVar5 + 6 + *param_1) = 0x1964;
                         sVar8 = 0;
                       }
                    }
                  }
                   else if (bVar2 == bVar3) {
                     sVar8 = 5;
                    if (*(short *)(iVar5 + 6 + *param_1) < 0x10b3) {
                      if ((*(int *)((int)piVar27 + 0xbf) == 0) ||
                         (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69), iVar28 == 0)) {
                        iVar28 = cm_fn_0090cfc0(10);
                        if (iVar28 != 0) {
                           *(u16 *)(iVar5 + 6 + *param_1) = 0x10b3;
                           sVar8 = 0;
                        }
                      }
                      else {
                        iVar28 = cm_fn_0090cfc0((int)*(char *)(iVar28 + 0x1d));
                        if (iVar28 != 0) {
                           *(u16 *)(iVar5 + 6 + *param_1) = 0x10b3;
                           sVar8 = 0;
                        }
                      }
                    }
                  }
                  else {
                    uVar19 = (u32)bVar2;
                     /* The conversion at 0x00699a79 subtracts two extended products. */
                     sVar11 = (s16)(long long)((long double)bVar3 * local_288 -
                                              (long double)bVar2 * local_288);
                    uVar23 = (u32)*(u8 *)(iVar12 + 4);
                    iVar18 = (int)sVar11;
                    iVar28 = (2 - uVar23) * 2;
                    if (iVar28 - iVar18 == 0 || iVar28 < iVar18) {
                      iVar28 = iVar18;
                    }
                    iVar18 = iVar5 + *param_1;
                    uVar24 = *(u16 *)(iVar5 + 0xe + *param_1);
                    sVar11 = (short)iVar28;
                    if ((((uVar24 & 6) == 0) || (-1 < sVar11)) ||
                       (*(int **)((int)piVar27 + 0x57) == (int *)0x0)) {
                      if (((((uVar24 & 8) == 0) || (-1 < sVar11)) ||
                          ((*(int **)((int)piVar27 + 0x57) == (int *)0x0 ||
                           ((iVar28 = *(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4),
                            iVar28 == 0 || (cVar6 = *(char *)(iVar28 + 0xbf), cVar6 == '\0')))))) ||
                         ((int)cVar6 < (int)uVar19)) goto LAB_00699b1f;
                      sVar11 = 0;
                      if (*(short *)(iVar18 + 6) < 0x1964) {
                        *(u16 *)(iVar18 + 6) = 0x1964;
                      }
                    }
                    else {
                      iVar28 = *(int *)(DAT_00adadfc + **(int **)((int)piVar27 + 0x57) * 4);
                      if (((iVar28 == 0) || (cVar6 = *(char *)(iVar28 + 0xbf), cVar6 == '\0')) ||
                         ((int)cVar6 < (int)uVar19)) {
LAB_00699b1f:
                         if (sVar11 < -2) {
                           sVar8 = sVar11 <= -10 ? sVar11 * 30 + 105 :
                                   sVar11 <= -5 ? sVar11 * 25 + 60 : sVar11 * 10 - 25;
                          if (sVar11 < -4) {
                            if (sVar11 < -9) {
                              sVar11 = *(short *)(iVar18 + 6);
                              if (((sVar11 < 0x1965) || (*(int *)((int)piVar27 + 0xbf) == 0)) ||
                                 ((iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69),
                                  iVar28 == 0 ||
                                  ((int)uVar23 < (int)*(char *)(iVar28 + 0x1d) / 2 + 10)))) {
                                if (0x10b3 < sVar11) goto LAB_00699d1b;
                                if (sVar11 < 0xdac) {
                                  if ((*(int *)((int)piVar27 + 0xbf) == 0) ||
                                     (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69),
                                     iVar28 == 0)) {
                                    iVar28 = cm_fn_0090cfc0(5);
                                    if (iVar28 == 0) goto LAB_00699e54;
                                  }
                                  else {
                                    iVar28 = cm_fn_0090cfc0((int)*(char *)(iVar28 + 0x1d));
                                    iVar18 = cm_fn_0090cfc0(0x1e);
                                    if (iVar18 + 1 < iVar28) {
LAB_00699e54:
                                       *(u16 *)(iVar5 + 6 + *param_1) = 0xdac;
                                       sVar8 = 0;
                                    }
                                  }
                                }
                              }
                              else {
                                 *(u16 *)(iVar18 + 6) = 0x1964;
                                 sVar8 = 0;
                              }
                            }
                            else {
                              sVar11 = *(short *)(iVar18 + 6);
                              if ((((sVar11 < 0x1965) || (*(int *)((int)piVar27 + 0xbf) == 0)) ||
                                  (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69),
                                  iVar28 == 0)) ||
                                 ((int)uVar23 < (int)*(char *)(iVar28 + 0x1d) / 2 + 10)) {
                                if (sVar11 < 0x10b4) {
                                  if (sVar11 < 3000) {
                                    if ((*(int *)((int)piVar27 + 0xbf) == 0) ||
                                       (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69),
                                       iVar28 == 0)) {
                                      iVar28 = cm_fn_0090cfc0(10);
                                      if (iVar28 != 0) {
                                         *(u16 *)(iVar5 + 6 + *param_1) = 3000;
                                         sVar8 = 0;
                                      }
                                    }
                                    else {
                                      iVar28 = cm_fn_0090cfc0((int)*(char *)(iVar28 + 0x1d));
                                      if (iVar28 != 0) {
                                         *(u16 *)(iVar5 + 6 + *param_1) = 3000;
                                         sVar8 = 0;
                                      }
                                    }
                                  }
                                }
                                else {
LAB_00699d1b:
                                  if (((*(int *)((int)piVar27 + 0xbf) != 0) &&
                                      (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69),
                                      iVar28 != 0)) &&
                                     ((int)*(char *)(iVar28 + 0x1d) / 2 + 0xf <= (int)uVar23)) {
                                     *(u16 *)(iVar18 + 6) = 0x10b3;
                                     sVar8 = 0;
                                  }
                                }
                              }
                              else {
                               *(u16 *)(iVar18 + 6) = 0x1964;
                               sVar8 = 0;
                              }
                            }
                          }
                          else if (*(short *)(iVar18 + 6) < 0x1965) {
                            if (*(short *)(iVar18 + 6) < 0xdac) {
                              if ((*(int *)((int)piVar27 + 0xbf) == 0) ||
                                 (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69),
                                 iVar28 == 0)) {
                                iVar28 = cm_fn_0090cfc0(10);
                                if (iVar28 != 0) {
                                   *(u16 *)(iVar5 + 6 + *param_1) = 0xdac;
                                   sVar8 = 0;
                                }
                              }
                              else {
                                iVar28 = cm_fn_0090cfc0((int)*(char *)(iVar28 + 0x1d));
                                if (iVar28 != 0) {
                                   *(u16 *)(iVar5 + 6 + *param_1) = 0xdac;
                                   sVar8 = 0;
                                }
                              }
                            }
                          }
                          else if (((*(int *)((int)piVar27 + 0xbf) != 0) &&
                                   (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69),
                                   iVar28 != 0)) &&
                                  ((int)*(char *)(iVar28 + 0x1d) / 2 + 0xc + (int)sVar11 <=
                                   (int)uVar23)) {
                             *(u16 *)(iVar18 + 6) = 0x1964;
                             sVar8 = 0;
                          }
                          goto LAB_00699e82;
                        }
                      }
                      else {
                        sVar11 = 0;
                      }
                    }
                     sVar8 = -5;
                     sVar9 = *(short *)(iVar5 + 6 + *param_1);
                     if (sVar9 < 0x251d) {
                       if (sVar9 < 0x10b3) {
                        if ((*(int *)((int)piVar27 + 0xbf) == 0) ||
                           (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69), iVar28 == 0)) {
                          iVar28 = cm_fn_0090cfc0(10);
                          if (iVar28 != 0) {
                             *(u16 *)(iVar5 + 6 + *param_1) = 0x10b3;
                             sVar8 = 0;
                          }
                        }
                        else {
                          iVar28 = cm_fn_0090cfc0((int)*(char *)(iVar28 + 0x1d));
                          if (iVar28 != 0) {
                             *(u16 *)(iVar5 + 6 + *param_1) = 0x10b3;
                             sVar8 = 0;
                          }
                        }
                      }
                    }
                    else if (((*(int *)((int)piVar27 + 0xbf) != 0) &&
                             (iVar28 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69), iVar28 != 0))
                            && ((int)*(char *)(iVar28 + 0x1d) / 2 + 10 + sVar11 * 2 <=
                                (int)(u32)*(u8 *)(iVar12 + 4))) {
                       *(u16 *)(iVar5 + 6 + *param_1) = 0x251c;
                       sVar8 = 0;
                    }
                  }
                 } else {
                   u8 rank = CM_GLOBAL(volatile u8, (u32)iVar12 + 0x73);
                   u8 expected = CM_GLOBAL(volatile u8, (u32)iVar12 + 0x72);
                   sVar8 = rank < expected ? 5 : rank == expected ? 1 : -5;
                 }
LAB_00699e82:
                 sVar11 = *(short *)(*(int *)((int)piVar27 + 0x57) + 0x69);
                 fVar4 = (long double)sVar11 * D(0x967880);
                 if (fVar4 > D(0x968950)) fVar4 = F(0x9689a8);
                 else if (fVar4 < D(0x968968)) fVar4 = F(0x968f18);
                 /* Conversions at 0x00699ed0 and 0x00699f8c. */
                 sVar8 = (s16)(long long)(sVar8 * fVar4);
                if ((5000 < (short)piVar27[0x20]) && (sVar11 * 400 < (int)(short)piVar27[0x20])) {
                   u8 expected = CM_GLOBAL(volatile u8, (u32)iVar12 + 0x72);
                   u8 rank = CM_GLOBAL(volatile u8, (u32)iVar12 + 0x73);
                   fVar4 = (long double)expected * local_288 - (long double)rank * local_288;
                   if ((fVar4 < D(0x96d220)) &&
                      ((long double)expected < D(0x9688a0) / local_288) && sVar8 < 0) {
                     double rounded = fVar4;
                     double limit = (long double)CM_GLOBAL(volatile u8, (u32)iVar12 + 4) * rounded * D(0x968940);
                     fVar4 = sVar8 * 2;
                     sVar8 = (s16)(long long)(fVar4 < limit ? fVar4 : limit);
                  }
                }
                if (((*(int *)((int)piVar27 + 0xbf) != 0) &&
                    (iVar12 = *(int *)(*(int *)((int)piVar27 + 0xbf) + 0x69), iVar12 != 0)) &&
                   (sVar8 < 0)) {
                  if ((*(char *)(iVar12 + 0x1d) < '\x01') || ('\x14' < *(char *)(iVar12 + 0x1d))) {
                    *(u8 *)(iVar12 + 0x1d) = 10;
                  }
                   cVar6 = CM_GLOBAL(volatile s8, DWORD(DWORD((u32)piVar27 + 0xbf) + 0x69) + 0x1d);
                   if (cVar6 == 1) fVar4 = F(0x969584);
                   else if (cVar6 == 20) fVar4 = F(0x96d22c);
                   else {
                     fVar4 = (long double)(21 - cVar6) * D(0x967880);
                     if (fVar4 > D(0x968950)) fVar4 = F(0x9689a8);
                     else if (fVar4 < D(0x968968)) fVar4 = F(0x968f18);
                   }
                   /* Conversion at 0x0069a03f. */
                   sVar8 = (s16)(long long)(sVar8 * fVar4);
                }
                iVar12 = cm_fn_0053b900((u32 *)(piVar27));
                if (iVar12 == 0) {
                  iVar12 = *param_1;
                  if (*(double *)(iVar5 + 0x30 + iVar12) < *(double *)(iVar5 + 0x38 + iVar12)) {
                    if (sVar8 < 0) {
                       fVar4 = (long double)*(double *)(iVar5 + iVar12 + 0x38) /
                               *(double *)(iVar5 + iVar12 + 0x30);
                       if (fVar4 > D(0x968930)) fVar4 = F(0x969584);
                       /* Conversion at 0x0069a09e. */
                       sVar8 = (s16)(long long)(sVar8 * fVar4);
                    }
                    psVar15 = (short *)(iVar5 + iVar12 + 0x14);
                    *psVar15 = *psVar15 + -0x4b;
                  }
                  else if (0 < sVar8) {
                     /* Conversion at 0x0069a0c4. */
                     sVar8 = (s16)(long long)((long double)sVar8 * D(0x9689b8));
                    psVar15 = (short *)(iVar5 + iVar12 + 0x14);
                    *psVar15 = *psVar15 + 5;
                  }
                }
                if (sVar8 < 0) {
                  if ((char)piVar27[0x19] != '\x01') {
                     /* Conversion at 0x0069a0f2. */
                     sVar8 = (s16)(long long)((long double)sVar8 * D(0x969040));
                  }
                  if (((sVar8 < 0) && (*(int **)((int)piVar27 + 0x53) != (int *)0x0)) &&
                     ((iVar12 = **(int **)((int)piVar27 + 0x53), iVar12 == DAT_009cf510 ||
                      ((iVar12 == DAT_009cf2dc || (iVar12 == DAT_009cf3e4)))))) {
                     /* Conversion at 0x0069a132. */
                     sVar8 = (s16)(long long)((long double)sVar8 * D(0x969040));
                  }
                }
                if ((*(int *)((int)piVar27 + 0x1db) == -1) || (-1 < sVar8)) {
                  psVar15 = (short *)(iVar5 + 6 + *param_1);
                  *psVar15 = *psVar15 + sVar8;
                  psVar15 = (short *)(iVar5 + 8 + *param_1);
                   /* Conversion at 0x0069a19f. */
                   sVar11 = (s16)(long long)((long double)sVar8 * D(0x9689b8));
                  *psVar15 = *psVar15 + sVar11;
                }
                else {
                   /* Conversion at 0x0069a158. */
                   sVar11 = (s16)(long long)((long double)sVar8 * D(0x96d218));
                  psVar15 = (short *)(iVar5 + 6 + *param_1);
                  *psVar15 = *psVar15 - sVar11;
                  psVar15 = (short *)(iVar5 + 8 + *param_1);
                  *psVar15 = *psVar15 - sVar11;
                }
              }
            }
          }
        }
        iVar12 = *param_1 + iVar5;
        uVar24 = *(u16 *)(iVar12 + 0xe) & 0x400;
        if (((uVar24 == 0) && (*(int *)((int)DAT_00ae23b4 + local_280 * 0x245 + 0x1db) != -1)) &&
           (*(int *)((int)piVar27 + 0x1db) != DAT_009cf6f8)) {
          if (*(short *)(iVar12 + 6) < 0x1964) {
            *(u16 *)(iVar12 + 6) = 0x1964;
          }
        }
        else if (((uVar24 != 0) && (*(int *)((int)DAT_00ae23b4 + local_280 * 0x245 + 0x1db) != -1))
                && (*(int *)((int)piVar27 + 0x1db) != DAT_009cf6f8)) {
          if ((*(u8 *)(iVar12 + 2) & 8) == 0) {
            if (*(short *)(iVar12 + 6) < 0x1964) {
              *(u16 *)(iVar12 + 6) = 0x1964;
            }
          }
          else if (*(short *)(iVar12 + 6) < 0x10b3) {
            *(u16 *)(iVar12 + 6) = 0x10b3;
          }
        }
        sVar11 = *(short *)(iVar5 + 6 + *param_1);
        puVar1 = (u16 *)(iVar5 + 6 + *param_1);
        sVar8 = (short)local_28c;
        if (sVar11 < 0x2711) {
          if (sVar11 < 0) {
            *puVar1 = 0;
          }
        }
        else {
          *puVar1 = 10000;
        }
        iVar12 = cm_fn_00547840(local_29c,*(u32 *)((int)piVar27 + 0xbf));
        if (iVar12 == 0) {
          iVar12 = cm_fn_00547810(local_29c,*(u32 *)((int)piVar27 + 0xbf));
          if (iVar12 != 0) {
            sVar9 = *(short *)(iVar5 + 6 + *param_1);
            psVar15 = (short *)(iVar5 + 6 + *param_1);
            if (sVar9 < 0x109b) {
              sVar9 = 0x109a;
            }
            goto LAB_0069a2eb;
          }
        }
        else {
          sVar9 = *(short *)(iVar5 + 6 + *param_1);
          psVar15 = (short *)(iVar5 + 6 + *param_1);
          if (0x1481 < sVar9) {
            sVar9 = 0x1482;
          }
LAB_0069a2eb:
          *psVar15 = sVar9;
        }
        sVar9 = *(short *)(iVar5 + 8 + *param_1);
        puVar1 = (u16 *)(iVar5 + 8 + *param_1);
        if (sVar9 < 0x2711) {
          if (sVar9 < 0) {
            *puVar1 = 0;
          }
        }
        else {
          *puVar1 = 10000;
        }
        iVar12 = cm_fn_005477d0(local_29c,(u32)(piVar27));
        if (iVar12 == 0) {
          iVar12 = cm_fn_00547790(local_29c,(u32)(piVar27));
          if (iVar12 != 0) {
            sVar9 = *(short *)(iVar5 + 8 + *param_1);
            psVar15 = (short *)(iVar5 + 8 + *param_1);
            if (sVar9 < 0x1b59) {
              sVar9 = 7000;
            }
            goto LAB_0069a369;
          }
        }
        else {
          sVar9 = *(short *)(iVar5 + 8 + *param_1);
          psVar15 = (short *)(iVar5 + 8 + *param_1);
          if (2999 < sVar9) {
            sVar9 = 3000;
          }
LAB_0069a369:
          *psVar15 = sVar9;
        }
        if ((*(u8 *)(iVar5 + 2 + *param_1) & 0xd) == 0) {
          s16 change = (s16)(sVar11 - sVar8);
          if (change < 0) {
            s16 reputation = WORD((u32)piVar27 + 0x80);
            /* Conversion at 0x0069a3bc follows the scaled signed difference. */
            change = (s16)(long long)(change * (reputation > 5000 ?
                          (long double)D(0x9690b0) / reputation : D(0x968968)));
          }
          s16 prior8 = WORD(local_2a4 + 8);
          s16 prior10 = WORD(local_2a4 + 10);
          s16 prior12 = WORD(local_2a4 + 12);
          s32 reputation = WORD((u32)piVar27 + 0x80);
          s16 target10 = bound_target((s16)(prior10 + change), reputation - 3000, reputation + 3000);
          s16 target8 = bound_target((s16)(prior8 + change), reputation - 3000, reputation + 3000);
          s16 target12 = bound_target((s16)(prior12 + change), reputation - 5000, reputation + 1000);
          s32 div10 = divisor(prior10), div8 = divisor(prior8), div12 = divisor(prior12);
          piVar27 = local_2ac;
          if (!cm_fn_0053b900((u32 *)piVar27)) {
            u32 nation = DWORD((u32)piVar27 + 0x53);
            if (nation != DWORD((u32)local_29c + 0x1a))
              div8 = 23 - WORD((u32)piVar27 + 0x80) / 500;
          }
          if (!div8) div8 = 1;
          if (!cm_fn_0053b900((u32 *)piVar27))
            div12 = 23 - WORD((u32)piVar27 + 0x80) / 500;
          if (!div12) div12 = 1;

          s32 old10_signed = WORD(local_2a4 + 10);
          float weight10 = (long double)D(0x968950) - old10_signed * (long double)D(0x96a5c0);
          s16 mean10 = ((div10 - 1) * old10_signed + target10) / div10;
          local_28c = WORD(local_2a4 + 8);
          float weight8 = (long double)D(0x968950) - local_28c * (long double)D(0x96a5c0);
          s16 mean8 = ((div8 - 1) * local_28c + target8) / div8;
          local_298 = WORD(local_2a4 + 12);
          long double weight12 = (long double)D(0x968950) - local_298 * (long double)D(0x96a5c0);
          s16 mean12 = ((div12 - 1) * local_298 + target12) / div12;

          fVar4 = old10_signed - (long double)weight10 * F(0x96d210);
          if (!(fVar4 > mean10)) {
            fVar4 = old10_signed + (long double)weight10 * F(0x96d20c);
            if (fVar4 >= mean10) fVar4 = mean10;
          }
          /* Conversions at 0x0069a6a3, 0x0069a6ff and 0x0069a755. */
          local_2b8 = (s16)(long long)fVar4;
          fVar4 = local_28c - (long double)weight8 * F(0x96d210);
          if (!(fVar4 > mean8)) {
            fVar4 = local_28c + (long double)weight8 * F(0x96d208);
            if (fVar4 >= mean8) fVar4 = mean8;
          }
          sVar8 = (s16)(long long)fVar4;
          float span12 = weight12 * F(0x96d1a8);
          fVar4 = (long double)local_298 - span12;
          if (!(fVar4 > mean12)) {
            fVar4 = (long double)local_298 + span12;
            if (fVar4 >= mean12) fVar4 = mean12;
          }
          sVar9 = (s16)(long long)fVar4;
          sVar11 = (s16)local_28c;
          uVar23 = (u32)*(u16 *)(local_2ac + 0x20);
          if (*(int *)((int)local_2ac + 0x57) != 0) {
            uVar23 = (u32)(short)*(u16 *)(local_2ac + 0x20);
            uVar19 = *(short *)(*(int *)((int)local_2ac + 0x57) + 0x69) * 0x32;
            if (uVar19 - uVar23 != 0 && (int)uVar23 <= (int)uVar19) {
              uVar23 = uVar19;
            }
          }
          sVar21 = (short)uVar23;
          if (sVar21 < 5000) {
            sVar10 = 5000;
          }
          else {
            sVar10 = 10000;
            if (sVar21 < 0x2711) {
              sVar10 = sVar21;
            }
          }
          if (sVar10 <= sVar11) {
            sVar10 = sVar11;
          }
          if (sVar10 < sVar8) {
            sVar8 = sVar10;
          }
          if (sVar8 < 1) {
            sVar8 = 1;
          }
          if (sVar21 < 5000) {
            sVar11 = 5000;
          }
          else {
            sVar11 = 10000;
            if (sVar21 < 0x2711) {
              sVar11 = sVar21;
            }
          }
          s16 old10 = WORD(local_2a4 + 10);
          if (sVar11 <= old10) {
            sVar11 = old10;
          }
          if (sVar11 < local_2b8) {
            local_2b8 = sVar11;
          }
          if (local_2b8 < 1) {
            local_2b8 = 1;
          }
          fVar4 = (long double)sVar21 * D(0x96a670);
          if (fVar4 < D(0x96d200)) fVar4 = D(0x96d200);
          else if (fVar4 > D(0x968910)) fVar4 = D(0x968910);
          /* Conversion at 0x0069a837. */
          sVar11 = (s16)(long long)fVar4;
          s16 old12 = WORD(local_2a4 + 12);
          if (sVar11 <= old12) {
            sVar11 = old12;
          }
          if (sVar11 < sVar9) {
            sVar9 = sVar11;
          }
          if (sVar9 < 1) {
            sVar9 = 1;
          }
          WORD(local_2a4 + 10) = local_2b8 / 2 + old10_signed / 2;
          WORD(local_2a4 + 8) = sVar8 / 2 + local_28c / 2;
          WORD(local_2a4 + 12) = sVar9 / 2 + local_298 / 2;
          iVar12 = cm_fn_0053b900((u32 *)(local_2ac));
          piVar27 = local_2ac;
          if (iVar12 == 0) {
            iVar12 = cm_fn_005a0590(DWORD(0xae2a38),(u32)(local_2ac));
            if (iVar12 != 0) {
              uVar7 = cm_fn_005986b0((u32)iVar12);
              uVar23 = (u32)((s8)uVar7 + 2);
              switch(uVar23 <= 4 ? DWORD(0x69ab80 + uVar23 * 4) : 0) {
              case 0x69a996:
                iVar12 = *param_1;
                cVar6 = *(char *)(*piVar27 * 0x49 + iVar12 + 1);
                if (cVar6 < '\0') {
                  if (0xdab < (short)piVar27[0x20]) goto LAB_0069aa0b;
                  psVar15 = (short *)(iVar12 + 6 + iVar5);
                  *psVar15 = *psVar15 + 0x19;
                  psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                  *psVar15 = *psVar15 + 0x19;
                }
                else if ('\0' < cVar6) {
                  psVar15 = (short *)(iVar12 + 6 + iVar5);
                  *psVar15 = *psVar15 + -5;
                  psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                  *psVar15 = *psVar15 + -5;
                }
                break;
              case 0x69a941:
                iVar12 = *param_1;
                if (*(char *)(*piVar27 * 0x49 + iVar12 + 1) < '\x01') {
                  if ((short)piVar27[0x20] < 0xdac) {
                    psVar15 = (short *)(iVar12 + 6 + iVar5);
                    *psVar15 = *psVar15 + 0x1e;
                    psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                    *psVar15 = *psVar15 + 0x1e;
                  }
                  else {
                    psVar15 = (short *)(iVar12 + 6 + iVar5);
                    *psVar15 = *psVar15 + 10;
                    psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                    *psVar15 = *psVar15 + 10;
                  }
                }
                break;
              case 0x69a8ec:
                iVar12 = *param_1;
                if (*(char *)(*piVar27 * 0x49 + iVar12 + 1) < '\x02') {
                  if ((short)piVar27[0x20] < 0xdac) {
                    psVar15 = (short *)(iVar12 + 6 + iVar5);
                    *psVar15 = *psVar15 + 0x23;
                    psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                    *psVar15 = *psVar15 + 0x23;
                  }
                  else {
                    psVar15 = (short *)(iVar12 + 6 + iVar5);
                    *psVar15 = *psVar15 + 0xf;
                    psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                    *psVar15 = *psVar15 + 0xf;
                  }
                }
                break;
              case 0x69aa5e:
                iVar12 = *param_1;
                if (*(char *)(*piVar27 * 0x49 + iVar12 + 1) == -2) {
LAB_0069aa0b:
                  psVar15 = (short *)(iVar12 + 6 + iVar5);
                  *psVar15 = *psVar15 + 5;
                  psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                  *psVar15 = *psVar15 + 5;
                }
                else if (*(char *)((int)piVar27 + 0x82) == '\0') {
                  psVar15 = (short *)(iVar12 + 6 + iVar5);
                  *psVar15 = *psVar15 + -0x32;
                  psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                  *psVar15 = *psVar15 + -0x4b;
                }
                else {
                  psVar15 = (short *)(iVar12 + 6 + iVar5);
                  *psVar15 = *psVar15 + -0x4b;
                  psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                  *psVar15 = *psVar15 + -0xaf;
                }
                break;
              case 0x69a9f2:
                iVar12 = *param_1;
                if (*(char *)(*piVar27 * 0x49 + iVar12 + 1) < '\0') goto LAB_0069aa0b;
                if (*(char *)((int)piVar27 + 0x82) == '\0') {
                  psVar15 = (short *)(iVar12 + 6 + iVar5);
                  *psVar15 = *psVar15 + -0x19;
                  psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                  *psVar15 = *psVar15 + -0x32;
                }
                else {
                  psVar15 = (short *)(iVar12 + 6 + iVar5);
                  *psVar15 = *psVar15 + -0x32;
                  psVar15 = (short *)(iVar5 + 0x10 + *param_1);
                  *psVar15 = *psVar15 + -0x7d;
                }
                break;
              default:
                cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_009f18a4),0,0,local_114,local_214);
                 uVar20 = (u32)cm_fn_0090d130();
                 cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar20,
                                local_114, local_214, 0x28aa);
                cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                DAT_00b67a34 = 0;
              }
            }
            puVar1 = (u16 *)(iVar5 + 6 + *param_1);
            sVar11 = *(short *)(iVar5 + 6 + *param_1);
            if (sVar11 < 0x2711) {
              if (sVar11 < 0) {
                *puVar1 = 0;
              }
            }
            else {
              *puVar1 = 10000;
            }
          }
        }
      }
      local_280 = local_280 + 1;
      piVar27 = (int *)((int)local_2ac + 0x245);
    } while (local_280 < DAT_00ae235c);
  }
  ExceptionList = frame.prev;
  return;
}
