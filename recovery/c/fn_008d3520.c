/* Draft for preferred-image VA 0x008d3520, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 820: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 820: cast argument 1 of cm_fn_004ae8a0 to (u32); line 808: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 808: cast argument 1 of cm_fn_004ae8a0 to (u32); line 803: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 800: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 796: cast argument 1 of cm_fn_004ae770 to (u32); line 792: cast argument 2 of cm_fn_0066f4e0 to (char *); line 792: cast argument 1 of cm_fn_0066f4e0 to (int); line 789: cast argument 1 of cm_fn_00441c10 to (u32); line 788: cast argument 1 of cm_fn_0043f460 to (const int *); line 782: cast argument 1 of cm_fn_0066f4e0 to (int); line 712: cast argument 1 of cm_fn_0054ba20 to (short int *); line 710: cast argument 1 of cm_fn_00549ef0 to (void *); line 676: cast argument 1 of cm_fn_0054ba20 to (short int *); line 674: cast argument 1 of cm_fn_00549ef0 to (void *); line 658: cast assigned value to (int); line 509: cast assigned value to (char *); line 503: cast assigned value to (char *); line 497: cast assigned value to (char *); line 449: cast argument 1 of cm_fn_00441c10 to (u32); line 448: cast argument 1 of cm_fn_0043f460 to (const int *); line 366: cast argument 1 of cm_fn_0066f4e0 to (int); line 363: cast assigned value to (char *); line 328: cast assigned value to (char *); line 321: cast argument 1 of cm_fn_00441c10 to (u32); line 320: cast argument 1 of cm_fn_0043f460 to (const int *); line 316: cast argument 1  */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_00a8f6ec CM_GLOBAL(u8, 0x00a8f6ec)
#define DAT_00a8fbcc CM_GLOBAL(u8, 0x00a8fbcc)
#define DAT_00a8fc84 CM_GLOBAL(u8, 0x00a8fc84)
#define DAT_00a8fd40 CM_GLOBAL(u8, 0x00a8fd40)
#define DAT_00a8fe08 CM_GLOBAL(u8, 0x00a8fe08)
#define DAT_00a8fee4 CM_GLOBAL(u8, 0x00a8fee4)
#define DAT_00a8ffc8 CM_GLOBAL(u8, 0x00a8ffc8)
#define DAT_00a90380 CM_GLOBAL(u8, 0x00a90380)
#define DAT_00a903fc CM_GLOBAL(u8, 0x00a903fc)
#define DAT_00a90480 CM_GLOBAL(u8, 0x00a90480)
#define DAT_00a9050c CM_GLOBAL(u8, 0x00a9050c)
#define DAT_00a905b0 CM_GLOBAL(u8, 0x00a905b0)
#define DAT_00a90674 CM_GLOBAL(u8, 0x00a90674)
#define DAT_00a90748 CM_GLOBAL(u8, 0x00a90748)
#define DAT_00a907f0 CM_GLOBAL(u8, 0x00a907f0)
#define DAT_00a908a0 CM_GLOBAL(u8, 0x00a908a0)
#define DAT_00a9095c CM_GLOBAL(u8, 0x00a9095c)
#define DAT_00a90a1c CM_GLOBAL(u8, 0x00a90a1c)
#define DAT_00a90ae4 CM_GLOBAL(u8, 0x00a90ae4)
#define DAT_00a90bc4 CM_GLOBAL(u8, 0x00a90bc4)
#define DAT_00a90ca8 CM_GLOBAL(u8, 0x00a90ca8)
#define DAT_00a90d98 CM_GLOBAL(u8, 0x00a90d98)
#define DAT_00a90e3c CM_GLOBAL(u8, 0x00a90e3c)
#define DAT_00a90f08 CM_GLOBAL(u8, 0x00a90f08)
#define DAT_00a90f8c CM_GLOBAL(u8, 0x00a90f8c)
#define DAT_00a9101c CM_GLOBAL(u8, 0x00a9101c)
#define DAT_00a910ec CM_GLOBAL(u8, 0x00a910ec)
#define DAT_00a911b4 CM_GLOBAL(u8, 0x00a911b4)
#define DAT_00a91260 CM_GLOBAL(u8, 0x00a91260)
#define DAT_00ad9c64 CM_GLOBAL(char, 0x00ad9c64)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00b74c26 CM_GLOBAL(u32, 0x00b74c26)
#define DAT_00b77c7a CM_GLOBAL(short, 0x00b77c7a)
#define DAT_00de1f54 CM_GLOBAL(int *, 0x00de1f54)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define LAB_00964312 CM_GLOBAL(u8, 0x00964312)
#define _00a91314 ((char *)0x00a91314)
#define _00a91390 ((char *)0x00a91390)
#define _00a91668 ((char *)0x00a91668)
#define _00a91708 ((char *)0x00a91708)
#define _00a91794 ((char *)0x00a91794)
#define _00a91870 ((char *)0x00a91870)
#define _00a91980 ((char *)0x00a91980)
#define _00a91a80 ((char *)0x00a91a80)
#define _00a91afc ((char *)0x00a91afc)
#define __00a8f5d4 ((char *)0x00a8f5d4)
#define __00a8f620 ((char *)0x00a8f620)
#define __00a8f660 ((char *)0x00a8f660)
#define __00a8f6a0 ((char *)0x00a8f6a0)
#define __00a913f4 ((char *)0x00a913f4)
#define __00a914a8 ((char *)0x00a914a8)
#define __00a91590 ((char *)0x00a91590)
#define ___00a8f578 ((char *)0x00a8f578)
#define ___00a8f764 ((char *)0x00a8f764)
#define ___00a8f808 ((char *)0x00a8f808)
#define ___00a8f8b0 ((char *)0x00a8f8b0)
#define ___00a8f960 ((char *)0x00a8f960)
#define ___00a8fa28 ((char *)0x00a8fa28)
#define ___00a8faf4 ((char *)0x00a8faf4)
#define ___00a900b4 ((char *)0x00a900b4)
#define ___00a90114 ((char *)0x00a90114)
#define ___00a90178 ((char *)0x00a90178)
#define ___00a901e4 ((char *)0x00a901e4)
#define ___00a90268 ((char *)0x00a90268)
#define ___00a902f0 ((char *)0x00a902f0)
#define _players_00a91ba0 ((char *)0x00a91ba0)
#define e_g_Kevin_Ja_00a91bc0 ((char *)0x00a91bc0)
#define e_g_Kevin_Ja_00a91c40 ((char *)0x00a91c40)
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self,u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae770(u32 self, u32 addition);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern char *CM_CDECL cm_fn_0053ad00(u8 param_1, s32 param_2, s32 param_3, u8 *param_4);
extern u32 CM_CDECL cm_fn_0053b610(u32 arg);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0054ba20(short *param_1,int param_2,short param_3,char param_4);
extern char *CM_CDECL cm_fn_0066f4e0(void *param_1,const void *param_2,...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
#define cm_fn_00785830(index) cm_fn_00785830((void *)param_1,(u32)(index))
extern u32 CM_THISCALL cm_fn_00786d30(u32 self, volatile u32 person_arg, volatile u32 key_arg, volatile u32 index_arg, volatile u32 value_arg, volatile u32 optional_arg);
extern u32 cm_fn_0090c520(u32 param_1,int param_2,short param_3,int param_4);
/* NEEDS-REVIEW: ._0_1_, ._1_3_, extraout_ECX, extraout_ECX_00 */

void CM_STDCALL cm_fn_008d3520(int param_1,int param_2,u32 param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  u8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  u32 uVar8;
  int *piVar9;
  volatile u32 *table;
  u32 table_base;
  u32 uVar10;
  u32 uVar11;
  u32 *puVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  unsigned long long uVar17;
  char *pcVar18;
  u32 uVar19;
  u8 local_7f2;
  char local_7f1;
  char local_7f0;
  char local_7ef;
  char local_7ee;
  char local_7ed;
  int local_7ec;
  u32 local_7e8;
  int local_7e4;
  int local_7e0;
  u32 local_7dc;
  int local_7d8;
  int local_7d4;
  u32 local_7cc;
  int local_7c8;
  u32 local_7c4;
  u32 local_7c0;
  int local_7bc;
  u32 local_7b8;
  union { u32 align; u8 bytes[0x800]; } scratch;
#define local_7b4 ((char *)(scratch.bytes + 0x50))
#define local_780 (*(int *)(scratch.bytes + 0x84))
#define local_77c (*(int *)(scratch.bytes + 0x88))
#define local_778 (scratch.bytes + 0x8c)
#define local_64c (scratch.bytes + 0x1b8)
#define aiStack_618 ((int *)(scratch.bytes + 0x1ec))
#define local_5e8 (*(char *)(scratch.bytes + 0x21c))
#define local_5e7 (*(u32 *)(scratch.bytes + 0x21d))
#define local_458 (scratch.bytes + 0x3ac)
#define local_390 ((char *)(scratch.bytes + 0x474))
#define local_264 (scratch.bytes + 0x5a0)
#define local_138 (scratch.bytes + 0x6cc)
  volatile struct { void *prev; u8 *handler; u32 state; } frame;
#define local_4 frame.state
  
  local_4 = 0xffffffff;
  frame.handler = &LAB_00964312;
  frame.prev = ExceptionList;
  ExceptionList = (void *)&frame;
  *(u8 *)&local_7e8 = 0x18;
  local_7ec = (&DAT_00b74c26)[DAT_00b77c7a * 0xc0];
  local_7ef = cm_fn_00785830((void *)(9));
  if (local_7ef == '\0') {
    iVar5 = cm_fn_00785830((void *)(6));
    iVar6 = cm_fn_00785830((void *)(7));
    table = (volatile u32 *)CM_GLOBAL(volatile u32, 0x00de1f54);
    if (iVar5 < (s32)table[1]) {
      table_base = table[0];
      piVar9 = (int *)(table_base + (u32)iVar5 * 4);
    } else {
      piVar9 = (int *)table[0];
    }
    iVar5 = *(volatile int *)piVar9;
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0x24) == iVar6)) &&
       (cVar1 = *(char *)(iVar5 + 0x2c), cVar1 != '\0')) {
      local_7ef = cVar1;
      cm_fn_00786d30(CM_GLOBAL(u32, 0x00b7431c),(&DAT_00b74c26)[DAT_00b77c7a * 0xc0],*(u32 *)(param_1 + 0xd6),9,(int)cVar1
                   ,param_1);
    }
  }
  if (param_2 == 0) {
    iVar6 = cm_fn_00785830(0);
    uVar19 = cm_fn_00785830((void *)(1));
    uVar8 = cm_fn_00785830((void *)(2));
    local_7dc = cm_fn_00785830((void *)(3));
    iVar5 = cm_fn_00785830((void *)(4));
    cm_fn_0053e140(uVar19,uVar8,local_7dc,(u32)(local_778),300,5,iVar6);
    iVar5 = iVar5 * 0x245;
    iVar7 = (int)*(char *)(iVar5 + 0x52 + DAT_00ae23b4);
    cm_fn_0066f4e0(&DAT_00de1f64,___00a8f578,iVar7,iVar7,
                 iVar5 + 0x38 + DAT_00ae23b4,local_778);
    cm_fn_004ae660((void *)param_3,(u32)&DAT_00de1f64);
    cm_fn_004ae8a0(param_3,(const char *)(iVar5 + DAT_00ae23b4 + 0x38),0x7d5,iVar5 + DAT_00ae23b4);
    iVar5 = cm_fn_0053e990(iVar6 * 0x6e + DAT_00ae23bc,uVar19,uVar8,local_7dc,0);
    if (iVar5 == 0) {
      ExceptionList = frame.prev;
      return;
    }
    cm_fn_004ae8a0(param_3,(const char *)local_778,0x7d7,iVar6 * 0x6e + DAT_00ae23bc);
    ExceptionList = frame.prev;
    return;
  }
  local_5e8 = DAT_00ad9c64;
  puVar13 = &local_5e7;
  for (iVar5 = 99; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  *(u16 *)puVar13 = 0;
  *(u8 *)((int)puVar13 + 2) = 0;
  local_7c8 = cm_fn_00785830(0);
  local_7dc = cm_fn_00785830((void *)(1));
  local_7cc = cm_fn_00785830((void *)(2));
  local_7c4 = cm_fn_00785830((void *)(3));
  iVar6 = cm_fn_00785830((void *)(4));
  iVar7 = cm_fn_00785830((void *)(5));
  local_7bc = cm_fn_00785830((void *)(8));
  local_7d4 = cm_fn_00785830((void *)(10));
  local_7ed = cm_fn_00785830((void *)(0xb));
  local_7c0 = cm_fn_00785830((void *)(0xc));
  local_7b8 = cm_fn_00785830((void *)(0xd));
  cVar1 = cm_fn_00785830((void *)(0xe));
  local_7ee = cm_fn_00785830((void *)(0xf));
  local_7f2 = cm_fn_00785830((void *)(0x10));
  local_7e4 = cm_fn_00785830((void *)(0x11));
  local_7f0 = cm_fn_00785830((void *)(0x12));
  cVar2 = cm_fn_00785830((void *)(0x17));
  if (iVar7 == -1) {
LAB_008d3716:
    local_7ec = 0;
  }
  else {
    iVar5 = DAT_00ae23b4 + iVar7;
    iVar14 = *(int *)(iVar5 + 0xcf + iVar7 * 0x244);
    if ((iVar14 != 0) && (iVar14 == local_7ec)) goto LAB_008d3716;
    local_7ec = 1;
  }
  if (cVar2 != '\0') {
    local_7f1 = '\0';
    while( true ) {
      cVar3 = cVar2;
      if ('\x02' < cVar2) {
        cVar3 = '\x03';
      }
      if (cVar3 <= local_7f1) break;
      uVar19 = (u8)local_7e8;
      *(u8 *)&local_7e8 = (u8)(local_7e8 + 1);
      local_77c = cm_fn_00785830((void *)(uVar19));
      cVar3 = (char)local_7e8;
      iVar14 = (int)local_7f1;
      *(u8 *)&local_7e8 = (u8)(local_7e8 + 1);
      aiStack_618[iVar14 + 6] = DAT_00ae23bc + local_77c * 0x6e;
      local_7e0 = cm_fn_00785830(cVar3);
      cVar3 = (char)local_7e8;
      aiStack_618[iVar14 + 9] = local_7e0;
      *(u8 *)&local_7e8 = (u8)(local_7e8 + 1);
      local_7d8 = cm_fn_00785830(cVar3);
      cVar3 = (char)local_7e8;
      aiStack_618[iVar14 + 3] = local_7d8;
      *(u8 *)&local_7e8 = (u8)(local_7e8 + 1);
      iVar5 = cm_fn_00785830(cVar3);
      aiStack_618[iVar14] = iVar5;
      cm_fn_0053e140(local_7e0,local_7d8,iVar5,(u32)(local_390 + iVar14 * 300),300,1,local_77c);
      local_7f1 = local_7f1 + '\x01';
    }
    if (cVar2 == '\x01') {
      uVar10 = 0xffffffff;
      pcVar16 = local_390;
      do {
        pcVar18 = pcVar16;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar18 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar18;
      } while (cVar3 != '\0');
      uVar10 = ~uVar10;
      pcVar16 = pcVar18 + -uVar10;
      pcVar18 = &local_5e8;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(u32 *)pcVar18 = *(u32 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar18 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar18 = pcVar18 + 1;
      }
    }
    else if (cVar2 == '\x02') {
      cm_fn_0066f4e0(&local_5e8,e_g_Kevin_Ja_00a91c40,local_390,local_264);
    }
    else if (cVar2 == '\x03') {
      cm_fn_0066f4e0(&local_5e8,e_g_Kevin_Ja_00a91bc0,local_390,local_264,
                   local_138);
    }
    else {
      cm_fn_0090c520((int)cVar2,(int)(local_64c),0x32,1);
      cm_fn_0066f4e0(&local_5e8,_players_00a91ba0,local_64c);
    }
  }
  cm_fn_0053e140(local_7dc,local_7cc,local_7c4,(u32)(local_778),300,1,local_7c8);
  uVar4 = cm_fn_00785830((void *)(local_7e8));
  iVar14 = local_7bc;
  *(u8 *)&local_7e0 = uVar4;
  iVar5 = local_7e0;
  if (local_7ed == '\0') {
    if (local_7bc < local_7d4) {
      uVar19 = 6;
      local_4 = 2;
      uVar17 = cm_fn_0043f460(&local_7d4,6);
      cm_fn_00441c10((u32)(local_7b4),0x32,(u32)uVar17,(u32)(uVar17 >> 32),uVar19);
      local_7e0 = iVar14;
      uVar19 = 6;
      *(volatile u8 *)&local_4 = 3;
      uVar17 = cm_fn_0043f460(&local_7e0,6);
      cm_fn_00441c10((u32)(local_64c),0x32,(u32)uVar17,(u32)(uVar17 >> 32),uVar19);
      if (cVar2 == '\0') {
        if (local_7ec == 0) {
          if (cVar1 == '\x01') {
            pcVar16 = local_7b4;
            iVar14 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            iVar5 = iVar6 * 0x245 + 4 + DAT_00ae23b4;
            pcVar18 = (char *)(&DAT_00a90f8c);
          }
          else {
            if (cVar1 != '\x02') {
              if ((local_7f2 & 1) == 0) {
                if ((local_7f2 & 2) != 0) goto LAB_008d4164;
              }
              else if ((local_7f2 & 2) != 0) {
                if (local_7e4 != -1) {
                  iVar5 = local_7e4 * 0x245 + DAT_00ae23b4;
                  iVar14 = (int)*(char *)(iVar5 + 0x37);
                  iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
                  cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a910ec,iVar15,iVar15,iVar14,iVar14,
                               iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 4,local_778,local_64c);
                  goto LAB_008d4db2;
                }
LAB_008d4164:
                iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
                iVar14 = (int)*(char *)(iVar5 + 0x52);
                iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
                cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a90e3c,iVar15,iVar15,iVar14,iVar14,
                             iVar6 * 0x245 + 4 + DAT_00ae23b4,local_64c,iVar5 + 0x38,local_778);
                goto LAB_008d4db2;
              }
LAB_008d41c4:
              iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
              iVar14 = (int)*(char *)(iVar5 + 0x52);
              iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
              cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a90d98,iVar15,iVar15,iVar14,iVar14,
                           iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,iVar5 + 0x38,local_778);
              goto LAB_008d4db2;
            }
            pcVar16 = local_7b4;
            iVar14 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            iVar5 = iVar6 * 0x245 + 4 + DAT_00ae23b4;
            pcVar18 = (char *)(&DAT_00a90f08);
          }
LAB_008d4da5:
          cm_fn_0066f4e0(&DAT_00de1f64,pcVar18,iVar14,iVar14,iVar5,pcVar16,local_778);
        }
        else if (cVar1 == '\x01') {
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a91260,iVar15,iVar15,iVar14,iVar14,
                       iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,iVar5 + 0x38,local_778);
        }
        else if (cVar1 == '\x02') {
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a911b4,iVar15,iVar15,iVar14,iVar14,
                       iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,iVar5 + 0x38,local_778);
        }
        else if ((local_7f2 & 3) == 0) {
          if ((local_7f2 & 2) == 0) goto LAB_008d41c4;
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a9101c,iVar15,iVar15,iVar14,iVar14,
                       iVar6 * 0x245 + 4 + DAT_00ae23b4,local_64c,iVar5 + 0x38,local_778);
        }
        else if (local_7e4 == -1) {
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a9101c,iVar15,iVar15,iVar14,iVar14,
                       iVar6 * 0x245 + 4 + DAT_00ae23b4,local_64c,iVar5 + 0x38,local_778);
        }
        else {
          iVar5 = local_7e4 * 0x245 + DAT_00ae23b4;
          iVar14 = (int)*(char *)(iVar5 + 0x37);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a910ec,iVar15,iVar15,iVar14,iVar14,
                       iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 4,local_778,local_64c);
        }
      }
      else if (local_7ec == 0) {
        if (cVar1 == '\x01') {
          iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a90a1c,iVar5,iVar5,iVar6 * 0x245 + 4 + DAT_00ae23b4,
                       local_7b4,&local_5e8,local_778);
        }
        else if (cVar1 == '\x02') {
          iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a9095c,iVar5,iVar5,iVar6 * 0x245 + 4 + DAT_00ae23b4,
                       local_7b4,&local_5e8,local_778);
        }
        else {
          iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a908a0,iVar5,iVar5,iVar6 * 0x245 + 4 + DAT_00ae23b4,
                       local_7b4,&local_5e8,local_778);
        }
      }
      else if (cVar1 == '\x01') {
        iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
        iVar14 = (int)*(char *)(iVar5 + 0x52);
        iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a90ca8,iVar15,iVar15,iVar14,iVar14,
                     iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,&local_5e8,iVar5 + 0x38,local_778);
      }
      else if (cVar1 == '\x02') {
        iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
        iVar14 = (int)*(char *)(iVar5 + 0x52);
        iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a90bc4,iVar15,iVar15,iVar14,iVar14,
                     iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,&local_5e8,iVar5 + 0x38,local_778);
      }
      else {
        iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
        iVar14 = (int)*(char *)(iVar5 + 0x52);
        iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a90ae4,iVar15,iVar15,iVar14,iVar14,
                     iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,&local_5e8,iVar5 + 0x38,local_778);
      }
    }
    else {
      local_7d4 = local_7bc;
      uVar19 = 6;
      local_4 = 4;
      uVar17 = cm_fn_0043f460(&local_7d4,6);
      cm_fn_00441c10((u32)(local_7b4),0x32,(u32)uVar17,(u32)(uVar17 >> 32),uVar19);
      if (cVar2 == '\0') {
        if (iVar14 < 1) {
          if (local_7ec == 0) {
            if (cVar1 == '\x01') {
              iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
              cm_fn_0066f4e0(&DAT_00de1f64,___00a90178,iVar5,iVar5,
                           iVar6 * 0x245 + 4 + DAT_00ae23b4,local_778);
            }
            else if (cVar1 == '\x02') {
              iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
              cm_fn_0066f4e0(&DAT_00de1f64,___00a90114,iVar5,iVar5,
                           iVar6 * 0x245 + 4 + DAT_00ae23b4,local_778);
            }
            else {
              iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
              cm_fn_0066f4e0(&DAT_00de1f64,___00a900b4,iVar5,iVar5,
                           iVar6 * 0x245 + 4 + DAT_00ae23b4,local_778);
            }
          }
          else if (cVar1 == '\x01') {
            iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
            iVar14 = (int)*(char *)(iVar5 + 0x52);
            iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,___00a902f0,iVar15,iVar15,
                         iVar14,iVar14,iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 0x38,local_778);
          }
          else if (cVar1 == '\x02') {
            iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
            iVar14 = (int)*(char *)(iVar5 + 0x52);
            iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,___00a90268,iVar15,iVar15,
                         iVar14,iVar14,iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 0x38,local_778);
          }
          else {
            iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
            iVar14 = (int)*(char *)(iVar5 + 0x52);
            iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,___00a901e4,iVar15,iVar15,
                         iVar14,iVar14,iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 0x38,local_778);
          }
        }
        else {
          if (local_7ec == 0) {
            if (cVar1 == '\x01') {
              pcVar16 = local_7b4;
              iVar14 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
              iVar5 = iVar6 * 0x245 + 4 + DAT_00ae23b4;
              pcVar18 = (char *)(&DAT_00a90480);
            }
            else if (cVar1 == '\x02') {
              pcVar16 = local_7b4;
              iVar14 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
              iVar5 = iVar6 * 0x245 + 4 + DAT_00ae23b4;
              pcVar18 = (char *)(&DAT_00a903fc);
            }
            else {
              pcVar16 = local_7b4;
              iVar14 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
              iVar5 = iVar6 * 0x245 + 4 + DAT_00ae23b4;
              pcVar18 = (char *)(&DAT_00a90380);
            }
            goto LAB_008d4da5;
          }
          if (cVar1 == '\x01') {
            iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
            iVar14 = (int)*(char *)(iVar5 + 0x52);
            iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a907f0,iVar15,iVar15,iVar14,iVar14,
                         iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,iVar5 + 0x38,local_778);
          }
          else if (cVar1 == '\x02') {
            iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
            iVar14 = (int)*(char *)(iVar5 + 0x52);
            iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a90748,iVar15,iVar15,iVar14,iVar14,
                         iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,iVar5 + 0x38,local_778);
          }
          else if (((local_7f2 & 1) == 0) || ((local_7f2 & 2) == 0)) {
            if (((local_7f2 & 1) == 0) || ((local_7e4 == -1 || (iVar14 < 500000)))) {
              if ((local_7f2 & 2) == 0) {
                iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
                iVar14 = (int)*(char *)(iVar5 + 0x52);
                iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
                cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a9050c,iVar15,iVar15,iVar14,iVar14,
                             iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,iVar5 + 0x38,local_778);
              }
              else {
                iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
                iVar14 = (int)*(char *)(iVar5 + 0x52);
                iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
                cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a905b0,iVar15,iVar15,iVar14,iVar14,
                             iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,iVar5 + 0x38,local_778);
              }
            }
            else {
              iVar5 = local_7e4 * 0x245 + DAT_00ae23b4;
              iVar14 = (int)*(char *)(iVar5 + 0x37);
              iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
              cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a910ec,iVar15,iVar15,iVar14,iVar14,
                           iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 4,local_778,local_7b4);
            }
          }
          else if (local_7e4 == -1) {
            iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
            iVar14 = (int)*(char *)(iVar5 + 0x52);
            iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a905b0,iVar15,iVar15,iVar14,iVar14,
                         iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,iVar5 + 0x38,local_778);
          }
          else {
            iVar5 = local_7e4 * 0x245 + DAT_00ae23b4;
            iVar14 = (int)*(char *)(iVar5 + 0x37);
            iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a90674,iVar15,iVar15,iVar14,iVar14,
                         iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 4,local_778,local_7b4);
          }
        }
      }
      else if (iVar14 < 1) {
        if (local_7ec == 0) {
          if (cVar1 == '\x01') {
            pcVar16 = &local_5e8;
            iVar14 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            iVar5 = iVar6 * 0x245 + 4 + DAT_00ae23b4;
            pcVar18 = ___00a8f8b0;
          }
          else if (cVar1 == '\x02') {
            pcVar16 = &local_5e8;
            iVar14 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            iVar5 = iVar6 * 0x245 + 4 + DAT_00ae23b4;
            pcVar18 = ___00a8f808;
          }
          else {
            pcVar16 = &local_5e8;
            iVar14 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            iVar5 = iVar6 * 0x245 + 4 + DAT_00ae23b4;
            pcVar18 = ___00a8f764;
          }
          goto LAB_008d4da5;
        }
        if (cVar1 == '\x01') {
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,___00a8faf4,iVar15,iVar15,
                       iVar14,iVar14,iVar6 * 0x245 + 4 + DAT_00ae23b4,&local_5e8,iVar5 + 0x38,
                       local_778);
        }
        else if (cVar1 == '\x02') {
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,___00a8fa28,iVar15,iVar15,
                       iVar14,iVar14,iVar6 * 0x245 + 4 + DAT_00ae23b4,&local_5e8,iVar5 + 0x38,
                       local_778);
        }
        else {
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,___00a8f960,iVar15,iVar15,
                       iVar14,iVar14,iVar6 * 0x245 + 4 + DAT_00ae23b4,&local_5e8,iVar5 + 0x38,
                       local_778);
        }
      }
      else if (local_7ec == 0) {
        if (cVar1 == '\x01') {
          iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a8fd40,iVar5,iVar5,iVar6 * 0x245 + 4 + DAT_00ae23b4,
                       local_7b4,&local_5e8,local_778);
        }
        else if (cVar1 == '\x02') {
          iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a8fc84,iVar5,iVar5,iVar6 * 0x245 + 4 + DAT_00ae23b4,
                       local_7b4,&local_5e8,local_778);
        }
        else {
          iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a8fbcc,iVar5,iVar5,iVar6 * 0x245 + 4 + DAT_00ae23b4,
                       local_7b4,&local_5e8,local_778);
        }
      }
      else if (cVar1 == '\x01') {
        iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
        iVar14 = (int)*(char *)(iVar5 + 0x52);
        iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a8ffc8,iVar15,iVar15,iVar14,iVar14,
                     iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,&local_5e8,iVar5 + 0x38,local_778);
      }
      else if (cVar1 == '\x02') {
        iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
        iVar14 = (int)*(char *)(iVar5 + 0x52);
        iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a8fee4,iVar15,iVar15,iVar14,iVar14,
                     iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,&local_5e8,iVar5 + 0x38,local_778);
      }
      else {
        iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
        iVar14 = (int)*(char *)(iVar5 + 0x52);
        iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,&DAT_00a8fe08,iVar15,iVar15,iVar14,iVar14,
                     iVar6 * 0x245 + 4 + DAT_00ae23b4,local_7b4,&local_5e8,iVar5 + 0x38,local_778);
      }
    }
LAB_008d4db2:
    local_4 = 0xffffffff;
  }
  else {
    iVar14 = (int)(cm_fn_0053ad00(local_7e0,0,0,&local_7f2));
    local_7e0 = iVar14;
    iVar5 = cm_fn_0053b610(iVar5);
    if ((iVar5 == 0) || (iVar14 == 0)) {
      if (local_7ec == 0) {
        if ((local_7ee == '\x01') || (local_7ee == '\x03')) {
          iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,_00a91314,iVar5,iVar5,
                       iVar6 * 0x245 + 4 + DAT_00ae23b4,local_778);
        }
        else if ((short)local_7b8 == 0) {
          iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,_00a91390,iVar5,iVar5,
                       iVar6 * 0x245 + 4 + DAT_00ae23b4,local_778);
        }
        else {
          uVar17 = cm_fn_00549ef0(&local_7d4,local_7c0,local_7b8);
          local_4 = 1;
          cm_fn_0054ba20((short *)(u32)uVar17,(int)local_458,200,0xff);
          local_4 = 0xffffffff;
          if (local_7f0 == '\x03') {
            iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,__00a91590,iVar5,iVar5,100,
                         iVar6 * 0x245 + 4 + DAT_00ae23b4,local_778,local_458);
          }
          else if (local_7f0 == '\x05') {
            iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,__00a914a8,iVar5,iVar5,100,
                         iVar6 * 0x245 + 4 + DAT_00ae23b4,local_778,local_458);
          }
          else {
            iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
            cm_fn_0066f4e0(&DAT_00de1f64,__00a913f4,iVar5,iVar5,
                         iVar6 * 0x245 + 4 + DAT_00ae23b4,local_778);
          }
        }
      }
      else if ((local_7ee == '\x01') || (local_7ee == '\x03')) {
        iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
        iVar14 = (int)*(char *)(iVar5 + 0x52);
        iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,_00a91668,iVar15,iVar15,iVar14,
                     iVar14,iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 0x38,local_778);
      }
      else if ((short)local_7b8 == 0) {
        iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
        iVar14 = (int)*(char *)(iVar5 + 0x52);
        iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
        cm_fn_0066f4e0(&DAT_00de1f64,_00a91708,iVar15,iVar15,iVar14,
                     iVar14,iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 0x38,local_778);
      }
      else {
        uVar17 = cm_fn_00549ef0(&local_7d4,local_7c0,local_7b8);
        local_4 = 0;
        cm_fn_0054ba20((short *)(u32)uVar17,(int)local_458,200,0xff);
        local_4 = 0xffffffff;
        if (local_7f0 == '\x03') {
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,_00a91980,iVar15,iVar15,
                       iVar14,iVar14,100,iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 0x38,local_778,
                       local_458);
        }
        else if (local_7f0 == '\x05') {
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,_00a91870,iVar15,iVar15,
                       iVar14,iVar14,100,iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 0x38,local_778,
                       local_458);
        }
        else {
          iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
          iVar14 = (int)*(char *)(iVar5 + 0x52);
          iVar15 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
          cm_fn_0066f4e0(&DAT_00de1f64,_00a91794,iVar15,iVar15,
                       iVar14,iVar14,iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 0x38,local_778);
        }
      }
    }
    else if (iVar7 < 0) {
      iVar5 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_00a91a80,iVar5,iVar5,
                   (int)(char)local_7f2,(int)(char)local_7f2,iVar6 * 0x245 + 4 + DAT_00ae23b4,
                   local_778,iVar14);
    }
    else {
      iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
      iVar14 = (int)*(char *)(iVar5 + 0x52);
      local_7d8 = (int)*(char *)(iVar6 * 0x245 + 0x37 + DAT_00ae23b4);
      cm_fn_0066f4e0(&DAT_00de1f64,_00a91afc,local_7d8,local_7d8,
                   iVar14,iVar14,(int)(char)local_7f2,(int)(char)local_7f2,
                   iVar6 * 0x245 + 4 + DAT_00ae23b4,iVar5 + 0x38,local_778,local_7e0);
    }
  }
  cm_fn_004ae660((void *)param_3,(u32)&DAT_00de1f64);
  if ((local_7ed == '\0') || (local_7bc == 0)) {
    if (local_7ef == '\x01') {
      iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
      iVar14 = (int)*(char *)(iVar5 + 0x52);
      iVar5 = iVar5 + 0x38;
      pcVar16 = __00a8f6a0;
    }
    else if (local_7ef == '\x05') {
      iVar14 = (int)*(char *)(DAT_00ae23b4 + iVar7 + 0x52 + iVar7 * 0x244);
      iVar5 = DAT_00ae23b4 + iVar7 + iVar7 * 0x244 + 0x38;
      pcVar16 = __00a8f660;
    }
    else if (local_7ef == '\x02') {
      iVar14 = (int)*(char *)(DAT_00ae23b4 + iVar7 + 0x52 + iVar7 * 0x244);
      iVar5 = DAT_00ae23b4 + iVar7 + iVar7 * 0x244 + 0x38;
      pcVar16 = __00a8f620;
    }
    else {
      if (local_7ef != '\x11') {
        CM_GLOBAL(u8, 0x00de1f64) = 0;
        goto LAB_008d4ea4;
      }
      iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
      iVar14 = (int)*(char *)(iVar5 + 0x52);
      iVar5 = iVar5 + 0x38;
      pcVar16 = __00a8f5d4;
    }
    cm_fn_0066f4e0(&DAT_00de1f64,pcVar16,iVar14,iVar14,iVar5);
  }
  else {
    local_780 = local_7bc;
    uVar19 = 6;
    local_4 = 5;
    uVar17 = cm_fn_0043f460(&local_780,6);
    cm_fn_00441c10((u32)(local_7b4),0x32,(u32)uVar17,(u32)(uVar17 >> 32),uVar19);
    iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
    iVar14 = (int)*(char *)(iVar5 + 0x52);
    cm_fn_0066f4e0(&DAT_00de1f64,(char *)(&DAT_00a8f6ec),iVar14,iVar14,iVar5 + 0x38,local_7b4);
    local_4 = 0xffffffff;
  }
  if ((char)DAT_00de1f64 != '\0') {
    cm_fn_004ae770(param_3,(u32)(&DAT_00de1f64));
  }
LAB_008d4ea4:
  iVar5 = iVar6 * 0x245 + DAT_00ae23b4;
  cm_fn_004ae8a0(param_3,(const char *)(iVar5 + 4),0x7d5,iVar5);
  if (iVar7 != -1) {
    iVar5 = DAT_00ae23b4 + iVar7 * 0x245;
    cm_fn_004ae8a0(param_3,(const char *)(iVar5 + 0x38),0x7d5,iVar5);
  }
  iVar6 = local_7c8 * 0x6e;
  iVar5 = cm_fn_0053e990(iVar6 + DAT_00ae23bc,local_7dc,local_7cc,local_7c4,0);
  if (iVar5 != 0) {
    cm_fn_004ae8a0(param_3,(const char *)local_778,0x7d7,iVar6 + DAT_00ae23bc);
  }
  if (((cVar2 != '\0') && (cVar2 < '\x04')) && ('\0' < cVar2)) {
    pcVar16 = local_390;
    iVar6 = 0;
    iVar5 = (int)cVar2;
    do {
      uVar19 = *(u32 *)((int)aiStack_618 + iVar6 + 0x18);
      iVar7 = cm_fn_0053e990(uVar19,*(u32 *)((int)aiStack_618 + iVar6 + 0x24),
                           *(u32 *)((int)aiStack_618 + iVar6 + 0xc),
                           *(u32 *)((int)aiStack_618 + iVar6),0);
      if (iVar7 != 0) {
        cm_fn_004ae8a0(param_3,(const char *)pcVar16,0x7d7,uVar19);
      }
      iVar6 = iVar6 + 4;
      pcVar16 = pcVar16 + 300;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  ExceptionList = frame.prev;
  return;
}
