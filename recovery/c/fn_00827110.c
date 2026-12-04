/* CM0102 3.9.68 preferred-image VAs, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"
typedef u32 word32 __attribute__((aligned(1), may_alias));
typedef u16 word16 __attribute__((aligned(1), may_alias));
#define DAT_009899fc CM_GLOBAL(u8, 0x009899fc)
#define DAT_009cd1f8 CM_GLOBAL(volatile u32, 0x009cd1f8)
#define DAT_00a5a390 CM_GLOBAL(volatile u8, 0x00a5a390)
#define DAT_00a803b4 CM_GLOBAL(u8, 0x00a803b4)
#define DAT_00a812bc CM_GLOBAL(u8, 0x00a812bc)
#define DAT_00a812c0 CM_GLOBAL(u8, 0x00a812c0)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae2350 CM_GLOBAL(volatile s32, 0x00ae2350)
#define DAT_00ae235c CM_GLOBAL(volatile u32, 0x00ae235c)
#define DAT_00ae2364 CM_GLOBAL(volatile u32, 0x00ae2364)
#define DAT_00ae23a8 CM_GLOBAL(volatile u32, 0x00ae23a8)
#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c90 CM_GLOBAL(u32, 0x00ae2c90)
#define DAT_00ae2d00 CM_GLOBAL(volatile u32, 0x00ae2d00)
#define DAT_00ae2d04 CM_GLOBAL(volatile u32, 0x00ae2d04)
#define DAT_00ae2d08 CM_GLOBAL(volatile u32, 0x00ae2d08)
#define DAT_00ae3138 CM_GLOBAL(volatile u32, 0x00ae3138)
#define DAT_00b63c98 CM_GLOBAL(volatile u32, 0x00b63c98)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define DAT_00b77c7a CM_GLOBAL(volatile s16, 0x00b77c7a)
#define DAT_00dd7124 CM_GLOBAL(volatile u32, 0x00dd7124)
#define DAT_00dd7130 CM_GLOBAL(volatile u32, 0x00dd7130)
#define _DAT_00dd713c CM_GLOBAL(volatile u32, 0x00dd713c)
#define s_BACKGROUND_LEAGUES__00a812e8 ((char *)0x00a812e8)
#define s_CM3_DATA_009b5348 ((char *)0x009b5348)
#define s_CM3_QSTART_00a80204 ((char *)0x00a80204)
#define s_CM3_TEMP_00987da0 ((char *)0x00987da0)
#define s_DATABASE__00a81348 ((char *)0x00a81348)
#define s_ENABLE_COMPUTER_BIDS__00a812a4 ((char *)0x00a812a4)
#define s_ENABLE_MATCH_ENGINE__00a812c4 ((char *)0x00a812c4)
#define s_E__dev_CM3_cm3_00_01_cm3_code_Se_00a801dc ((char *)0x00a801dc)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_FOREGROUND_LEAGUES__00a812fc ((char *)0x00a812fc)
#define s_LANGUAGE__00a812dc ((char *)0x00a812dc)
#define s_LARGE_00a81310 ((char *)0x00a81310)
#define s_MATCH_STATS__00a81320 ((char *)0x00a81320)
#define s_MAXIMUM_00a81330 ((char *)0x00a81330)
#define s_MINIMUM_00a81338 ((char *)0x00a81338)
#define s_NORMAL_00a81340 ((char *)0x00a81340)
#define s_ON_HOLIDAY__00a81298 ((char *)0x00a81298)
#define s_SMALL_00a81318 ((char *)0x00a81318)
#define s_auto_setup_game_00a81288 ((char *)0x00a81288)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* At 0x00827b99 and 0x00827bbe–0x00827bce, the receiver is 0x00dd70a0 and
   the stack arguments are the local holiday flag's address and 0x00ae2c90. */
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
/* 0x00827430–0x00827438 and 0x008275d3–0x008275db test the returned EAX. */
extern u32 cm_fn_00524d50(u32 param_1,u32 param_2);
extern u32 CM_CDECL cm_fn_00535930(u32 param_1);
extern u32 CM_CDECL cm_fn_00539c60(volatile u32 argument);
extern u32 CM_CDECL cm_fn_0053a1b0(volatile u32 input_arg);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u8 CM_CDECL cm_fn_00544820(u32 *object);
extern u32 CM_CDECL cm_fn_005454c0(const u32 *arg);
/* At 0x00827c7f–0x00827c9c the receiver is the record plus 0x10,
   followed by four stack arguments: 1, 0, 0x7ae and -1. */
extern void CM_THISCALL cm_fn_0054a130(s16 *param_1,u32 param_2,u32 param_3,u32 param_4,u32 param_5);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
/* 0x008272e6–0x008272ee loads ECX from 0x00ae3138 and pushes one flag. */
extern u32 CM_THISCALL cm_fn_005d7c60(u32 self,volatile u32 flag_arg);
/* At 0x00827756–0x00827768 both calls load ECX from 0x00ae3138,
   but only the first has a stack argument. */
extern u32 CM_THISCALL cm_fn_005d8020(u8 *self, u32 id);
extern u32 CM_FASTCALL cm_fn_005d8480(int *param_1);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
/* 0x00827cb1–0x00827cc9 loads ECX from 0x00b63c98 separately for each call. */
extern u32 CM_THISCALL cm_fn_005fb810(int *param_1,int *param_2);
extern u32 CM_THISCALL cm_fn_005fd2f0(u32 self, u32 new_value, u32 person);
extern u32 CM_CDECL cm_fn_00667150(void);
extern u32 cm_fn_0066ea50(int param_1);
extern u32 cm_fn_00826f20(u32 param_1, u32 param_2);
/* 0x008278fe–0x00827913 supplies one stack argument and tests EAX;
   0x00827b6e–0x00827b71 supplies two stack arguments. */
extern u32 cm_fn_00828110(u32 param_1);
extern u32 cm_fn_0082e430(u32 param_1, u32 param_2);
extern u32 CM_CDECL cm_fn_0082ff40(volatile u32 reset_window);
extern s32 CM_CDECL cm_fn_00839340(volatile u32 *object, u32 text);
extern void cm_fn_0090bb70(u8 *p);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 CM_CDECL cm_fn_0090cba0(u32 *stream, u32 output_base);
/* Boundary: 0x00827cce–0x00827cf3 supplies only the bound on the stack and
   uses EAX as the index. Consumption of incoming EAX or EDX is unverified. */
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32 bound);
/* 0x0082720b–0x00827230 keeps the three live stack words across the
   0x0090d130 call and passes them on to the formatter after its EAX result. */
extern char * cm_fn_0090d130(char *param_1, char *param_2, u32 param_3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1) __attribute__((noreturn));
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern u32 * cm_fn_00945a60(u32 *param_1,char *param_2);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern void CM_CDECL cm_fn_00945b13(volatile u8 *output, const volatile u8 *drive, const volatile u8 *directory, const volatile u8 *name, const volatile u8 *extension);
extern s32 CM_CDECL cm_fn_00946fa0(u32 first, u32 second, u32 count);
extern s32 CM_CDECL cm_fn_00947120(const u8 *left, const u8 *right, s32 limit);

/* NOTE: Globals starting with '_' overlap smaller symbols at the same address */

/* The two caller homes are read at 0x00827185 and 0x008278eb.
   The return at 0x00827d3c–0x00827d48 leaves the stack arguments to the caller. */
u32 CM_CDECL cm_fn_00827110(volatile u32 param_1, volatile u32 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u32 _MaxCount;
  int iVar7;
  u32 piVar8;
  char *pcVar9;
  u32 ppuVar10;
  char *pcVar11;
  u32 uVar12;
  u32 uVar13;
  u32 path;
  u32 save_name;
  u32 club;
  /* Offsets are relative to the reserved frame, not the saved registers.
     The directive and its value are parts of the same line buffer. */
  char scratch[0x800] __attribute__((aligned(4)));
  #define local_800 CM_GLOBAL(volatile word32, scratch)
  #define local_7fc (scratch + 0x004)
  char *const local_7f4 = scratch + 0x00c;
  char *const local_6f0 = scratch + 0x110;
  char *const local_5f0 = scratch + 0x210;
  char *const local_5e7 = scratch + 0x219;
  char *const local_5e5 = scratch + 0x21b;
  char *const local_5e4 = scratch + 0x21c;
  char *const local_5dd = scratch + 0x223;
  char *const local_5dc = scratch + 0x224;
  char *const local_5db = scratch + 0x225;
  char *const local_208 = scratch + 0x5f8;
  u8 *const auStack_104 = (u8 *)scratch + 0x6fc;
  
  local_800 = 0;
  pcVar2 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),&DAT_00ad9c64);
  uVar5 = 0xffffffff;
  do {
    pcVar9 = pcVar2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *(volatile char *)pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar2 = (char *)((u32)pcVar9 - uVar5);
  pcVar9 = local_7f4;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(volatile word32 *)pcVar9 = *(volatile word32 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(volatile char *)pcVar9 = *(volatile char *)pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  pcVar2 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_DATA_009b5348),&DAT_00ad9c64);
  uVar5 = 0xffffffff;
  do {
    pcVar9 = pcVar2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *(volatile char *)pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar2 = (char *)((u32)pcVar9 - uVar5);
  pcVar9 = local_208;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(volatile word32 *)pcVar9 = *(volatile word32 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  path = param_1;
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(volatile char *)pcVar9 = *(volatile char *)pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if (path == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Se_00a801dc),0,0,local_7f4,local_6f0);
    pcVar9 = local_6f0;
    pcVar2 = local_7f4;
    uVar12 = 0x1c13;
  }
  else {
    iVar3 = (int)(cm_fn_00945b00(path,(volatile s8 *)(&DAT_009899fc)));
    CM_GLOBAL(volatile word32, local_7fc) = (u32)iVar3;
    if (iVar3 != 0) {
      iVar4 = cm_fn_0090cba0((u32 *)(iVar3),(u32)(local_5f0));
      while (iVar4 != 0) {
        cm_fn_0090bb70((u8 *)(local_5f0));
         if (*(volatile char *)local_5f0 != '\0') {
          pcVar2 = local_5f0;
          do {
             if (*(volatile char *)pcVar2 == ' ') {
              uVar5 = 0xffffffff;
              pcVar9 = pcVar2 + 1;
              do {
                pcVar11 = pcVar9;
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1;
                pcVar11 = pcVar9 + 1;
                 cVar1 = *(volatile char *)pcVar9;
                pcVar9 = pcVar11;
              } while (cVar1 != '\0');
              uVar5 = ~uVar5;
               pcVar9 = (char *)((u32)pcVar11 - uVar5);
              pcVar11 = pcVar2;
              for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                 *(volatile word32 *)pcVar11 = *(volatile word32 *)pcVar9;
                pcVar9 = pcVar9 + 4;
                pcVar11 = pcVar11 + 4;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                 *(volatile char *)pcVar11 = *(volatile char *)pcVar9;
                pcVar9 = pcVar9 + 1;
                pcVar11 = pcVar11 + 1;
              }
            }
            pcVar9 = pcVar2 + 1;
            pcVar2 = pcVar2 + 1;
           } while (*(volatile char *)pcVar9 != '\0');
        }
        iVar4 = cm_fn_00947120((const u8 *)(local_5f0),(const u8 *)(s_DATABASE__00a81348),9);
        if (iVar4 == 0) {
          iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5e7),s_NORMAL_00a81340));
          if (iVar4 == 0) {
            iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5e7),s_MINIMUM_00a81338));
            if (iVar4 == 0) {
              iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5e7),s_MAXIMUM_00a81330));
              if (iVar4 != 0) {
                cm_fn_005d7c60((u32)DAT_00ae3138,4);
              }
            }
            else {
              cm_fn_005d7c60((u32)DAT_00ae3138,2);
            }
          }
          else {
            cm_fn_005d7c60((u32)DAT_00ae3138,1);
          }
        }
        else {
          iVar4 = cm_fn_00947120((const u8 *)(local_5f0),(const u8 *)(s_MATCH_STATS__00a81320),0xc);
          if (iVar4 == 0) {
            iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5e4),s_NORMAL_00a81340));
            if (iVar4 == 0) {
              iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5e4),s_SMALL_00a81318));
              if (iVar4 == 0) {
                iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5e4),s_LARGE_00a81310));
                if (iVar4 != 0) {
                  cm_fn_005d7c60((u32)DAT_00ae3138,0x800);
                }
              }
              else {
                cm_fn_005d7c60((u32)DAT_00ae3138,0x400);
              }
            }
            else {
              cm_fn_005d7c60((u32)DAT_00ae3138,0x200);
            }
          }
          else {
            iVar4 = cm_fn_00947120((const u8 *)(local_5f0),(const u8 *)(s_FOREGROUND_LEAGUES__00a812fc),0x13);
            if (iVar4 == 0) {
              if (DAT_00ae23a8 == 0) {
                iVar3 = cm_fn_00524d50((u32)(local_208),1);
                if (iVar3 == 0) {
                  cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Se_00a801dc),0,0,local_6f0,local_7f4);
                  uVar12 = (u32)(cm_fn_0090d130(local_6f0,local_7f4,0x1c49));
                  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar12,
                                 (u32)local_6f0,(u32)local_7f4,0x1c49);
                  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                  DAT_00b67a34 = 0;
                  cm_fn_005cc7d0();
                  cm_fn_005a8f60();
                   cm_fn_00945934(0xffffffff);
                }
                cm_fn_005d8480((int *)DAT_00ae3138);
                iVar3 = 0;
                if (0 < DAT_00ae2350) {
                  iVar4 = 0;
                  do {
                    iVar3 = iVar3 + 1;
                     CM_GLOBAL(volatile u8, (u32)iVar4 + 0x11c + DAT_00ae23a8) = 0;
                     iVar4 = (s32)((u32)iVar4 + 0x122);
                  } while (iVar3 < DAT_00ae2350);
                }
                DAT_00ae2d00 = 0;
                DAT_00ae2d04 = 0;
                DAT_00ae2d08 = 0;
                iVar3 = cm_fn_00667150();
                if (iVar3 == 0) {
                  cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Se_00a801dc),0,0,local_6f0,local_7f4);
                  uVar12 = (u32)(cm_fn_0090d130(local_6f0,local_7f4,0x1c5d));
                  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar12,
                                 (u32)local_6f0,(u32)local_7f4,0x1c5d);
                  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                  DAT_00b67a34 = 0;
                  cm_fn_005cc7d0();
                  cm_fn_005a8f60();
                   cm_fn_00945934(0xffffffff);
                }
              }
               piVar8 = 0x00b63d68;
               do {
                 iVar3 = CM_GLOBAL(volatile word32, piVar8 - 8);
                 if ((iVar3 != 0) && (CM_GLOBAL(volatile word32, piVar8) != 0)) {
                  uVar12 = cm_fn_005454c0((const u32 *)(iVar3));
                   iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5dd),(char *)(uVar12)));
                   if ((iVar4 != 0) || (iVar4 = cm_fn_00839340((volatile u32 *)(iVar3),(u32)(local_5dd)), iVar4 != 0)) {
                     u32 flag_addr = (u32)iVar3 + 0x11c;
                     u8 flag = CM_GLOBAL(volatile u8, flag_addr);
                     if (flag == 0 || flag == 1) {
                       u32 settings = CM_GLOBAL(volatile word32, DAT_00ae3138 + 4);
                       CM_GLOBAL(volatile u8, flag_addr) = ((~settings & 2u) | 1u) << 1;
                       if (flag == 0) DAT_00ae2d00++;
                       DAT_00ae2d04++;
                    }
                    pcVar2 = (char *)cm_fn_005454c0((const u32 *)(iVar3));
                    uVar5 = 0xffffffff;
                    do {
                      if (uVar5 == 0) break;
                      uVar5 = uVar5 - 1;
                       cVar1 = *(volatile char *)pcVar2;
                      pcVar2 = pcVar2 + 1;
                    } while (cVar1 != '\0');
                    _MaxCount = ~uVar5 - 1;
                    pcVar2 = (char *)cm_fn_005454c0((const u32 *)(iVar3));
                     iVar4 = cm_fn_00946fa0((u32)(local_5dd),(u32)(pcVar2),_MaxCount);
                     if (((iVar4 == 0) || (iVar4 = cm_fn_00839340((volatile u32 *)(iVar3),(u32)(local_5dd)), iVar4 != 0)) &&
                       (DAT_00ae2d08 == 0)) {
                      DAT_00ae2d08 = iVar3;
                    }
                  }
                }
                 piVar8 += 0x48;
               } while (piVar8 < 0x00b64740);
               iVar3 = (s32)CM_GLOBAL(volatile word32, local_7fc);
            }
            else {
              iVar4 = cm_fn_00947120((const u8 *)(local_5f0),(const u8 *)(s_BACKGROUND_LEAGUES__00a812e8),0x13);
              if (iVar4 == 0) {
                if (DAT_00ae23a8 == 0) {
                  iVar4 = cm_fn_00524d50((u32)(local_208),1);
                  if (iVar4 == 0) {
                    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Se_00a801dc),0,0,local_6f0,local_7f4
                                );
                    uVar12 = (u32)(cm_fn_0090d130(local_6f0,local_7f4,0x1c92));
                    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar12,
                                   (u32)local_6f0,(u32)local_7f4,0x1c92);
                    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                    DAT_00b67a34 = 0;
                    cm_fn_005cc7d0();
                    cm_fn_005a8f60();
                     cm_fn_00945934(0xffffffff);
                  }
                  cm_fn_005d8480((int *)DAT_00ae3138);
                  iVar4 = 0;
                  if (0 < DAT_00ae2350) {
                    iVar7 = 0;
                    do {
                      iVar4 = iVar4 + 1;
                       CM_GLOBAL(volatile u8, (u32)iVar7 + 0x11c + DAT_00ae23a8) = 0;
                       iVar7 = (s32)((u32)iVar7 + 0x122);
                    } while (iVar4 < DAT_00ae2350);
                  }
                  DAT_00ae2d00 = 0;
                  DAT_00ae2d04 = 0;
                  iVar4 = cm_fn_00667150();
                  if (iVar4 == 0) {
                    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Se_00a801dc),0,0,local_6f0,local_7f4
                                );
                    uVar12 = (u32)(cm_fn_0090d130(local_6f0,local_7f4,0x1ca3));
                    cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar12,
                                   (u32)local_6f0,(u32)local_7f4,0x1ca3);
                    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                    DAT_00b67a34 = 0;
                    cm_fn_005cc7d0();
                    cm_fn_005a8f60();
                     cm_fn_00945934(0xffffffff);
                  }
                }
                 piVar8 = 0x00b63d68;
                 do {
                   iVar4 = CM_GLOBAL(volatile word32, piVar8 - 8);
                   if ((iVar4 != 0) && (CM_GLOBAL(volatile word32, piVar8) != 0)) {
                    uVar12 = cm_fn_005454c0((const u32 *)(iVar4));
                     iVar7 = (int)(cm_fn_00945a60((u32 *)(local_5dd),(char *)(uVar12)));
                     if ((iVar7 != 0) || (iVar7 = cm_fn_00839340((volatile u32 *)(iVar4),(u32)(local_5dd)), iVar7 != 0)) {
                       u32 flag_addr = (u32)iVar4 + 0x11c;
                       u8 flag = CM_GLOBAL(volatile u8, flag_addr);
                       if (flag == 0 || flag == 2) {
                         u32 settings = CM_GLOBAL(volatile word32, DAT_00ae3138 + 4);
                         CM_GLOBAL(volatile u8, flag_addr) = ((~settings & 2u) << 1) | 1u;
                         if (flag == 0) DAT_00ae2d00++;
                         else DAT_00ae2d04--;
                      }
                    }
                  }
                   piVar8 += 0x48;
                 } while (piVar8 < 0x00b64740);
              }
              else {
                iVar4 = cm_fn_00947120((const u8 *)(local_5f0),(const u8 *)(s_LANGUAGE__00a812dc),9);
                if (iVar4 == 0) {
                  iVar4 = 0;
                   ppuVar10 = 0x009eb244;
                  do {
                    iVar7 = cm_fn_0066ea50(iVar4);
                    if (((iVar7 != 0) &&
                         (((ppuVar10 == 0x009eb244 || (DAT_00ae23a8 == 0)) ||
                         (iVar7 = cm_fn_00535930(iVar4), iVar7 != 0)))) &&
                        (iVar7 = (int)cm_fn_00945a60((u32 *)local_5e7,
                              (char *)CM_GLOBAL(volatile word32, ppuVar10)), iVar7 != 0)) {
                      cm_fn_005d8020((u8 *)DAT_00ae3138,(u32)iVar4);
                      cm_fn_005d8480((int *)DAT_00ae3138);
                      break;
                    }
                     ppuVar10 += 4;
                    iVar4 = iVar4 + 1;
                   } while (ppuVar10 < 0x009eb290);
                }
                else {
                  iVar4 = cm_fn_00947120((const u8 *)(local_5f0),(const u8 *)(s_ENABLE_MATCH_ENGINE__00a812c4),0x14);
                  if (iVar4 == 0) {
                     iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5dc),(char *)(&DAT_00a812c0)));
                    if (iVar4 == 0) {
                       iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5dc),(char *)(&DAT_00a812bc)));
                      if (iVar4 != 0) {
                        DAT_00a5a390 = 0;
                      }
                    }
                    else {
                      DAT_00a5a390 = 1;
                    }
                  }
                  else {
                    iVar4 = cm_fn_00947120((const u8 *)(local_5f0),(const u8 *)(s_ENABLE_COMPUTER_BIDS__00a812a4),0x15);
                    if (iVar4 == 0) {
                      iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5db),(char *)(&DAT_00a812c0)));
                      if (iVar4 == 0) {
                        iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5db),(char *)(&DAT_00a812bc)));
                        if (iVar4 != 0) {
                          DAT_009cd1f8 = 0;
                        }
                      }
                      else {
                        DAT_009cd1f8 = 1;
                      }
                    }
                    else {
                      iVar4 = cm_fn_00947120((const u8 *)(local_5f0),(const u8 *)(s_ON_HOLIDAY__00a81298),0xb);
                      if (iVar4 == 0) {
                         iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5e5),(char *)(&DAT_00a812c0)));
                        if (iVar4 == 0) {
                           iVar4 = (int)(cm_fn_00945a60((u32 *)(local_5e5),(char *)(&DAT_00a812bc)));
                          if (iVar4 != 0) {
                            local_800 = 0;
                          }
                        }
                        else {
                          local_800 = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar4 = cm_fn_0090cba0((u32 *)(iVar3),(u32)(local_5f0));
      }
      cm_fn_00945a09(iVar3);
       if ((s32)DAT_00ae2d00 <= 0) {
        return 0;
      }
       if ((s32)DAT_00ae2d04 <= 0) {
        return 0;
      }
       club = DAT_00ae2d08;
       if (club == 0) {
        return 0;
      }
       if ((CM_GLOBAL(volatile u8, club + 0x11c) & 2) == 0) {
        return 0;
      }
       save_name = param_2;
       DAT_00dd7124 = 1;
      _DAT_00dd713c = 1;
       iVar3 = cm_fn_00828110(save_name != 0);
      if (iVar3 == 0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Se_00a801dc),0,0,local_6f0,local_7f4);
        uVar12 = (u32)(cm_fn_0090d130(local_6f0,local_7f4,0x1d11));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar12,
                       (u32)local_6f0,(u32)local_7f4,0x1d11);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
         cm_fn_00945934(0xffffffff);
      }
       if (save_name != 0) {
        uVar12 = cm_fn_0090bde0((u8 *)(s_CM3_QSTART_00a80204),&DAT_00ad9c64);
        cm_fn_00945b13(auStack_104,(const volatile u8 *)0,(const volatile u8 *)(uVar12),
                        (const volatile u8 *)save_name,(const volatile u8 *)&DAT_00a803b4);
        cm_fn_0082e430((u32)auStack_104,0x17);
        cm_fn_0082ff40(1);
        return 1;
      }
       uVar13 = DAT_00ae3138 + 0x113;
       uVar5 = 0xffffffff;
      pcVar2 = s_auto_setup_game_00a81288;
      do {
        pcVar9 = pcVar2;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar2 + 1;
         cVar1 = *(volatile char *)pcVar2;
        pcVar2 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
       pcVar2 = (char *)((u32)pcVar9 - uVar5);
       pcVar9 = (char *)uVar13;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
         *(volatile word32 *)pcVar9 = *(volatile word32 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
         *(volatile char *)pcVar9 = *(volatile char *)pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar9 = pcVar9 + 1;
      }
      DAT_00dd7130 = 1;
      cm_fn_00417c10((u32 *)0x00dd70a0,(u32 *)(local_7fc),(u16 *)&DAT_00ae2c90);
       if (CM_GLOBAL(volatile word32, 0x00b74c26u + (u32)(s32)DAT_00b77c7a * 0x300) != 0) {
        return 0;
      }
       u32 person_base = DAT_00ae23bc;
       u32 person;
       if (person_base == 0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Se_00a801dc),0,0,local_6f0,local_7f4);
        uVar12 = (u32)(cm_fn_0090d130(local_6f0,local_7f4,0x39b3));
        cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar12,
                       (u32)local_6f0,(u32)local_7f4,0x39b3);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
      }
      else {
        iVar4 = 0;
         person = person_base - 0x6e + DAT_00ae2364 * 0x6e;
        do {
           if (CM_GLOBAL(volatile u8, person + 0x5f) == 0) goto LAB_00827c78;
          iVar4 = iVar4 + 1;
           person -= 0x6e;
        } while (iVar4 < 0x10);
      }
       person = 0;
LAB_00827c78:
       CM_GLOBAL(volatile word32, 0x00b74c26u + (u32)(s32)DAT_00b77c7a * 0x300) = person;
       CM_GLOBAL(volatile u8, CM_GLOBAL(volatile word32, person + 0xc)) = 0;
       cm_fn_0054a130((s16 *)(person + 0x10),1,0,0x7ae,0xffffffff);
       CM_GLOBAL(volatile word16, person + 0x18) = 0x7ae;
       CM_GLOBAL(volatile word32, person + 0x24) = 0;
       CM_GLOBAL(volatile word32, person + 0x39) = 0;
       CM_GLOBAL(volatile u8, person + 0x5f) = 1;
       cm_fn_005fb810((int *)DAT_00b63c98,(int *)person);
       uVar12 = local_800;
       cm_fn_005fd2f0(DAT_00b63c98,uVar12,0);
       u32 candidate;
       do {
         do {
           u32 index = (u32)cm_fn_0090cfc0(DAT_00ae235c);
           candidate = DAT_00ae23b4 + index * 0x245;
           iVar4 = cm_fn_0053b900((u32 *)candidate);
         } while (iVar4 != 0);
         club = CM_GLOBAL(volatile word32, candidate + 0x53);
       } while (club == 0 || (CM_GLOBAL(volatile u8, club + 0x11c) & 2) == 0 ||
                cm_fn_00544820((u32 *)candidate) == 0);
       uVar12 = CM_GLOBAL(volatile word32, candidate + 0x53);
       CM_GLOBAL(volatile word32, person + 0x1a) = uVar12;
       uVar12 = cm_fn_00539c60(uVar12);
       uVar13 = CM_GLOBAL(volatile word32, person + 0x1a);
       CM_GLOBAL(volatile word32, person + 4) = uVar12;
       uVar12 = cm_fn_0053a1b0(uVar13);
       CM_GLOBAL(volatile word32, person + 8) = uVar12;
       cm_fn_00826f20(person,candidate);
      return 1;
    }
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Se_00a801dc),0,0,local_6f0,local_7f4);
    pcVar9 = local_7f4;
    pcVar2 = local_6f0;
    uVar12 = 0x1c1b;
  }
  uVar13 = uVar12;
  uVar12 = (u32)(cm_fn_0090d130(pcVar2,pcVar9,uVar12));
  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar12,
                 (u32)pcVar2,(u32)pcVar9,uVar13);
  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
  return 0;
  #undef local_800
  #undef local_7fc
}
