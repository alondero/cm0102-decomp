/* CM0102 3.9.68, preferred-image VAs, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   At 0x00533ba3–0x00533bba and 0x00535890–0x005358a7, the
   three words below the returned string are the trailing format arguments.
   At 0x00535845–0x0053584d, the constructor takes the allocation in
   ECX and receives the original mode as a full stack word. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
typedef struct __attribute__((packed, may_alias)) { u32 value; } UnalignedWord;
#define ExceptionList CM_FS(void *, 0)
#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)
#define DAT_009b5984 CM_GLOBAL(volatile int, 0x009b5984)
#define DAT_00ae234c CM_GLOBAL(volatile u32, 0x00ae234c)
#define DAT_00ae2350 CM_GLOBAL(volatile u32, 0x00ae2350)
#define DAT_00ae2354 CM_GLOBAL(volatile u32, 0x00ae2354)
#define DAT_00ae2358 CM_GLOBAL(volatile u32, 0x00ae2358)
#define DAT_00ae235c CM_GLOBAL(int, 0x00ae235c)
#define DAT_00ae2378 CM_GLOBAL(int, 0x00ae2378)
#define DAT_00ae2388 CM_GLOBAL(volatile u32, 0x00ae2388)
#define DAT_00ae23a4 CM_GLOBAL(u32, 0x00ae23a4)
#define DAT_00ae23a8 CM_GLOBAL(volatile u32, 0x00ae23a8)
#define DAT_00ae23ac CM_GLOBAL(u32, 0x00ae23ac)
#define DAT_00ae23b0 CM_GLOBAL(u32, 0x00ae23b0)
#define DAT_00ae23b4 CM_GLOBAL(u32, 0x00ae23b4)
#define DAT_00ae23d0 CM_GLOBAL(u32, 0x00ae23d0)
#define DAT_00ae23e0 CM_GLOBAL(u32, 0x00ae23e0)
#define DAT_00ae23fc CM_GLOBAL(volatile u32, 0x00ae23fc)
#define DAT_00ae2408 CM_GLOBAL(volatile u32, 0x00ae2408)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b74430 CM_GLOBAL(volatile u32, 0x00b74430)
#define LAB_0095791e CM_GLOBAL(u8, 0x0095791e)
#define s_CM3_TEMP_00987da0 ((char *)0x00987da0)
#define s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8 ((char *)0x009b5ac8)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Re_loading_Database_009b62e8 ((char *)0x009b62e8)
#define s_dan_lng_009b62fc ((char *)0x009b62fc)
#define s_eng_lng_009b632c ((char *)0x009b632c)
#define s_esp_lng_009b630c ((char *)0x009b630c)
#define s_fra_lng_009b633c ((char *)0x009b633c)
#define s_ger_lng_009b6334 ((char *)0x009b6334)
#define s_hol_lng_009b6344 ((char *)0x009b6344)
#define s_ita_lng_009b6324 ((char *)0x009b6324)
#define s_nor_lng_009b6314 ((char *)0x009b6314)
#define s_por_lng_009b631c ((char *)0x009b631c)
#define s_swe_lng_009b6304 ((char *)0x009b6304)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern void CM_THISCALL cm_fn_00544f30(void *self);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char * cm_fn_0066f4e0(int param_1,char *param_2);
extern int * CM_THISCALL cm_fn_007da190(int *param_1,int param_2);
extern void CM_THISCALL cm_fn_007da690(volatile u32 *self);
extern u32 CM_THISCALL cm_fn_00802f80(u32 self, volatile u32 text_arg, volatile u32 field2, volatile u32 field3, volatile u32 selector_arg);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern int cm_fn_0090c140(int param_1);
extern char * cm_fn_0090d130(void);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 element_size, u32 count, u32 state_address);
extern u32 CM_CDECL cm_fn_009466d0(u32 destination, u32 source, u32 count);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *file, u32 second, u32 mode);

static inline u32 reverse_word(u32 x)
{
  return (x >> 24) | ((x >> 8) & 0xff00u) |
         ((x & 0xff00u) << 8) | (x << 24);
}

void cm_fn_005339a0(int param_1,int param_2)

{
  u8 *pbVar1;
  u8 bVar2;
  char cVar3;
  char cVar4;
  u32 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  u8 *pbVar10;
  u32 iVar11;
  int iVar12;
  u32 uVar13;
  u32 uVar14;
  char *pcVar15;
  u8 *pbVar16;
  u8 bVar17;
  u8 *puVar18;
  u8 *puVar19;
  int iStack_8dc;
  int iStack_8d8;
  u32 scratch[0x8dc / 4];
#define STACK_U32(off) (*(volatile u32 *)&scratch[(off) / 4])
#define STACK_CHARS(off) ((char *)scratch + (off))
#define STACK_BYTE(off) (*(volatile u8 *)STACK_CHARS(off))
#define STACK_SIGNED(off) (*(volatile s8 *)STACK_CHARS(off))
#define local_8e5 STACK_SIGNED(0x003)
#define uStack_8d4 STACK_U32(0x014)
#define uStack_8d0 STACK_U32(0x018)
#define uStack_8cc STACK_U32(0x01c)
#define uStack_8c8 STACK_U32(0x020)
#define uStack_8c4 STACK_U32(0x024)
#define uStack_8c0 STACK_U32(0x028)
#define uStack_8bc STACK_U32(0x02c)
#define uStack_8b8 STACK_U32(0x030)
#define acStack_8b4 STACK_CHARS(0x034)
#define uStack_881 STACK_BYTE(0x067)
#define acStack_880 STACK_CHARS(0x068)
#define cStack_866 STACK_SIGNED(0x082)
#define acStack_864 STACK_CHARS(0x084)
#define uStack_831 STACK_BYTE(0x0b7)
#define acStack_830 STACK_CHARS(0x0b8)
#define uStack_816 STACK_BYTE(0x0d2)
#define acStack_815 STACK_CHARS(0x0d3)
#define acStack_810 STACK_CHARS(0x0d8)
#define uStack_7dd STACK_BYTE(0x10b)
#define acStack_7dc STACK_CHARS(0x10c)
#define uStack_7c2 STACK_BYTE(0x126)
#define acStack_7c1 STACK_CHARS(0x127)
#define acStack_7bc STACK_CHARS(0x12c)
#define uStack_789 STACK_BYTE(0x15f)
#define acStack_788 STACK_CHARS(0x160)
#define uStack_76e STACK_BYTE(0x17a)
#define acStack_76d STACK_CHARS(0x17b)
#define acStack_769 STACK_CHARS(0x17f)
#define acStack_74c STACK_CHARS(0x19c)
#define uStack_719 STACK_BYTE(0x1cf)
#define acStack_718 STACK_CHARS(0x1d0)
#define uStack_6fe STACK_BYTE(0x1ea)
#define acStack_6fc STACK_CHARS(0x1ec)
#define cStack_6c9 STACK_SIGNED(0x21f)
#define acStack_6c8 STACK_CHARS(0x220)
#define cStack_695 STACK_SIGNED(0x253)
#define acStack_694 STACK_CHARS(0x254)
#define uStack_67a STACK_BYTE(0x26e)
#define acStack_679 STACK_CHARS(0x26f)
#define acStack_675 STACK_CHARS(0x273)
#define acStack_65b STACK_CHARS(0x28d)
#define uStack_5f6 STACK_BYTE(0x2f2)
#define acStack_5f5 STACK_CHARS(0x2f3)
#define uStack_5db STACK_BYTE(0x30d)
#define local_5d8 STACK_CHARS(0x310)
#define local_510 STACK_CHARS(0x3d8)
#define local_40c ((u8 *)scratch + 0x4dc)
#define local_30c ((u8 *)scratch + 0x5dc)
#define auStack_20c ((u8 *)scratch + 0x6dc)
#define auStack_10c ((u8 *)scratch + 0x7dc)
  volatile struct { void *prev; void *handler; volatile u32 state; } local_frame;

  void *prev = ExceptionList;
  local_frame.state = 0xffffffff;
  local_frame.handler = (void *)&LAB_0095791e;
  local_frame.prev = prev;
  u32 database = DAT_00ae23a8;
  ExceptionList = (void *)&local_frame;
  if (database == 0) {
    ExceptionList = local_frame.prev;
    return;
  }
  if (DAT_009b5984 == param_1) {
    ExceptionList = local_frame.prev;
    return;
  }
  switch ((u32)param_1 <= 12
          ? CM_GLOBAL(volatile u32, 0x005358e0u + (u32)param_1 * 4)
          : 0x00533b76u) {
  case 0x00533a50:
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_eng_lng_009b632c));
    uVar13 = 0xffffffff;
    do {
      pcVar15 = pcVar6;
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      pcVar15 = pcVar6 + 1;
      cVar3 = *pcVar6;
      pcVar6 = pcVar15;
    } while (cVar3 != '\0');
    uVar13 = ~uVar13;
    pcVar6 = pcVar15 - uVar13;
    pcVar15 = local_510;
    for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
      ((volatile UnalignedWord *)pcVar15)->value = ((volatile UnalignedWord *)pcVar6)->value;
      pcVar6 = pcVar6 + 4;
      pcVar15 = pcVar15 + 4;
    }
    for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
      *pcVar15 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar15 = pcVar15 + 1;
    }
    local_8e5 = param_2 != 0;
    iVar7 = DAT_00ae2408;
    if (iVar7 != 0) {
      cm_fn_00544f30((void *)(u32)(iVar7));
      cm_fn_00944c94((void *)(iVar7));
      DAT_00ae2408 = 0;
    }
    goto LAB_00533c1a;
  case 0x00533a12:
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_fra_lng_009b633c));
    break;
  case 0x00533a31:
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_ger_lng_009b6334));
    break;
  case 0x00533abf:
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_ita_lng_009b6324));
    break;
  case 0x00533b1c:
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_esp_lng_009b630c));
    break;
  case 0x00533b5a:
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_dan_lng_009b62fc));
    break;
  case 0x005339f3:
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_hol_lng_009b6344));
    break;
  case 0x00533afd:
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_nor_lng_009b6314));
    break;
  case 0x00533ade:
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_por_lng_009b631c));
    break;
  case 0x00533b3b:
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_swe_lng_009b6304));
    break;
  default:
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,local_30c,local_40c);
     uVar5 = (u32)cm_fn_0090d130();
     cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                    uVar5,local_30c,local_40c,0x1e37);
    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    DAT_00b67a34 = 0;
    cm_fn_005339a0(0,1);
    pcVar6 = (char *)cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_fra_lng_009b633c));
  }
  uVar13 = 0xffffffff;
  do {
    pcVar15 = pcVar6;
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    pcVar15 = pcVar6 + 1;
    cVar3 = *pcVar6;
    pcVar6 = pcVar15;
  } while (cVar3 != '\0');
  uVar13 = ~uVar13;
  local_8e5 = 2;
  pcVar6 = pcVar15 - uVar13;
  pcVar15 = local_510;
  for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    ((volatile UnalignedWord *)pcVar15)->value = ((volatile UnalignedWord *)pcVar6)->value;
    pcVar6 = pcVar6 + 4;
    pcVar15 = pcVar15 + 4;
  }
  for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
    *pcVar15 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar15 = pcVar15 + 1;
  }
LAB_00533c1a:
  cm_fn_0066f4e0((int)(local_5d8),s_Re_loading_Database_009b62e8);
  if (local_8e5 < 2) {
    cm_fn_00802f80((u32)0xb74450u,(u32)(local_5d8),0,(-(local_8e5 != 0) & 8U) + 8,0xffffffffu);
  }
  iVar7 = (int)(cm_fn_00945b00((u32)(local_510),(volatile s8 *)(&DAT_0098f928)));
  if (iVar7 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,local_40c,local_30c);
    puVar19 = local_30c;
    puVar18 = local_40c;
    uVar5 = 0x1e48;
  }
  else {
    iVar8 = cm_fn_0090c140(iVar7);
    cm_fn_00945bfe((u32)(&uStack_8d4),0x20,1,iVar7);
    u32 first_count, second_count, third_count, fourth_count, sixth_count;
    if ((u32)iVar8 == 0xf1fffff1u) {
      first_count = reverse_word(uStack_8d4);
      second_count = reverse_word(uStack_8d0);
      uStack_8d4 = first_count;
      third_count = reverse_word(uStack_8cc);
      uStack_8d0 = second_count;
      fourth_count = reverse_word(uStack_8c8);
      uStack_8cc = third_count;
      u32 fifth_count = reverse_word(uStack_8c4);
      uStack_8c8 = fourth_count;
      sixth_count = reverse_word(uStack_8c0);
      uStack_8c4 = fifth_count;
      u32 seventh_count = reverse_word(uStack_8bc);
      uStack_8c0 = sixth_count;
      uStack_8bc = seventh_count;
      uStack_8b8 = reverse_word(uStack_8b8);
    } else {
      sixth_count = uStack_8c0;
      fourth_count = uStack_8c8;
      third_count = uStack_8cc;
      second_count = uStack_8d0;
      first_count = uStack_8d4;
    }
    iVar8 = 0;
    if (second_count == DAT_00ae234c && fourth_count == DAT_00ae2350 &&
        uStack_8c4 == DAT_00ae2354 &&
        sixth_count + third_count == (u32)DAT_00ae2378 - 0x7fu &&
        uStack_8bc == DAT_00ae2358 &&
        (uStack_8b8 == DAT_00ae2388)) {
      if (DAT_00ae23fc == 0) {
        pvVar9 = (void *)(u32)(cm_fn_00944e46(first_count * 0x4f));
        if (pvVar9 == (void *)0x0) {
          if (0 < (int)uStack_8d4) {
            iVar11 = 0;
            do {
              cm_fn_00945bfe((u32)(acStack_8b4),0x4f,1,iVar7);
              if (acStack_880[0] == '\0') {
                if (acStack_8b4[0] != '\0') {
                  pbVar1 = (u8 *)(iVar11 + 0x38 + DAT_00ae23b4);
                  pbVar10 = (u8 *)(iVar11 + 4 + DAT_00ae23b4);
                  pbVar16 = pbVar1;
                  do {
                    bVar2 = *pbVar10;
                    bVar17 = bVar2 < *pbVar16;
                    if (bVar2 != *pbVar16) {
LAB_005345f6:
                      iVar12 = (1 - (u32)bVar17) - (u32)(bVar17 != 0);
                      goto LAB_005345fb;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar10[1];
                    bVar17 = bVar2 < pbVar16[1];
                    if (bVar2 != pbVar16[1]) goto LAB_005345f6;
                    pbVar10 = pbVar10 + 2;
                    pbVar16 = pbVar16 + 2;
                  } while (bVar2 != 0);
                  iVar12 = 0;
LAB_005345fb:
                  if (iVar12 == 0) {
                    uVar13 = 0xffffffff;
                    pcVar6 = acStack_8b4;
                    do {
                      if (uVar13 == 0) break;
                      uVar13 = uVar13 - 1;
                      cVar3 = *pcVar6;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar3 != '\0');
                    if (~uVar13 - 1 < 0x1a) {
                      cm_fn_009466d0((u32)((char *)pbVar1),(u32)(acStack_8b4),0x1a);
                    }
                  }
                  goto LAB_00534620;
                }
              }
              else {
LAB_00534620:
                if (acStack_8b4[0] != '\0') {
                  cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23b4)),(u32)(acStack_8b4),0x33);
                }
              }
              *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4) = uStack_881;
              if (acStack_880[0] == '\0') {
                if (iVar8 < (int)(DAT_00ae235c + DAT_00ae2350 * -2)) {
                  if ((*(char *)(iVar11 + 0x38 + DAT_00ae23b4) !=
                       *(char *)(iVar11 + 4 + DAT_00ae23b4)) || (cStack_866 != -1))
                  goto LAB_0053467e;
                  *(u8 *)(iVar11 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4);
                }
                else {
                  cm_fn_009466d0((u32)(char *)(iVar11 + 0x38 + DAT_00ae23b4),
                           (u32)(char *)(iVar11 + 4 + DAT_00ae23b4),0x1a);
                  *(u8 *)(iVar11 + 0x51 + DAT_00ae23b4) = 0;
                  *(u8 *)(iVar11 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4);
                }
              }
              else {
                cm_fn_009466d0((u32)((char *)(iVar11 + 0x38 + DAT_00ae23b4)),(u32)(acStack_880),0x1a);
LAB_0053467e:
                *(char *)(iVar11 + 0x52 + DAT_00ae23b4) = cStack_866;
              }
              if (param_1 == 5) {
                if (*(char *)(iVar11 + 0x37 + DAT_00ae23b4) == -1) {
                  *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4) = 1;
                }
                if (*(char *)(iVar11 + 0x52 + DAT_00ae23b4) == -1) {
                  *(u8 *)(iVar11 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4);
                }
              }
              else {
                cVar3 = *(char *)(iVar11 + 0x37 + DAT_00ae23b4);
                if (cVar3 < '\x01') {
                  cVar3 = '\0';
                }
                *(char *)(iVar11 + 0x37 + DAT_00ae23b4) = cVar3;
                cVar3 = *(char *)(iVar11 + 0x52 + DAT_00ae23b4);
                if (cVar3 < '\x01') {
                  cVar3 = '\0';
                }
                *(char *)(iVar11 + 0x52 + DAT_00ae23b4) = cVar3;
              }
              iVar8 = iVar8 + 1;
              iVar11 = iVar11 + 0x245;
            } while (iVar8 < (int)uStack_8d4);
          }
        }
        else {
          cm_fn_00945bfe((u32)(pvVar9),0x4f,uStack_8d4,iVar7);
          iStack_8dc = 0;
          if (0 < (int)uStack_8d4) {
            iVar8 = 0;
            pcVar6 = (char *)((u32)pvVar9 + 0x34);
            do {
              if ((*pcVar6 == '\0') && (pcVar6[-0x34] != '\0')) {
                pbVar1 = (u8 *)(iVar8 + 0x38 + DAT_00ae23b4);
                pbVar10 = (u8 *)(iVar8 + 4 + DAT_00ae23b4);
                pbVar16 = pbVar1;
                do {
                  bVar2 = *pbVar10;
                  bVar17 = bVar2 < *pbVar16;
                  if (bVar2 != *pbVar16) {
LAB_005343fb:
                    iVar11 = (1 - (u32)bVar17) - (u32)(bVar17 != 0);
                    goto LAB_00534400;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar10[1];
                  bVar17 = bVar2 < pbVar16[1];
                  if (bVar2 != pbVar16[1]) goto LAB_005343fb;
                  pbVar10 = pbVar10 + 2;
                  pbVar16 = pbVar16 + 2;
                } while (bVar2 != 0);
                iVar11 = 0;
LAB_00534400:
                if (iVar11 == 0) {
                  uVar13 = 0xffffffff;
                  pcVar15 = pcVar6 + -0x34;
                  do {
                    if (uVar13 == 0) break;
                    uVar13 = uVar13 - 1;
                    cVar3 = *pcVar15;
                    pcVar15 = pcVar15 + 1;
                  } while (cVar3 != '\0');
                  if (~uVar13 - 1 < 0x1a) {
                    cm_fn_009466d0((u32)((char *)pbVar1),(u32)(pcVar6 + -0x34),0x1a);
                  }
                }
              }
              if (pcVar6[-0x34] != '\0') {
                cm_fn_009466d0((u32)((char *)(iVar8 + 4 + DAT_00ae23b4)),(u32)(pcVar6 + -0x34),0x33);
              }
              *(char *)(iVar8 + 0x37 + DAT_00ae23b4) = pcVar6[-1];
              if (*pcVar6 == '\0') {
                if (iStack_8dc < (int)(DAT_00ae235c + DAT_00ae2350 * -2)) {
                  if ((*(char *)(iVar8 + 0x38 + DAT_00ae23b4) != *(char *)(iVar8 + 4 + DAT_00ae23b4)
                      ) || (pcVar6[0x1a] != -1)) {
                    cVar3 = pcVar6[0x1a];
                    goto LAB_005344e7;
                  }
                  *(u8 *)(iVar8 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar8 + 0x37 + DAT_00ae23b4);
                }
                else {
                  cm_fn_009466d0((u32)(char *)(iVar8 + 0x38 + DAT_00ae23b4),(u32)(char *)(iVar8 + 4 + DAT_00ae23b4),
                           0x1a);
                  *(u8 *)(iVar8 + 0x51 + DAT_00ae23b4) = 0;
                  *(u8 *)(iVar8 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar8 + 0x37 + DAT_00ae23b4);
                }
              }
              else {
                cm_fn_009466d0((u32)((char *)(iVar8 + 0x38 + DAT_00ae23b4)),(u32)(pcVar6),0x1a);
                cVar3 = pcVar6[0x1a];
LAB_005344e7:
                *(char *)(iVar8 + 0x52 + DAT_00ae23b4) = cVar3;
              }
              if (param_1 == 5) {
                if (*(char *)(iVar8 + 0x37 + DAT_00ae23b4) == -1) {
                  *(u8 *)(iVar8 + 0x37 + DAT_00ae23b4) = 1;
                }
                if (*(char *)(iVar8 + 0x52 + DAT_00ae23b4) == -1) {
                  *(u8 *)(iVar8 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar8 + 0x37 + DAT_00ae23b4);
                }
              }
              else {
                cVar3 = *(char *)(iVar8 + 0x37 + DAT_00ae23b4);
                if (cVar3 < '\x01') {
                  cVar3 = '\0';
                }
                *(char *)(iVar8 + 0x37 + DAT_00ae23b4) = cVar3;
                cVar3 = *(char *)(iVar8 + 0x52 + DAT_00ae23b4);
                if (cVar3 < '\x01') {
                  cVar3 = '\0';
                }
                *(char *)(iVar8 + 0x52 + DAT_00ae23b4) = cVar3;
              }
              iStack_8dc = iStack_8dc + 1;
              pcVar6 = pcVar6 + 0x4f;
              iVar8 = (s32)((u32)iVar8 + 0x245u);
            } while (iStack_8dc < (int)uStack_8d4);
          }
          cm_fn_009452ca((u32)(pvVar9));
        }
      }
      else {
        pvVar9 = (void *)(u32)(cm_fn_00944e46(first_count * 0x4f));
        if (pvVar9 == (void *)0x0) {
          iVar8 = 0;
          if (0 < (int)uStack_8d4) {
            iVar11 = 0;
            do {
              cm_fn_00946a22((volatile u8 *)(iVar7),
                             CM_GLOBAL(volatile u32, DAT_00ae23fc + (u32)iVar8 * 4) * 0x4f + 0x20,0);
              cm_fn_00945bfe((u32)(acStack_8b4),0x4f,1,iVar7);
              if (acStack_880[0] == '\0') {
                if (acStack_8b4[0] != '\0') {
                  pbVar1 = (u8 *)(iVar11 + 0x38 + DAT_00ae23b4);
                  pbVar10 = (u8 *)(iVar11 + 4 + DAT_00ae23b4);
                  pbVar16 = pbVar1;
                  do {
                    bVar2 = *pbVar10;
                    bVar17 = bVar2 < *pbVar16;
                    if (bVar2 != *pbVar16) {
LAB_005341c5:
                      iVar12 = (1 - (u32)bVar17) - (u32)(bVar17 != 0);
                      goto LAB_005341ca;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar10[1];
                    bVar17 = bVar2 < pbVar16[1];
                    if (bVar2 != pbVar16[1]) goto LAB_005341c5;
                    pbVar10 = pbVar10 + 2;
                    pbVar16 = pbVar16 + 2;
                  } while (bVar2 != 0);
                  iVar12 = 0;
LAB_005341ca:
                  if (iVar12 == 0) {
                    uVar13 = 0xffffffff;
                    pcVar6 = acStack_8b4;
                    do {
                      if (uVar13 == 0) break;
                      uVar13 = uVar13 - 1;
                      cVar3 = *pcVar6;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar3 != '\0');
                    if (~uVar13 - 1 < 0x1a) {
                      cm_fn_009466d0((u32)((char *)pbVar1),(u32)(acStack_8b4),0x1a);
                    }
                  }
                  goto LAB_005341ef;
                }
              }
              else {
LAB_005341ef:
                if (acStack_8b4[0] != '\0') {
                  cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23b4)),(u32)(acStack_8b4),0x33);
                }
              }
              *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4) = uStack_881;
              if (acStack_880[0] == '\0') {
                if (iVar8 < (int)(DAT_00ae235c + DAT_00ae2350 * -2)) {
                  if ((*(char *)(iVar11 + 0x38 + DAT_00ae23b4) !=
                       *(char *)(iVar11 + 4 + DAT_00ae23b4)) || (cStack_866 != -1))
                  goto LAB_0053424d;
                  *(u8 *)(iVar11 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4);
                }
                else {
                  cm_fn_009466d0((u32)(char *)(iVar11 + 0x38 + DAT_00ae23b4),
                           (u32)(char *)(iVar11 + 4 + DAT_00ae23b4),0x1a);
                  *(u8 *)(iVar11 + 0x51 + DAT_00ae23b4) = 0;
                  *(u8 *)(iVar11 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4);
                }
              }
              else {
                cm_fn_009466d0((u32)((char *)(iVar11 + 0x38 + DAT_00ae23b4)),(u32)(acStack_880),0x1a);
LAB_0053424d:
                *(char *)(iVar11 + 0x52 + DAT_00ae23b4) = cStack_866;
              }
              if (param_1 == 5) {
                if (*(char *)(iVar11 + 0x37 + DAT_00ae23b4) == -1) {
                  *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4) = 1;
                }
                if (*(char *)(iVar11 + 0x52 + DAT_00ae23b4) == -1) {
                  *(u8 *)(iVar11 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar11 + 0x37 + DAT_00ae23b4);
                }
              }
              else {
                cVar3 = *(char *)(iVar11 + 0x37 + DAT_00ae23b4);
                if (cVar3 < '\x01') {
                  cVar3 = '\0';
                }
                *(char *)(iVar11 + 0x37 + DAT_00ae23b4) = cVar3;
                cVar3 = *(char *)(iVar11 + 0x52 + DAT_00ae23b4);
                if (cVar3 < '\x01') {
                  cVar3 = '\0';
                }
                *(char *)(iVar11 + 0x52 + DAT_00ae23b4) = cVar3;
              }
              iVar8 = iVar8 + 1;
              iVar11 = iVar11 + 0x245;
            } while (iVar8 < (int)uStack_8d4);
          }
          cm_fn_00946a22((volatile u8 *)(iVar7),uStack_8d4 * 0x4f + 0x20,0);
        }
        else {
          cm_fn_00945bfe((u32)(pvVar9),0x4f,uStack_8d4,iVar7);
          iStack_8d8 = 0;
          if (0 < DAT_00ae235c) {
            iVar8 = 0;
            do {
              iVar11 = CM_GLOBAL(volatile u32, DAT_00ae23fc + (u32)iStack_8d8 * 4) * 0x4f;
              pcVar6 = (char *)(iVar11 + (u32)pvVar9);
              if ((pcVar6[0x34] == '\0') && (*pcVar6 != '\0')) {
                pbVar1 = (u8 *)(iVar8 + 0x38 + DAT_00ae23b4);
                pbVar10 = (u8 *)(iVar8 + 4 + DAT_00ae23b4);
                pbVar16 = pbVar1;
                do {
                  bVar2 = *pbVar10;
                  bVar17 = bVar2 < *pbVar16;
                  if (bVar2 != *pbVar16) {
LAB_00533f72:
                    iVar11 = (1 - (u32)bVar17) - (u32)(bVar17 != 0);
                    goto LAB_00533f77;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar10[1];
                  bVar17 = bVar2 < pbVar16[1];
                  if (bVar2 != pbVar16[1]) goto LAB_00533f72;
                  pbVar10 = pbVar10 + 2;
                  pbVar16 = pbVar16 + 2;
                } while (bVar2 != 0);
                iVar11 = 0;
LAB_00533f77:
                if (iVar11 == 0) {
                  uVar13 = 0xffffffff;
                  pcVar15 = pcVar6;
                  do {
                    if (uVar13 == 0) break;
                    uVar13 = uVar13 - 1;
                    cVar3 = *pcVar15;
                    pcVar15 = pcVar15 + 1;
                  } while (cVar3 != '\0');
                  if (~uVar13 - 1 < 0x1a) {
                    cm_fn_009466d0((u32)((char *)pbVar1),(u32)(pcVar6),0x1a);
                  }
                }
              }
              iVar11 = CM_GLOBAL(volatile u32, DAT_00ae23fc + (u32)iStack_8d8 * 4) * 0x4f;
              if (*(char *)(iVar11 + (u32)pvVar9) != '\0') {
                cm_fn_009466d0((u32)((char *)(iVar8 + 4 + DAT_00ae23b4)),iVar11 + (u32)pvVar9,0x33);
              }
              *(u8 *)(iVar8 + 0x37 + DAT_00ae23b4) =
                   *(u8 *)
                    (CM_GLOBAL(volatile u32, DAT_00ae23fc + (u32)iStack_8d8 * 4) * 0x4f + 0x33 + (u32)pvVar9);
              iVar11 = CM_GLOBAL(volatile u32, DAT_00ae23fc + (u32)iStack_8d8 * 4);
              if (*(char *)((u32)pvVar9 + iVar11 * 0x4f + 0x34) == '\0') {
                if (iStack_8d8 < (int)(DAT_00ae235c + DAT_00ae2350 * -2)) {
                  if ((*(char *)(iVar8 + 0x38 + DAT_00ae23b4) == *(char *)(iVar8 + 4 + DAT_00ae23b4)
                      ) && (*(char *)((u32)pvVar9 + iVar11 * 0x4f + 0x4e) == -1)) {
                    *(u8 *)(iVar8 + 0x52 + DAT_00ae23b4) =
                         *(u8 *)(iVar8 + 0x37 + DAT_00ae23b4);
                  }
                  else {
                    *(u8 *)(iVar8 + 0x52 + DAT_00ae23b4) =
                         *(u8 *)((u32)pvVar9 + iVar11 * 0x4f + 0x4e);
                  }
                }
                else {
                  cm_fn_009466d0((u32)(char *)(iVar8 + 0x38 + DAT_00ae23b4),(u32)(char *)(iVar8 + 4 + DAT_00ae23b4),
                           0x1a);
                  *(u8 *)(iVar8 + 0x51 + DAT_00ae23b4) = 0;
                  *(u8 *)(iVar8 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar8 + 0x37 + DAT_00ae23b4);
                }
              }
              else {
                cm_fn_009466d0((u32)(char *)(iVar8 + 0x38 + DAT_00ae23b4),
                         (u32)pvVar9 + iVar11 * 0x4f + 0x34,0x1a);
                *(u8 *)(iVar8 + 0x52 + DAT_00ae23b4) =
                     *(u8 *)
                      (CM_GLOBAL(volatile u32, DAT_00ae23fc + (u32)iStack_8d8 * 4) * 0x4f + 0x4e + (u32)pvVar9);
              }
              if (param_1 == 5) {
                if (*(char *)(iVar8 + 0x37 + DAT_00ae23b4) == -1) {
                  *(u8 *)(iVar8 + 0x37 + DAT_00ae23b4) = 1;
                }
                if (*(char *)(iVar8 + 0x52 + DAT_00ae23b4) == -1) {
                  *(u8 *)(iVar8 + 0x52 + DAT_00ae23b4) =
                       *(u8 *)(iVar8 + 0x37 + DAT_00ae23b4);
                }
              }
              else {
                cVar3 = *(char *)(iVar8 + 0x37 + DAT_00ae23b4);
                if (cVar3 < '\x01') {
                  cVar3 = '\0';
                }
                *(char *)(iVar8 + 0x37 + DAT_00ae23b4) = cVar3;
                cVar3 = *(char *)(iVar8 + 0x52 + DAT_00ae23b4);
                if (cVar3 < '\x01') {
                  cVar3 = '\0';
                }
                *(char *)(iVar8 + 0x52 + DAT_00ae23b4) = cVar3;
              }
              iStack_8d8 = iStack_8d8 + 1;
              iVar8 = (s32)((u32)iVar8 + 0x245u);
            } while (iStack_8d8 < DAT_00ae235c);
          }
          cm_fn_009452ca((u32)(pvVar9));
        }
      }
      cVar3 = (-(local_8e5 != 0) & 8U) + 8;
      cm_fn_00802f80((u32)0xb74450u,(u32)(local_5d8),(((1 < local_8e5) - 1) & 0xfffffff8U) + 9,cVar3,0xffffffffu);
      pvVar9 = (void *)(u32)(cm_fn_00944e46(uStack_8d0 * 0xba));
      if (pvVar9 == (void *)0x0) {
        iVar8 = 0;
        if (0 < (int)uStack_8d0) {
          iVar11 = 0;
          do {
            cm_fn_00945bfe((u32)(acStack_694),0xba,1,iVar7);
            if (acStack_694[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 4 + iVar11)),(u32)(acStack_694),0x1a);
            }
            *(u8 *)(DAT_00ae23a4 + 0x1e + iVar11) = uStack_67a;
            if (acStack_675[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 0x23 + iVar11)),(u32)(acStack_675),0x1a);
            }
            if (acStack_679[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 0x1f + iVar11)),(u32)(acStack_679),4);
            }
            if (acStack_65b[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 0x3d + iVar11)),(u32)(acStack_65b),0x65);
            }
            *(u8 *)(DAT_00ae23a4 + 0xa2 + iVar11) = uStack_5f6;
            if (acStack_5f5[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 0xa3 + iVar11)),(u32)(acStack_5f5),0x1a);
            }
            *(u8 *)(DAT_00ae23a4 + 0xbd + iVar11) = uStack_5db;
            cVar4 = *(char *)(DAT_00ae23a4 + 0x1e + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23a4 + 0x1e + iVar11) = cVar4;
            iVar8 = iVar8 + 1;
            iVar11 = iVar11 + 0xc6;
          } while (iVar8 < (int)uStack_8d0);
        }
      }
      else {
        cm_fn_00945bfe((u32)(pvVar9),0xba,uStack_8d0,iVar7);
        iVar8 = 0;
        if (0 < (int)uStack_8d0) {
          iVar11 = 0;
          pcVar6 = (char *)((u32)pvVar9 + 0x1f);
          do {
            if (pcVar6[-0x1f] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 4 + iVar11)),(u32)(pcVar6 + -0x1f),0x1a);
            }
            *(char *)(DAT_00ae23a4 + 0x1e + iVar11) = pcVar6[-5];
            if (*pcVar6 != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 0x23 + iVar11)),(u32)(pcVar6),0x1a);
            }
            if (pcVar6[-4] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 0x1f + iVar11)),(u32)(pcVar6 + -4),4);
            }
            if (pcVar6[0x1a] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 0x3d + iVar11)),(u32)(pcVar6 + 0x1a),0x65);
            }
            *(char *)(DAT_00ae23a4 + 0xa2 + iVar11) = pcVar6[0x7f];
            if (pcVar6[0x80] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23a4 + 0xa3 + iVar11)),(u32)(pcVar6 + 0x80),0x1a);
            }
            *(char *)(DAT_00ae23a4 + 0xbd + iVar11) = pcVar6[0x9a];
            cVar4 = *(char *)(DAT_00ae23a4 + 0x1e + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23a4 + 0x1e + iVar11) = cVar4;
            iVar8 = iVar8 + 1;
            pcVar6 = pcVar6 + 0xba;
            iVar11 = iVar11 + 0xc6;
          } while (iVar8 < (int)uStack_8d0);
        }
        cm_fn_009452ca((u32)(pvVar9));
      }
      cm_fn_00802f80((u32)0xb74450u,(u32)(local_5d8),(((1 < local_8e5) - 1) & 0xfffffff8U) + 10,cVar3,0xffffffffu);
      pvVar9 = (void *)(u32)(cm_fn_00944e46(uStack_8cc * 0x53));
      if (pvVar9 == (void *)0x0) {
        iVar8 = 0;
        if (0 < (int)uStack_8cc) {
          do {
            cm_fn_00945bfe((u32)(acStack_864),0x53,1,iVar7);
            iVar11 = (iVar8 - uStack_8cc) + -0x7f + DAT_00ae2378;
            if (acStack_864[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 * 0x6b + 4 + DAT_00ae23d0)),(u32)(acStack_864),0x33);
            }
            iVar11 = iVar11 * 0x6b;
            *(u8 *)(DAT_00ae23d0 + 0x37 + iVar11) = uStack_831;
            if (acStack_830[0] == '\0') {
              cm_fn_009466d0((u32)(char *)(DAT_00ae23d0 + 0x38 + iVar11),(u32)(char *)(DAT_00ae23d0 + 4 + iVar11),
                       0x1a);
              *(u8 *)(DAT_00ae23d0 + 0x51 + iVar11) = 0;
              *(u8 *)(DAT_00ae23d0 + 0x52 + iVar11) =
                   *(u8 *)(DAT_00ae23d0 + 0x37 + iVar11);
            }
            else {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 0x38 + iVar11)),(u32)(acStack_830),0x1a);
              *(u8 *)(DAT_00ae23d0 + 0x52 + iVar11) = uStack_816;
            }
            if (acStack_815[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 0x53 + iVar11)),(u32)(acStack_815),4);
            }
            cVar4 = *(char *)(DAT_00ae23d0 + 0x37 + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23d0 + 0x37 + iVar11) = cVar4;
            cVar4 = *(char *)(DAT_00ae23d0 + 0x52 + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23d0 + 0x52 + iVar11) = cVar4;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)uStack_8cc);
        }
      }
      else {
        cm_fn_00945bfe((u32)(pvVar9),0x53,uStack_8cc,iVar7);
        iVar8 = 0;
        if (0 < (int)uStack_8cc) {
          pcVar6 = (char *)((u32)pvVar9 + 0x34);
          do {
            iVar11 = (iVar8 - uStack_8cc) + -0x7f + DAT_00ae2378;
            if (pcVar6[-0x34] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 * 0x6b + 4 + DAT_00ae23d0)),(u32)(pcVar6 + -0x34),0x33);
            }
            iVar11 = iVar11 * 0x6b;
            *(char *)(DAT_00ae23d0 + 0x37 + iVar11) = pcVar6[-1];
            if (*pcVar6 == '\0') {
              cm_fn_009466d0((u32)(char *)(DAT_00ae23d0 + 0x38 + iVar11),(u32)(char *)(DAT_00ae23d0 + 4 + iVar11),
                       0x1a);
              *(u8 *)(DAT_00ae23d0 + 0x51 + iVar11) = 0;
              *(u8 *)(DAT_00ae23d0 + 0x52 + iVar11) =
                   *(u8 *)(DAT_00ae23d0 + 0x37 + iVar11);
            }
            else {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 0x38 + iVar11)),(u32)(pcVar6),0x1a);
              *(char *)(DAT_00ae23d0 + 0x52 + iVar11) = pcVar6[0x1a];
            }
            if (pcVar6[0x1b] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 0x53 + iVar11)),(u32)(pcVar6 + 0x1b),4);
            }
            cVar4 = *(char *)(DAT_00ae23d0 + 0x37 + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23d0 + 0x37 + iVar11) = cVar4;
            cVar4 = *(char *)(DAT_00ae23d0 + 0x52 + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23d0 + 0x52 + iVar11) = cVar4;
            iVar8 = iVar8 + 1;
            pcVar6 = pcVar6 + 0x53;
          } while (iVar8 < (int)uStack_8cc);
        }
        cm_fn_009452ca((u32)(pvVar9));
      }
      cm_fn_00802f80((u32)0xb74450u,(u32)(local_5d8),(((1 < local_8e5) - 1) & 0xfffffff8U) + 0xb,cVar3,0xffffffffu);
      pvVar9 = (void *)(u32)(cm_fn_00944e46(uStack_8c8 * 0x6d));
      if (pvVar9 == (void *)0x0) {
        iVar8 = 0;
        if (0 < (int)uStack_8c8) {
          iVar11 = 0;
          do {
            cm_fn_00945bfe((u32)(acStack_7bc),0x6d,1,iVar7);
            if (acStack_7bc[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23a8)),(u32)(acStack_7bc),0x33);
            }
            *(u8 *)(iVar11 + 0x37 + DAT_00ae23a8) = uStack_789;
            if (acStack_788[0] == '\0') {
              cm_fn_009466d0((u32)(char *)(iVar11 + 0x38 + DAT_00ae23a8),(u32)(char *)(iVar11 + 4 + DAT_00ae23a8),
                       0x1a);
              *(u8 *)(iVar11 + 0x51 + DAT_00ae23a8) = 0;
              *(u8 *)(iVar11 + 0x52 + DAT_00ae23a8) =
                   *(u8 *)(iVar11 + 0x37 + DAT_00ae23a8);
            }
            else {
              cm_fn_009466d0((u32)((char *)(iVar11 + 0x38 + DAT_00ae23a8)),(u32)(acStack_788),0x1a);
              *(u8 *)(iVar11 + 0x52 + DAT_00ae23a8) = uStack_76e;
            }
            if (acStack_76d[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 0x53 + DAT_00ae23a8)),(u32)(acStack_76d),4);
            }
            if (acStack_769[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 0x57 + DAT_00ae23a8)),(u32)(acStack_769),0x1a);
            }
            cVar4 = *(char *)(iVar11 + 0x37 + DAT_00ae23a8);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(iVar11 + 0x37 + DAT_00ae23a8) = cVar4;
            cVar4 = *(char *)(iVar11 + 0x52 + DAT_00ae23a8);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(iVar11 + 0x52 + DAT_00ae23a8) = cVar4;
            iVar8 = iVar8 + 1;
            iVar11 = iVar11 + 0x122;
          } while (iVar8 < (int)uStack_8c8);
        }
      }
      else {
        cm_fn_00945bfe((u32)(pvVar9),0x6d,uStack_8c8,iVar7);
        iVar8 = 0;
        if (0 < (int)uStack_8c8) {
          iVar11 = 0;
          pcVar6 = (char *)((u32)pvVar9 + 0x34);
          do {
            if (pcVar6[-0x34] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23a8)),(u32)(pcVar6 + -0x34),0x33);
            }
            *(char *)(iVar11 + 0x37 + DAT_00ae23a8) = pcVar6[-1];
            if (*pcVar6 == '\0') {
              cm_fn_009466d0((u32)(char *)(iVar11 + 0x38 + DAT_00ae23a8),(u32)(char *)(iVar11 + 4 + DAT_00ae23a8),
                       0x1a);
              *(u8 *)(iVar11 + 0x51 + DAT_00ae23a8) = 0;
              *(u8 *)(iVar11 + 0x52 + DAT_00ae23a8) =
                   *(u8 *)(iVar11 + 0x37 + DAT_00ae23a8);
            }
            else {
              cm_fn_009466d0((u32)((char *)(iVar11 + 0x38 + DAT_00ae23a8)),(u32)(pcVar6),0x1a);
              *(char *)(iVar11 + 0x52 + DAT_00ae23a8) = pcVar6[0x1a];
            }
            if (pcVar6[0x1b] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 0x53 + DAT_00ae23a8)),(u32)(pcVar6 + 0x1b),4);
            }
            if (pcVar6[0x1f] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 0x57 + DAT_00ae23a8)),(u32)(pcVar6 + 0x1f),0x1a);
            }
            cVar4 = *(char *)(iVar11 + 0x37 + DAT_00ae23a8);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(iVar11 + 0x37 + DAT_00ae23a8) = cVar4;
            cVar4 = *(char *)(iVar11 + 0x52 + DAT_00ae23a8);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(iVar11 + 0x52 + DAT_00ae23a8) = cVar4;
            iVar8 = iVar8 + 1;
            pcVar6 = pcVar6 + 0x6d;
            iVar11 = iVar11 + 0x122;
          } while (iVar8 < (int)uStack_8c8);
        }
        cm_fn_009452ca((u32)(pvVar9));
      }
      cm_fn_00802f80((u32)0xb74450u,(u32)(local_5d8),(((1 < local_8e5) - 1) & 0xfffffff8U) + 0xc,cVar3,0xffffffffu);
      pcVar6 = (char *)(u32)(cm_fn_00944e46(uStack_8bc * 0x34));
      if (pcVar6 == (char *)0x0) {
        iVar8 = 0;
        if (0 < (int)uStack_8bc) {
          iVar11 = 0;
          do {
            cm_fn_00945bfe((u32)(acStack_6c8),0x34,1,iVar7);
            if (acStack_6c8[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23b0)),(u32)(acStack_6c8),0x33);
            }
            cVar4 = cStack_695;
            if (cStack_695 < '\x01') {
              cVar4 = '\0';
            }
            iVar8 = iVar8 + 1;
            *(char *)(iVar11 + 0x37 + DAT_00ae23b0) = cVar4;
            iVar11 = iVar11 + 0x4e;
          } while (iVar8 < (int)uStack_8bc);
        }
      }
      else {
        cm_fn_00945bfe((u32)(pcVar6),0x34,uStack_8bc,iVar7);
        iVar8 = 0;
        if (0 < (int)uStack_8bc) {
          iVar11 = 0;
          pcVar15 = pcVar6;
          do {
            if (*pcVar15 != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23b0)),(u32)(pcVar15),0x33);
            }
            cVar4 = pcVar15[0x33];
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            iVar8 = iVar8 + 1;
            pcVar15 = pcVar15 + 0x34;
            *(char *)(iVar11 + 0x37 + DAT_00ae23b0) = cVar4;
            iVar11 = iVar11 + 0x4e;
          } while (iVar8 < (int)uStack_8bc);
        }
        cm_fn_009452ca((u32)(pcVar6));
      }
      cm_fn_00802f80((u32)0xb74450u,(u32)(local_5d8),(((1 < local_8e5) - 1) & 0xfffffff8U) + 0xd,cVar3,0xffffffffu);
      pcVar6 = (char *)(u32)(cm_fn_00944e46(uStack_8c4 * 0x34));
      if (pcVar6 == (char *)0x0) {
        iVar8 = 0;
        if (0 < (int)uStack_8c4) {
          iVar11 = 0;
          do {
            cm_fn_00945bfe((u32)(acStack_6fc),0x34,1,iVar7);
            if (acStack_6fc[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23ac)),(u32)(acStack_6fc),0x1a);
            }
            cVar4 = cStack_6c9;
            if (cStack_6c9 < '\x01') {
              cVar4 = '\0';
            }
            iVar8 = iVar8 + 1;
            *(char *)(iVar11 + 0x1e + DAT_00ae23ac) = cVar4;
            iVar11 = iVar11 + 0x38;
          } while (iVar8 < (int)uStack_8c4);
        }
      }
      else {
        cm_fn_00945bfe((u32)(pcVar6),0x34,uStack_8c4,iVar7);
        iVar8 = 0;
        if (0 < (int)uStack_8c4) {
          iVar11 = 0;
          pcVar15 = pcVar6;
          do {
            if (*pcVar15 != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23ac)),(u32)(pcVar15),0x1a);
            }
            cVar4 = pcVar15[0x33];
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            iVar8 = iVar8 + 1;
            pcVar15 = pcVar15 + 0x34;
            *(char *)(iVar11 + 0x1e + DAT_00ae23ac) = cVar4;
            iVar11 = iVar11 + 0x38;
          } while (iVar8 < (int)uStack_8c4);
        }
        cm_fn_009452ca((u32)(pcVar6));
      }
      cm_fn_00802f80((u32)0xb74450u,(u32)(local_5d8),(((1 < local_8e5) - 1) & 0xfffffff8U) + 0xe,cVar3,0xffffffffu);
      pvVar9 = (void *)(u32)(cm_fn_00944e46(uStack_8b8 * 0x4f));
      if (pvVar9 == (void *)0x0) {
        iVar8 = 0;
        if (0 < (int)uStack_8b8) {
          iVar11 = 0;
          do {
            cm_fn_00945bfe((u32)(acStack_74c),0x4f,1,iVar7);
            if (acStack_74c[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23e0)),(u32)(acStack_74c),0x33);
            }
            *(u8 *)(iVar11 + 0x37 + DAT_00ae23e0) = uStack_719;
            if (acStack_718[0] == '\0') {
              cm_fn_009466d0((u32)(char *)(iVar11 + 0x38 + DAT_00ae23e0),(u32)(char *)(iVar11 + 4 + DAT_00ae23e0),
                       0x1a);
              *(u8 *)(iVar11 + 0x51 + DAT_00ae23e0) = 0;
              *(u8 *)(iVar11 + 0x52 + DAT_00ae23e0) =
                   *(u8 *)(iVar11 + 0x37 + DAT_00ae23e0);
            }
            else {
              cm_fn_009466d0((u32)((char *)(iVar11 + 0x38 + DAT_00ae23e0)),(u32)(acStack_718),0x1a);
              *(u8 *)(iVar11 + 0x52 + DAT_00ae23e0) = uStack_6fe;
            }
            cVar4 = *(char *)(iVar11 + 0x37 + DAT_00ae23e0);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(iVar11 + 0x37 + DAT_00ae23e0) = cVar4;
            cVar4 = *(char *)(iVar11 + 0x52 + DAT_00ae23e0);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(iVar11 + 0x52 + DAT_00ae23e0) = cVar4;
            iVar8 = iVar8 + 1;
            iVar11 = iVar11 + 0x65;
          } while (iVar8 < (int)uStack_8b8);
        }
      }
      else {
        cm_fn_00945bfe((u32)(pvVar9),0x4f,uStack_8b8,iVar7);
        iVar8 = 0;
        if (0 < (int)uStack_8b8) {
          iVar11 = 0;
          pcVar6 = (char *)((u32)pvVar9 + 0x34);
          do {
            if (pcVar6[-0x34] != '\0') {
              cm_fn_009466d0((u32)((char *)(iVar11 + 4 + DAT_00ae23e0)),(u32)(pcVar6 + -0x34),0x33);
            }
            *(char *)(iVar11 + 0x37 + DAT_00ae23e0) = pcVar6[-1];
            if (*pcVar6 == '\0') {
              cm_fn_009466d0((u32)(char *)(iVar11 + 0x38 + DAT_00ae23e0),(u32)(char *)(iVar11 + 4 + DAT_00ae23e0),
                       0x1a);
              *(u8 *)(iVar11 + 0x51 + DAT_00ae23e0) = 0;
              *(u8 *)(iVar11 + 0x52 + DAT_00ae23e0) =
                   *(u8 *)(iVar11 + 0x37 + DAT_00ae23e0);
            }
            else {
              cm_fn_009466d0((u32)((char *)(iVar11 + 0x38 + DAT_00ae23e0)),(u32)(pcVar6),0x1a);
              *(char *)(iVar11 + 0x52 + DAT_00ae23e0) = pcVar6[0x1a];
            }
            cVar4 = *(char *)(iVar11 + 0x37 + DAT_00ae23e0);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(iVar11 + 0x37 + DAT_00ae23e0) = cVar4;
            cVar4 = *(char *)(iVar11 + 0x52 + DAT_00ae23e0);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(iVar11 + 0x52 + DAT_00ae23e0) = cVar4;
            iVar8 = iVar8 + 1;
            pcVar6 = pcVar6 + 0x4f;
            iVar11 = iVar11 + 0x65;
          } while (iVar8 < (int)uStack_8b8);
        }
        cm_fn_009452ca((u32)(pvVar9));
      }
      cm_fn_00802f80((u32)0xb74450u,(u32)(local_5d8),(((1 < local_8e5) - 1) & 0xfffffff8U) + 0xf,cVar3,0xffffffffu);
      pvVar9 = (void *)(u32)(cm_fn_00944e46(uStack_8c0 * 0x53));
      if (pvVar9 == (void *)0x0) {
        iVar8 = 0;
        if (0 < (int)uStack_8c0) {
          iVar11 = 0;
          do {
            cm_fn_00945bfe((u32)(acStack_810),0x53,1,iVar7);
            if (acStack_810[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 4 + iVar11)),(u32)(acStack_810),0x33);
            }
            *(u8 *)(DAT_00ae23d0 + 0x37 + iVar11) = uStack_7dd;
            if (acStack_7dc[0] == '\0') {
              cm_fn_009466d0((u32)(char *)(DAT_00ae23d0 + 0x38 + iVar11),(u32)(char *)(DAT_00ae23d0 + 4 + iVar11),
                       0x1a);
              *(u8 *)(DAT_00ae23d0 + 0x51 + iVar11) = 0;
              *(u8 *)(DAT_00ae23d0 + 0x52 + iVar11) =
                   *(u8 *)(DAT_00ae23d0 + 0x37 + iVar11);
            }
            else {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 0x38 + iVar11)),(u32)(acStack_7dc),0x1a);
              *(u8 *)(DAT_00ae23d0 + 0x52 + iVar11) = uStack_7c2;
            }
            if (acStack_7c1[0] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 0x53 + iVar11)),(u32)(acStack_7c1),4);
            }
            cVar4 = *(char *)(DAT_00ae23d0 + 0x37 + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23d0 + 0x37 + iVar11) = cVar4;
            cVar4 = *(char *)(DAT_00ae23d0 + 0x52 + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23d0 + 0x52 + iVar11) = cVar4;
            iVar8 = iVar8 + 1;
            iVar11 = iVar11 + 0x6b;
          } while (iVar8 < (int)uStack_8c0);
        }
      }
      else {
        cm_fn_00945bfe((u32)(pvVar9),0x53,uStack_8c0,iVar7);
        iVar8 = 0;
        if (0 < (int)uStack_8c0) {
          iVar11 = 0;
          pcVar6 = (char *)((u32)pvVar9 + 0x34);
          do {
            if (pcVar6[-0x34] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 4 + iVar11)),(u32)(pcVar6 + -0x34),0x33);
            }
            *(char *)(DAT_00ae23d0 + 0x37 + iVar11) = pcVar6[-1];
            if (*pcVar6 == '\0') {
              cm_fn_009466d0((u32)(char *)(DAT_00ae23d0 + 0x38 + iVar11),(u32)(char *)(DAT_00ae23d0 + 4 + iVar11),
                       0x1a);
              *(u8 *)(DAT_00ae23d0 + 0x51 + iVar11) = 0;
              *(u8 *)(DAT_00ae23d0 + 0x52 + iVar11) =
                   *(u8 *)(DAT_00ae23d0 + 0x37 + iVar11);
            }
            else {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 0x38 + iVar11)),(u32)(pcVar6),0x1a);
              *(char *)(DAT_00ae23d0 + 0x52 + iVar11) = pcVar6[0x1a];
            }
            if (pcVar6[0x1b] != '\0') {
              cm_fn_009466d0((u32)((char *)(DAT_00ae23d0 + 0x53 + iVar11)),(u32)(pcVar6 + 0x1b),4);
            }
            cVar4 = *(char *)(DAT_00ae23d0 + 0x37 + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23d0 + 0x37 + iVar11) = cVar4;
            cVar4 = *(char *)(DAT_00ae23d0 + 0x52 + iVar11);
            if (cVar4 < '\x01') {
              cVar4 = '\0';
            }
            *(char *)(DAT_00ae23d0 + 0x52 + iVar11) = cVar4;
            iVar8 = iVar8 + 1;
            pcVar6 = pcVar6 + 0x53;
            iVar11 = iVar11 + 0x6b;
          } while (iVar8 < (int)uStack_8c0);
        }
        cm_fn_009452ca((u32)(pvVar9));
      }
      cm_fn_00945a09(iVar7);
      cm_fn_00802f80((u32)0xb74450u,(u32)(local_5d8),(((1 < local_8e5) - 1) & 0xfffffff8U) + 0x10,cVar3,0xffffffffu);
       iVar7 = DAT_00b74430;
       DAT_009b5984 = param_1;
       if (iVar7 == 0) {
        ExceptionList = local_frame.prev;
        return;
      }
       cm_fn_007da690((volatile u32 *)(u32)(iVar7));
       cm_fn_00944c94((void *)(iVar7));
      pvVar9 = (void *)(u32)(cm_fn_00944cf1(10));
      local_frame.state = 0;
      if (pvVar9 != (void *)0x0) {
         DAT_00b74430 = (int)cm_fn_007da190((int *)(u32)(pvVar9),param_1);
        ExceptionList = local_frame.prev;
        return;
      }
      DAT_00b74430 = 0;
      ExceptionList = local_frame.prev;
      return;
    }
    cm_fn_00945a09(iVar7);
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_Da_009b5ac8),0,0,auStack_20c,auStack_10c);
    puVar19 = auStack_10c;
    puVar18 = auStack_20c;
    uVar5 = 0x1e68;
  }
   uVar13 = (u32)cm_fn_0090d130();
   cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                  uVar13,puVar18,puVar19,uVar5);
  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
  ExceptionList = local_frame.prev;
  return;
}
