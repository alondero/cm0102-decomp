#include "cmre.h"
#define DAT_009899fc CM_GLOBAL(u8, 0x009899fc)
#define DAT_00a1599c CM_GLOBAL(volatile u32, 0x00a1599c)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c98 CM_GLOBAL(u32, 0x00ae2c98)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define DAT_00b68670 CM_GLOBAL(u8, 0x00b68670)
#define DAT_00b6b723 CM_GLOBAL(volatile u8, 0x00b6b723)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define _00a15b74 ((char *)0x00a15b74)
#define s_CM3_DATA_009b5348 ((char *)0x009b5348)
#define s_CM3_SOUNDS_009c382c ((char *)0x009c382c)
#define s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0 ((char *)0x00a159b0)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Event_ID__d__Has_the_follow_on_f_00a15bf0 ((char *)0x00a15bf0)
#define s_MATCH_EVENT_HANDLER__read_config_00a15aa0 ((char *)0x00a15aa0)
#define s_MATCH_EVENT_HANDLER__read_config_00a15af0 ((char *)0x00a15af0)
#define s_MATCH_EVENT_HANDLER__read_config_00a15b38 ((char *)0x00a15b38)
#define s_MATCH_EVENT_HANDLER__read_config_00a15bac ((char *)0x00a15bac)
#define s__verifysounds_00a15be0 ((char *)0x00a15be0)
#define s_events_dan_cfg_00a15c6c ((char *)0x00a15c6c)
#define s_events_eng_cfg_00a15c3c ((char *)0x00a15c3c)
#define s_events_fra_cfg_00a15cec ((char *)0x00a15cec)
#define s_events_ger_cfg_00a15cdc ((char *)0x00a15cdc)
#define s_events_ita_cfg_00a15ccc ((char *)0x00a15ccc)
#define s_events_jap_cfg_00a15c5c ((char *)0x00a15c5c)
#define s_events_kor_cfg_00a15c4c ((char *)0x00a15c4c)
#define s_events_ned_cfg_00a15cac ((char *)0x00a15cac)
#define s_events_nor_cfg_00a15c9c ((char *)0x00a15c9c)
#define s_events_por_cfg_00a15c8c ((char *)0x00a15c8c)
#define s_events_spa_cfg_00a15cbc ((char *)0x00a15cbc)
#define s_events_swe_cfg_00a15c7c ((char *)0x00a15c7c)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 cm_fn_0066f4d0(void);
/* In image 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86,
   preferred-image VAs 0x006da872–0x006da8a0 supply the buffer, format and
   signed token; caller cleanup includes both this call and the next one. */
extern char * CM_CDECL cm_fn_0066f4e0(u32 *param_1,const char *param_2,int param_3);
extern void cm_fn_006d5b50(void);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 CM_CDECL cm_fn_0090c120(u32 path);
/* In image 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86,
   preferred-image VAs 0x006d9ff3–0x006da01f pass two buffers and a line
   number ahead of the call that supplies the first format value. */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long cm_fn_00945667(u32 arg8,u32 argC);
extern _Noreturn void cm_fn_00945934(u32 param_1);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern u32 * cm_fn_00945a60(u32 *param_1,char *param_2);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_009469e0(u32 stream);
extern s32 CM_CDECL cm_fn_00947311(u8 *p);
extern s32 CM_CDECL cm_fn_0094739c(u8 *p);

#define FORMAT_ERROR(first, second, line) \
  cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8, \
                cm_fn_0090d130(), (first), (second), (line))
#define EVENT_DATA(offset) CM_GLOBAL(volatile u32, 0x00b68790u + (offset))
#define EVENT_COUNT(offset) CM_GLOBAL(volatile s16, 0x00b68794u + (offset))
#define EVENT_MAX(offset) CM_GLOBAL(volatile s32, 0x00b68796u + (offset))
#define EVENT_BYTE(offset, field) CM_GLOBAL(volatile u8, 0x00b68788u + (offset) + (field))
#define TOKEN_BYTE(index) CM_GLOBAL(volatile u8, 0x00de1f64u + (u32)(index))

static u32 token_size(void)
{
  u32 remaining = 0xffffffffu;
  u32 pos = 0;
  while (remaining != 0) {
    u8 byte = TOKEN_BYTE(pos);
    ++pos;
    --remaining;
    if (byte == 0)
      break;
  }
  return ~remaining;
}

static void copy_token(u32 destination, u32 size)
{
  u32 pos = 0;
  for (u32 words = size >> 2; words != 0; --words) {
    u32 word = CM_GLOBAL(volatile u32, 0x00de1f64u + pos);
    CM_GLOBAL(volatile u32, destination + pos) = word;
    pos += 4u;
  }
  for (u32 bytes = size & 3u; bytes != 0; --bytes) {
    u8 byte = TOKEN_BYTE(pos);
    CM_GLOBAL(volatile u8, destination + pos) = byte;
    ++pos;
  }
}

void cm_fn_006d9e50(void)

{
  u8 bVar1;
  u8 uVar2;
  s8 cVar3;
  u16 uVar4;
  u32 iVar5;
  u32 puVar6;
  u32 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  s32 iVar13;
  u32 piVar15;
  char *pcVar17;
  int local_60c;
  volatile int local_608;
  int local_604;
   u8 scratch[0x600];
   u8 *local_600 = scratch;
   u8 *local_500 = scratch + 0x100;
   u8 *local_400 = scratch + 0x200;
   u8 *local_300 = scratch + 0x300;
   u8 *local_200 = scratch + 0x400;
   u8 *local_100 = scratch + 0x500;
  
   uVar7 = cm_fn_0066f4d0();
  if (DAT_00a1599c != uVar7) {
    cm_fn_006d5b50();
  }
  if (DAT_00b6b723 != '\0') {
    return;
  }
  puVar6 = 0x00b68789u;
  do {
    CM_GLOBAL(volatile u8, puVar6 - 1u) = 0xff;
    CM_GLOBAL(volatile u8, puVar6) = 0;
    CM_GLOBAL(volatile u8, puVar6 + 1u) = 0;
    CM_GLOBAL(volatile u8, puVar6 + 2u) = 0;
    CM_GLOBAL(volatile u8, puVar6 + 6u) = 0;
    CM_GLOBAL(volatile u8, puVar6 + 3u) = 0;
    CM_GLOBAL(volatile u8, puVar6 + 4u) = 0;
    CM_GLOBAL(volatile u8, puVar6 + 5u) = 0;
    CM_GLOBAL(volatile u32, puVar6 + 7u) = 0;
    CM_GLOBAL(volatile u16, puVar6 + 0xbu) = 0;
    CM_GLOBAL(volatile u32, puVar6 + 0xdu) = 0;
    puVar6 = puVar6 + 0x12;
  } while (puVar6 < 0xb6b723);
  uVar7 = cm_fn_0066f4d0();
  DAT_00a1599c = uVar7;
  uVar7 -= 2u;
  if (uVar7 > 0xau)
    goto no_language_file;
  switch (CM_GLOBAL(volatile u32, 0x006db19cu + uVar7 * 4u)) {
  case 0x006d9ed0u:
    pcVar17 = s_events_fra_cfg_00a15cec;
    break;
  case 0x006d9edcu:
    pcVar17 = s_events_ger_cfg_00a15cdc;
    break;
  case 0x006d9ee8u:
    pcVar17 = s_events_ita_cfg_00a15ccc;
    break;
  case 0x006d9ef4u:
    pcVar17 = s_events_spa_cfg_00a15cbc;
    break;
  case 0x006d9f30u:
    pcVar17 = s_events_dan_cfg_00a15c6c;
    break;
  case 0x006d9f00u:
    pcVar17 = s_events_ned_cfg_00a15cac;
    break;
  case 0x006d9f0cu:
    pcVar17 = s_events_nor_cfg_00a15c9c;
    break;
  case 0x006d9f18u:
    pcVar17 = s_events_por_cfg_00a15c8c;
    break;
  case 0x006d9f24u:
    pcVar17 = s_events_swe_cfg_00a15c7c;
    break;
  case 0x006d9f3cu:
    pcVar17 = s_events_jap_cfg_00a15c5c;
    break;
  case 0x006d9f48u:
    pcVar17 = s_events_kor_cfg_00a15c4c;
    break;
  default:
    goto no_language_file;
  }
  uVar7 = cm_fn_0090bde0((u8 *)(s_CM3_DATA_009b5348),(u8 *)(pcVar17));
  iVar5 = (u32)cm_fn_00945b00(uVar7,(volatile s8 *)&DAT_009899fc);
  if (iVar5 == 0) {
    goto try_default_file;
 no_language_file:
    iVar5 = local_608;
 try_default_file:
    if (DAT_00b6b723 == '\0') {
      DAT_00b6b723 = '\x01';
      uVar7 = cm_fn_0090bde0((u8 *)(s_CM3_DATA_009b5348),(u8 *)(s_events_eng_cfg_00a15c3c));
      iVar5 = (u32)cm_fn_00945b00(uVar7,(volatile s8 *)&DAT_009899fc);
      if (iVar5 == 0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_400,local_300);
         FORMAT_ERROR(local_400, local_300, 0xcc4);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
        cm_fn_00945934(0xffffffff);
      }
    }
  }
  else {
    DAT_00b6b723 = '\x01';
  }
  bVar1 = CM_GLOBAL(volatile u8, iVar5 + 0xcu);
  local_60c = -1;
  do {
    if ((bVar1 & 0x10) != 0) {
      piVar15 = 0;
      local_604 = 0;
      do {
        if (EVENT_DATA(piVar15) == 0) {
          EVENT_DATA(piVar15) = (u32)&DAT_00b68670;
          EVENT_COUNT(piVar15) = 1;
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s_MATCH_EVENT_HANDLER__read_config_00a15b38),local_604);
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xe46);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
        }
        else {
          u32 max_value = (u32)EVENT_MAX(piVar15);
          local_60c = 0;
          local_608 = 0;
          EVENT_MAX(piVar15) = (s32)(max_value * 10u);
          if (EVENT_COUNT(piVar15) > 0) {
            u32 records = EVENT_DATA(piVar15);
            u32 pos = 0;
            do {
              s32 numerator = EVENT_MAX(piVar15);
              s32 weight = CM_GLOBAL(volatile s16, records + pos);
              CM_GLOBAL(volatile s16, records + pos) = (s16)(numerator / weight);
              records = EVENT_DATA(piVar15);
              s32 normalized = CM_GLOBAL(volatile s16, records + pos);
              local_60c += normalized;
              s32 count = EVENT_COUNT(piVar15);
              local_608 = local_608 + 1;
              pos += 0x110u;
              if (local_608 >= count) break;
            } while (1);
          }
          EVENT_MAX(piVar15) = local_60c;
        }
        piVar15 += 0x12u;
        local_604 = local_604 + 1;
      } while (piVar15 < 0xb6b72au - 0xb68790u);
      cm_fn_00945a09(iVar5);
      return;
    }
    iVar8 = cm_fn_009469e0(iVar5);
    if (iVar8 != -1) {
      u32 routeIndex = (u32)iVar8 - 0xdu;
      if (routeIndex > 0x65u) {
        while ((iVar8 != 10 && (iVar8 != -1))) {
          iVar8 = cm_fn_009469e0(iVar5);
        }
      } else {
        u32 routeByte = CM_GLOBAL(volatile u8, 0x006db1e0u + routeIndex);
        u32 routeTarget = CM_GLOBAL(volatile u32, 0x006db1c8u + routeByte * 4u);
        switch (routeTarget) {
        case 0x006da06cu:
        if (local_60c != -1) {
          u32 offset = (u32)local_60c * 0x12u;
          u32 records = EVENT_DATA(offset);
          if (records == 0) {
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s_MATCH_EVENT_HANDLER__read_config_00a15b38),local_60c);
            cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
             FORMAT_ERROR(local_500, local_600, 0xcdf);
            cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
            DAT_00b67a34 = 0;
            cm_fn_005cc7d0();
            cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
            cm_fn_00945934(0xffffffff);
          }
          iVar10 = 0;
          s32 count = EVENT_COUNT(offset);
          if (count > 0) {
            piVar15 = records + 0x108u;
            do {
              if (CM_GLOBAL(volatile u32, piVar15) == 0) {
                cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s_MATCH_EVENT_HANDLER__read_config_00a15af0),local_60c);
                cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
                 FORMAT_ERROR(local_500, local_600, 0xcea);
                cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                DAT_00b67a34 = 0;
                cm_fn_005cc7d0();
                cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
                cm_fn_00945934(0xffffffff);
              }
              iVar10 = iVar10 + 1;
              piVar15 += 0x110u;
            } while (iVar10 < count);
          }
        }
        iVar8 = 0;
        do {
          iVar10 = cm_fn_009469e0(iVar5);
          if ((iVar10 != 0x20) && (iVar10 != 0xd)) break;
        } while (iVar10 != -1);
        while (((iVar10 != 0x2c && (iVar10 != 10)) && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
        local_60c = cm_fn_00947311((u8 *)(&DAT_00de1f64));
        if ((local_60c < 0) || (0x2a4 < local_60c)) {
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s_MATCH_EVENT_HANDLER__read_config_00a15aa0),local_60c);
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xcfb);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
        iVar8 = 0;
        do {
          iVar10 = cm_fn_009469e0(iVar5);
          if ((iVar10 != 0x20) && (iVar10 != 0xd)) break;
        } while (iVar10 != -1);
        while (((iVar10 != 0x2c && (iVar10 != 10)) && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
        iVar13 = local_60c * 0x12;
        uVar2 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
         EVENT_BYTE((u32)iVar13, 0u) = uVar2;
        iVar8 = 0;
        iVar10 = cm_fn_009469e0(iVar5);
        while (((iVar10 == 0x20 || (iVar10 == 0xd)) && (iVar10 != -1))) {
          iVar10 = cm_fn_009469e0(iVar5);
        }
        while (((iVar10 != 0x2c && (iVar10 != 10)) && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
        uVar2 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
         EVENT_BYTE((u32)iVar13, 1u) = uVar2;
        iVar8 = 0;
        iVar10 = cm_fn_009469e0(iVar5);
        while (((iVar10 == 0x20 || (iVar10 == 0xd)) && (iVar10 != -1))) {
          iVar10 = cm_fn_009469e0(iVar5);
        }
        while (((iVar10 != 0x2c && (iVar10 != 10)) && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
        uVar2 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
         EVENT_BYTE((u32)iVar13, 2u) = uVar2;
        iVar8 = 0;
        iVar10 = cm_fn_009469e0(iVar5);
        while (((iVar10 == 0x20 || (iVar10 == 0xd)) && (iVar10 != -1))) {
          iVar10 = cm_fn_009469e0(iVar5);
        }
        while (((iVar10 != 0x2c && (iVar10 != 10)) && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
        uVar2 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
         EVENT_BYTE((u32)iVar13, 3u) = uVar2;
        iVar8 = 0;
        iVar10 = cm_fn_009469e0(iVar5);
        while (((iVar10 == 0x20 || (iVar10 == 0xd)) && (iVar10 != -1))) {
          iVar10 = cm_fn_009469e0(iVar5);
        }
        while (((iVar10 != 0x2c && (iVar10 != 10)) && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
        cVar3 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
         EVENT_BYTE((u32)iVar13, 4u) = (u8)cVar3;
         if (cVar3 < '\0') {
           EVENT_BYTE((u32)iVar13, 4u) = 0;
         }
         if ('\v' < (s8)EVENT_BYTE((u32)iVar13, 4u)) {
           EVENT_BYTE((u32)iVar13, 4u) = 0xb;
        }
        iVar8 = 0;
        do {
          iVar10 = cm_fn_009469e0(iVar5);
          if ((iVar10 != 0x20) && (iVar10 != 0xd)) break;
        } while (iVar10 != -1);
        while (((iVar10 != 0x2c && (iVar10 != 10)) && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
        uVar2 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
         EVENT_BYTE((u32)iVar13, 5u) = uVar2;
        iVar8 = 0;
        iVar10 = cm_fn_009469e0(iVar5);
        while (((iVar10 == 0x20 || (iVar10 == 0xd)) && (iVar10 != -1))) {
          iVar10 = cm_fn_009469e0(iVar5);
        }
        while (((iVar10 != 0x2c && (iVar10 != 10)) && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
        uVar2 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
         EVENT_BYTE((u32)iVar13, 6u) = uVar2;
        iVar8 = 0;
        iVar10 = cm_fn_009469e0(iVar5);
        while (((iVar10 == 0x20 || (iVar10 == 0xd)) && (iVar10 != -1))) {
          iVar10 = cm_fn_009469e0(iVar5);
        }
        while (((iVar10 != 0x2c && (iVar10 != 10)) && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
        uVar2 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
         EVENT_BYTE((u32)iVar13, 7u) = uVar2;
        while ((iVar10 != 10 && (iVar10 != -1))) {
          iVar10 = cm_fn_009469e0(iVar5);
        }
         if (EVENT_BYTE((u32)iVar13, 2u) != 0 && EVENT_BYTE((u32)iVar13, 0u) == 0) {
          cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s_Event_ID__d__Has_the_follow_on_f_00a15bf0),local_60c);
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_300,local_400);
           FORMAT_ERROR(local_300, local_400, 0xd40);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
        }
        break;
         case 0x006da4e2u: {
        if (local_60c == -1) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xd49);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
         u32 offset = (u32)local_60c * 0x12u;
         u32 size = ((u32)EVENT_COUNT(offset) + 1u) * 0x110u;
         u32 records = EVENT_DATA(offset);
         records = (u32)cm_fn_00945667(records, size);
         if (records == 0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xd50);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
         EVENT_DATA(offset) = records;
        iVar13 = 0;
        do {
          iVar9 = cm_fn_009469e0(iVar5);
          if ((iVar9 != 0x20) && (iVar9 != 0xd)) break;
        } while (iVar9 != -1);
        while (((iVar9 != 0x2c && (iVar9 != 10)) && (iVar9 != -1))) {
           TOKEN_BYTE(iVar13) = (u8)iVar9;
          iVar13 = iVar13 + 1;
          iVar9 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar13) = 0;
         uVar4 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
         CM_GLOBAL(volatile u16, records + (u32)EVENT_COUNT(offset) * 0x110u) = uVar4;
         iVar13 = CM_GLOBAL(volatile s16, records + (u32)EVENT_COUNT(offset) * 0x110u);
         s32 max_value = EVENT_MAX(offset);
         if (iVar13 < max_value) {
           iVar13 = max_value;
         }
         EVENT_MAX(offset) = iVar13;
        iVar10 = 0;
        do {
          iVar13 = cm_fn_009469e0(iVar5);
          if ((iVar13 != 0x20) && (iVar13 != 0xd)) break;
        } while (iVar13 != -1);
        while (((iVar13 != 0x2c && (iVar13 != 10)) && (iVar13 != -1))) {
           TOKEN_BYTE(iVar10) = (u8)iVar13;
          iVar10 = iVar10 + 1;
          iVar13 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar10) = 0;
        uVar4 = cm_fn_0094739c((u8 *)(&DAT_00de1f64));
        iVar10 = 0;
         CM_GLOBAL(volatile u16, records + (u32)EVENT_COUNT(offset) * 0x110u + 2u) = uVar4;
         iVar13 = cm_fn_009469e0(iVar5);
         CM_GLOBAL(volatile u8, records + (u32)EVENT_COUNT(offset) * 0x110u + 4u) = 0;
        while (((iVar13 == 0x20 || (iVar13 == 0xd)) && (iVar13 != -1))) {
          iVar13 = cm_fn_009469e0(iVar5);
        }
        while ((iVar13 != 10 && (iVar13 != -1))) {
           u32 record = records + (u32)EVENT_COUNT(offset) * 0x110u;
           iVar10 = iVar10 + 1;
           CM_GLOBAL(volatile u8, record + 3u + (u32)iVar10) = (u8)iVar13;
          iVar13 = cm_fn_009469e0(iVar5);
        }
         CM_GLOBAL(volatile u8, records + (u32)EVENT_COUNT(offset) * 0x110u + 4u + (u32)iVar10) = 0;
        iVar13 = (int)(cm_fn_00945a60(&DAT_00ae2c98,s__verifysounds_00a15be0));
        if ((iVar13 != 0) && (iVar10 != 0)) {
          uVar7 = cm_fn_0090bde0((u8 *)s_CM3_SOUNDS_009c382c,
                                (u8 *)(records + (u32)EVENT_COUNT(offset) * 0x110u + 4u));
          iVar10 = cm_fn_0090c120(uVar7);
          if (iVar10 == 0) {
            uVar7 = cm_fn_0090bde0((u8 *)s_CM3_SOUNDS_009c382c,
                                  (u8 *)(records + (u32)EVENT_COUNT(offset) * 0x110u + 4u));
            cm_fn_00944c9f((u32)(&DAT_00de1f64),(u32)(s_MATCH_EVENT_HANDLER__read_config_00a15bac),uVar7);
            cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00de1f64),0);
          }
        }
         CM_GLOBAL(volatile u32, records + (u32)EVENT_COUNT(offset) * 0x110u + 0x108u) = 0;
         CM_GLOBAL(volatile u32, records + (u32)EVENT_COUNT(offset) * 0x110u + 0x10cu) = 0;
         ++EVENT_COUNT(offset);
         break;
         }
         case 0x006da767u: {
        if (local_60c == -1) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xd80);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
        iVar8 = 0;
         u32 offset = (u32)local_60c * 0x12u;
         s32 count = EVENT_COUNT(offset);
         if (count == 0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xd82);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
         u32 records = EVENT_DATA(offset);
         if (CM_GLOBAL(volatile u32, records + (u32)count * 0x110u - 8u) != 0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xd84);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
        do {
          iVar10 = cm_fn_009469e0(iVar5);
          if ((iVar10 != 0x20) && (iVar10 != 0xd)) break;
        } while (iVar10 != -1);
        while ((iVar10 != 10 && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
         pcVar17 = (char *)(u32)cm_fn_00944e46(token_size());
        if (pcVar17 == (char *)0x0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xd97);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
         count = EVENT_COUNT(offset);
         records = EVENT_DATA(offset);
         CM_GLOBAL(volatile u32, records + (u32)count * 0x110u - 8u) = (u32)pcVar17;
         copy_token((u32)pcVar17, token_size());
         iVar8 = 0;
         cVar3 = CM_GLOBAL(volatile s8, (u32)pcVar17);
         while (cVar3 != '\0') {
           if (CM_GLOBAL(volatile u8, (u32)pcVar17 + (u32)iVar8) == '<') {
             int tok = CM_GLOBAL(volatile s8, (u32)pcVar17 + (u32)iVar8 + 1u);
            u32 tokenIndex = (u32)tok - 0x43u;
            u32 bad = 1;
            if (tokenIndex <= 0x36u) {
               u32 tokenByte = CM_GLOBAL(volatile u8, 0x006db250u + tokenIndex);
               bad = (CM_GLOBAL(volatile u32, 0x006db248u + tokenByte * 4u) ==
                     0x006da872u);
            }
            if (bad) {
              cm_fn_0066f4e0(&DAT_00de1f64,_00a15b74,tok);
              cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_200,local_100);
               FORMAT_ERROR(local_200, local_100, 0xdc3);
              cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
              DAT_00b67a34 = 0;
            }
          }
           cVar3 = CM_GLOBAL(volatile s8, (u32)pcVar17 + (u32)iVar8 + 1u);
           iVar8 = (s32)((u32)iVar8 + 1u);
        }
        break;
         }
         case 0x006da8fdu: {
        if (local_60c == -1) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xdcf);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
        iVar8 = 0;
         u32 offset = (u32)local_60c * 0x12u;
         s32 count = EVENT_COUNT(offset);
         if (count == 0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xdd1);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
         u32 records = EVENT_DATA(offset);
         if (CM_GLOBAL(volatile u32, records + (u32)count * 0x110u - 4u) != 0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xdd3);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
        do {
          iVar10 = cm_fn_009469e0(iVar5);
          if ((iVar10 != 0x20) && (iVar10 != 0xd)) break;
        } while (iVar10 != -1);
        while ((iVar10 != 10 && (iVar10 != -1))) {
           TOKEN_BYTE(iVar8) = (u8)iVar10;
          iVar8 = iVar8 + 1;
          iVar10 = cm_fn_009469e0(iVar5);
        }
         TOKEN_BYTE(iVar8) = 0;
         pcVar17 = (char *)(u32)cm_fn_00944e46(token_size());
        if (pcVar17 == (char *)0x0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_500,local_600);
           FORMAT_ERROR(local_500, local_600, 0xde6);
          cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
          DAT_00b67a34 = 0;
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
          cm_fn_00945934(0xffffffff);
        }
         count = EVENT_COUNT(offset);
         records = EVENT_DATA(offset);
         CM_GLOBAL(volatile u32, records + (u32)count * 0x110u - 4u) = (u32)pcVar17;
         copy_token((u32)pcVar17, token_size());
         iVar8 = 0;
         cVar3 = CM_GLOBAL(volatile s8, (u32)pcVar17);
         while (cVar3 != '\0') {
           if (CM_GLOBAL(volatile u8, (u32)pcVar17 + (u32)iVar8) == '<') {
             int tok = CM_GLOBAL(volatile s8, (u32)pcVar17 + (u32)iVar8 + 1u);
            u32 tokenIndex = (u32)tok - 0x43u;
            u32 bad = 1;
            if (tokenIndex <= 0x36u) {
               u32 tokenByte = CM_GLOBAL(volatile u8, 0x006db290u + tokenIndex);
               bad = (CM_GLOBAL(volatile u32, 0x006db288u + tokenByte * 4u) ==
                     0x006daa08u);
            }
            if (bad) {
              cm_fn_0066f4e0(&DAT_00de1f64,_00a15b74,tok);
              cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ma_00a159b0),0,0,local_600,local_500);
               FORMAT_ERROR(local_600, local_500, 0xe12);
              cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
              DAT_00b67a34 = 0;
            }
          }
           cVar3 = CM_GLOBAL(volatile s8, (u32)pcVar17 + (u32)iVar8 + 1u);
           iVar8 = (s32)((u32)iVar8 + 1u);
         }
         break;
         }
         case 0x006daa8au:
          while ((iVar8 != 10 && (iVar8 != -1))) {
            iVar8 = cm_fn_009469e0(iVar5);
          }
          break;
        default:
          break;
        }
      }
    }
  bVar1 = CM_GLOBAL(volatile u8, iVar5 + 0xcu);
   } while (1);
}
