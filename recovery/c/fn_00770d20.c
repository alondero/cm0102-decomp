/* Draft for preferred-image VA 0x00770d20, image base 0x00400000, converted from Ghidra 12.1.4
   pseudocode by `cmre draft`. Unvalidated: check names, widths and signedness against
   `cmre show --asm`; acceptance comes only from `cmre test --c` and `cmre accept --c`. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 1554: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1554: cast argument 1 of cm_fn_004ae8a0 to (u32); line 1548: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1548: cast argument 1 of cm_fn_004ae8a0 to (u32); line 1542: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1542: cast argument 1 of cm_fn_004ae8a0 to (u32); line 1540: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1537: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1537: cast argument 1 of cm_fn_004ae8a0 to (u32); line 1529: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1529: cast argument 1 of cm_fn_004ae8a0 to (u32); line 1528: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1528: cast argument 1 of cm_fn_004ae8a0 to (u32); line 1512: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1512: cast argument 1 of cm_fn_004ae8a0 to (u32); line 1511: cast argument 2 of cm_fn_004ae8a0 to (const char *); line 1511: cast argument 1 of cm_fn_004ae8a0 to (u32); line 1492: cast argument 1 of cm_fn_004ae770 to (u32); line 1490: cast argument 1 of cm_fn_0066f4e0 to (int); line 1040: cast argument 4 of cm_fn_0053e140 to (u32); line 1039: cast argument 4 of cm_fn_0053e140 to (u32); line 1026: cast argument 1 of cm_fn_004ae770 to (u32); line 1025: cast argument 1 of cm_fn_0066f4e0 to (int); line 420: cast argument 1 of cm_fn_0066f4e0 to (int); line 351: cast argument 4 of cm_fn_0053e140 to (u32); line 350: cast argument 4 of cm_fn_0053e140 to */
#include "cmre.h"
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmaybe-uninitialized"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT13(a, b) ((u32)(((u32)(u8)(a) << 24) | ((u32)(b) & 0xffffffu)))
#define CONCAT12(a, b) ((u32)(((u32)(u8)(a) << 8) | (u32)(u8)(b)))
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_009cf794 CM_GLOBAL(int, 0x009cf794)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define DAT_00b6b7c0 CM_GLOBAL(u32, 0x00b6b7c0)
#define LAB_0095debb CM_GLOBAL(u8, 0x0095debb)
#define _00a5cb4c ((char *)0x00a5cb4c)
#define _00a5cc18 ((char *)0x00a5cc18)
#define _00a5cdc4 ((char *)0x00a5cdc4)
#define _00a5cf9c ((char *)0x00a5cf9c)
#define _00a5d0fc ((char *)0x00a5d0fc)
#define _00a5d1f0 ((char *)0x00a5d1f0)
#define _00a5d2b8 ((char *)0x00a5d2b8)
#define _00a5d3b4 ((char *)0x00a5d3b4)
#define _00a5d494 ((char *)0x00a5d494)
#define _00a5d5e4 ((char *)0x00a5d5e4)
#define _00a5d6c8 ((char *)0x00a5d6c8)
#define _00a5d87c ((char *)0x00a5d87c)
#define _00a5da10 ((char *)0x00a5da10)
#define _00a5db80 ((char *)0x00a5db80)
#define _00a5dd68 ((char *)0x00a5dd68)
#define _00a5df80 ((char *)0x00a5df80)
#define _00a5e064 ((char *)0x00a5e064)
#define _00a5e12c ((char *)0x00a5e12c)
#define _00a5e218 ((char *)0x00a5e218)
#define _00a5e2f0 ((char *)0x00a5e2f0)
#define _00a5e44c ((char *)0x00a5e44c)
#define _00a5e540 ((char *)0x00a5e540)
#define _00a5e678 ((char *)0x00a5e678)
#define _00a5e72c ((char *)0x00a5e72c)
#define _00a5e8dc ((char *)0x00a5e8dc)
#define _00a5ea34 ((char *)0x00a5ea34)
#define _00a5eb8c ((char *)0x00a5eb8c)
#define _00a5ed70 ((char *)0x00a5ed70)
#define _00a5ef58 ((char *)0x00a5ef58)
#define _00a5f03c ((char *)0x00a5f03c)
#define _00a5f104 ((char *)0x00a5f104)
#define _00a5f1f0 ((char *)0x00a5f1f0)
#define _00a5f2c8 ((char *)0x00a5f2c8)
#define _00a5f410 ((char *)0x00a5f410)
#define _00a5f504 ((char *)0x00a5f504)
#define _00a5f638 ((char *)0x00a5f638)
#define _00a5f788 ((char *)0x00a5f788)
#define _00a5f878 ((char *)0x00a5f878)
#define _00a5f968 ((char *)0x00a5f968)
#define _00a5fe24 ((char *)0x00a5fe24)
#define _00a5fe64 ((char *)0x00a5fe64)
#define _00a5fea4 ((char *)0x00a5fea4)
#define _00a5ffa4 ((char *)0x00a5ffa4)
#define _00a60168 ((char *)0x00a60168)
#define _00a60350 ((char *)0x00a60350)
#define _00a604d4 ((char *)0x00a604d4)
#define _00a606b0 ((char *)0x00a606b0)
#define _00a608a8 ((char *)0x00a608a8)
#define _00a60a04 ((char *)0x00a60a04)
#define _00a60af8 ((char *)0x00a60af8)
#define _00a60cbc ((char *)0x00a60cbc)
#define _00a60eb4 ((char *)0x00a60eb4)
#define _00a61084 ((char *)0x00a61084)
#define _00a612a4 ((char *)0x00a612a4)
#define _00a614e4 ((char *)0x00a614e4)
#define _00a616b4 ((char *)0x00a616b4)
#define _00a6189c ((char *)0x00a6189c)
#define _00a619f8 ((char *)0x00a619f8)
#define _00a61b04 ((char *)0x00a61b04)
#define _00a61c4c ((char *)0x00a61c4c)
#define _00a61d10 ((char *)0x00a61d10)
#define _00a61ed0 ((char *)0x00a61ed0)
#define _00a62074 ((char *)0x00a62074)
#define _00a621f0 ((char *)0x00a621f0)
#define _00a623e4 ((char *)0x00a623e4)
#define _00a625f4 ((char *)0x00a625f4)
#define _00a627c0 ((char *)0x00a627c0)
#define _00a629a4 ((char *)0x00a629a4)
#define _00a62afc ((char *)0x00a62afc)
#define _00a62c08 ((char *)0x00a62c08)
#define _00a62d4c ((char *)0x00a62d4c)
#define __00a5caf0 ((char *)0x00a5caf0)
#define ___c_00a605e0 ((char *)0x00a605e0)
#define ___c_00a607c4 ((char *)0x00a607c4)
#define ___c_00a615e4 ((char *)0x00a615e4)
#define ___c_00a617bc ((char *)0x00a617bc)
#define ___c_00a626f0 ((char *)0x00a626f0)
#define ___c_00a628c4 ((char *)0x00a628c4)
#define _d___goal_009c116c ((char *)0x009c116c)
#define _s_00a5ca9c ((char *)0x00a5ca9c)
#define _s_00a5fdc0 ((char *)0x00a5fdc0)
#define _s_00a613f8 ((char *)0x00a613f8)
#define _s_00a62534 ((char *)0x00a62534)
#define _s___Clu_00a5fa58 ((char *)0x00a5fa58)
#define _s___Clu_00a5fb30 ((char *)0x00a5fb30)
#define _s___Clu_00a5fc08 ((char *)0x00a5fc08)
#define _s___Player_Na_00a5dea0 ((char *)0x00a5dea0)
#define _s___Player_Na_00a5eea4 ((char *)0x00a5eea4)
#define e_g_Al_00a60094 ((char *)0x00a60094)
#define e_g_Al_00a60274 ((char *)0x00a60274)
#define e_g_Al_00a60428 ((char *)0x00a60428)
#define e_g_Al_00a60be8 ((char *)0x00a60be8)
#define e_g_Al_00a60de8 ((char *)0x00a60de8)
#define e_g_Al_00a60fb0 ((char *)0x00a60fb0)
#define e_g_Al_00a611cc ((char *)0x00a611cc)
#define e_g_Al_00a61e00 ((char *)0x00a61e00)
#define e_g_Al_00a61fd0 ((char *)0x00a61fd0)
#define e_g_Al_00a62144 ((char *)0x00a62144)
#define e_g_Al_00a62334 ((char *)0x00a62334)
#define e_g_Alan_Shear_00a5ccf8 ((char *)0x00a5ccf8)
#define e_g_Alan_Shear_00a5cec8 ((char *)0x00a5cec8)
#define e_g_Alan_Shear_00a5d058 ((char *)0x00a5d058)
#define e_g_Alan_Shear_00a5d7b0 ((char *)0x00a5d7b0)
#define e_g_Alan_Shear_00a5d974 ((char *)0x00a5d974)
#define e_g_Alan_Shear_00a5dadc ((char *)0x00a5dadc)
#define e_g_Alan_Shear_00a5dcc0 ((char *)0x00a5dcc0)
#define e_g_Alan_Shear_00a5e814 ((char *)0x00a5e814)
#define e_g_Alan_Shear_00a5e998 ((char *)0x00a5e998)
#define e_g_Alan_Shear_00a5eae8 ((char *)0x00a5eae8)
#define e_g_Alan_Shear_00a5ecc8 ((char *)0x00a5ecc8)
#define e_g_Alan_Shear_00a5fce0 ((char *)0x00a5fce0)
#define e_g_Alan_Shear_00a62ea8 ((char *)0x00a62ea8)
#define e_g_Alan_Shear_00a62f1c ((char *)0x00a62f1c)
#define e_g_Andy_Cole_a_00a5fd70 ((char *)0x00a5fd70)
#define s_Friendly_009db958 ((char *)0x009db958)
#define STR_009c116c ((char *)0x009c116c)
#define STR_009db958 ((char *)0x009db958)
#define STR_00a5ca9c ((char *)0x00a5ca9c)
#define STR_00a5caf0 ((char *)0x00a5caf0)
#define STR_00a5cb4c ((char *)0x00a5cb4c)
#define STR_00a5cc18 ((char *)0x00a5cc18)
#define STR_00a5ccf8 ((char *)0x00a5ccf8)
#define STR_00a5fce0 ((char *)0x00a5fce0)
#define STR_00a5dadc ((char *)0x00a5dadc)
#define STR_00a5cec8 ((char *)0x00a5cec8)
#define STR_00a5cdc4 ((char *)0x00a5cdc4)
#define STR_00a5cf9c ((char *)0x00a5cf9c)
#define STR_00a5d058 ((char *)0x00a5d058)
#define STR_00a5d0fc ((char *)0x00a5d0fc)
#define STR_00a5d1f0 ((char *)0x00a5d1f0)
#define STR_00a5d2b8 ((char *)0x00a5d2b8)
#define STR_00a5d3b4 ((char *)0x00a5d3b4)
#define STR_00a5d494 ((char *)0x00a5d494)
#define STR_00a5d5e4 ((char *)0x00a5d5e4)
#define STR_00a5d6c8 ((char *)0x00a5d6c8)
#define STR_00a5d7b0 ((char *)0x00a5d7b0)
#define STR_00a5d87c ((char *)0x00a5d87c)
#define STR_00a5d974 ((char *)0x00a5d974)
#define STR_00a5da10 ((char *)0x00a5da10)
#define STR_00a5db80 ((char *)0x00a5db80)
#define STR_00a5dcc0 ((char *)0x00a5dcc0)
#define STR_00a5dd68 ((char *)0x00a5dd68)
#define STR_00a5dea0 ((char *)0x00a5dea0)
#define STR_00a5df80 ((char *)0x00a5df80)
#define STR_00a5e064 ((char *)0x00a5e064)
#define STR_00a5e12c ((char *)0x00a5e12c)
#define STR_00a5e218 ((char *)0x00a5e218)
#define STR_00a5e2f0 ((char *)0x00a5e2f0)
#define STR_00a5e44c ((char *)0x00a5e44c)
#define STR_00a5e540 ((char *)0x00a5e540)
#define STR_00a5e678 ((char *)0x00a5e678)
#define STR_00a5e72c ((char *)0x00a5e72c)
#define STR_00a5e814 ((char *)0x00a5e814)
#define STR_00a5e8dc ((char *)0x00a5e8dc)
#define STR_00a5e998 ((char *)0x00a5e998)
#define STR_00a5ea34 ((char *)0x00a5ea34)
#define STR_00a5eae8 ((char *)0x00a5eae8)
#define STR_00a5eb8c ((char *)0x00a5eb8c)
#define STR_00a5ecc8 ((char *)0x00a5ecc8)
#define STR_00a5ed70 ((char *)0x00a5ed70)
#define STR_00a5eea4 ((char *)0x00a5eea4)
#define STR_00a5ef58 ((char *)0x00a5ef58)
#define STR_00a5f03c ((char *)0x00a5f03c)
#define STR_00a5f104 ((char *)0x00a5f104)
#define STR_00a5f1f0 ((char *)0x00a5f1f0)
#define STR_00a5f2c8 ((char *)0x00a5f2c8)
#define STR_00a5f410 ((char *)0x00a5f410)
#define STR_00a5f504 ((char *)0x00a5f504)
#define STR_00a5f638 ((char *)0x00a5f638)
#define STR_00a5f788 ((char *)0x00a5f788)
#define STR_00a5f878 ((char *)0x00a5f878)
#define STR_00a5f968 ((char *)0x00a5f968)
#define STR_00a5fa58 ((char *)0x00a5fa58)
#define STR_00a5fb30 ((char *)0x00a5fb30)
#define STR_00a5fc08 ((char *)0x00a5fc08)
#define STR_00a5fd70 ((char *)0x00a5fd70)
#define STR_00a5fdc0 ((char *)0x00a5fdc0)
#define STR_00a5fe24 ((char *)0x00a5fe24)
#define STR_00a5fe64 ((char *)0x00a5fe64)
#define STR_00a5fea4 ((char *)0x00a5fea4)
#define STR_00a5ffa4 ((char *)0x00a5ffa4)
#define STR_00a60094 ((char *)0x00a60094)
#define STR_00a60168 ((char *)0x00a60168)
#define STR_00a60274 ((char *)0x00a60274)
#define STR_00a60350 ((char *)0x00a60350)
#define STR_00a60428 ((char *)0x00a60428)
#define STR_00a604d4 ((char *)0x00a604d4)
#define STR_00a605e0 ((char *)0x00a605e0)
#define STR_00a606b0 ((char *)0x00a606b0)
#define STR_00a607c4 ((char *)0x00a607c4)
#define STR_00a608a8 ((char *)0x00a608a8)
#define STR_00a60a04 ((char *)0x00a60a04)
#define STR_00a60af8 ((char *)0x00a60af8)
#define STR_00a60be8 ((char *)0x00a60be8)
#define STR_00a60cbc ((char *)0x00a60cbc)
#define STR_00a60de8 ((char *)0x00a60de8)
#define STR_00a60eb4 ((char *)0x00a60eb4)
#define STR_00a60fb0 ((char *)0x00a60fb0)
#define STR_00a61084 ((char *)0x00a61084)
#define STR_00a611cc ((char *)0x00a611cc)
#define STR_00a612a4 ((char *)0x00a612a4)
#define STR_00a613f8 ((char *)0x00a613f8)
#define STR_00a614e4 ((char *)0x00a614e4)
#define STR_00a615e4 ((char *)0x00a615e4)
#define STR_00a616b4 ((char *)0x00a616b4)
#define STR_00a617bc ((char *)0x00a617bc)
#define STR_00a6189c ((char *)0x00a6189c)
#define STR_00a619f8 ((char *)0x00a619f8)
#define STR_00a61b04 ((char *)0x00a61b04)
#define STR_00a61c4c ((char *)0x00a61c4c)
#define STR_00a61d10 ((char *)0x00a61d10)
#define STR_00a61e00 ((char *)0x00a61e00)
#define STR_00a61ed0 ((char *)0x00a61ed0)
#define STR_00a61fd0 ((char *)0x00a61fd0)
#define STR_00a62074 ((char *)0x00a62074)
#define STR_00a62144 ((char *)0x00a62144)
#define STR_00a621f0 ((char *)0x00a621f0)
#define STR_00a62334 ((char *)0x00a62334)
#define STR_00a623e4 ((char *)0x00a623e4)
#define STR_00a62534 ((char *)0x00a62534)
#define STR_00a625f4 ((char *)0x00a625f4)
#define STR_00a626f0 ((char *)0x00a626f0)
#define STR_00a627c0 ((char *)0x00a627c0)
#define STR_00a628c4 ((char *)0x00a628c4)
#define STR_00a629a4 ((char *)0x00a629a4)
#define STR_00a62afc ((char *)0x00a62afc)
#define STR_00a62c08 ((char *)0x00a62c08)
#define STR_00a62d4c ((char *)0x00a62d4c)
#define STR_00a62ea8 ((char *)0x00a62ea8)
#define STR_00a62f1c ((char *)0x00a62f1c)
extern unsigned long long CM_THISCALL cm_fn_004ae660(u32 self,u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae770(u32 self, u32 addition);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, u32 name, u32 key_a, u32 key_b);
extern u32 cm_fn_004bfa30(u32 param_1, u32 param_2, u32 param_3, char param_4, char *param_5, s32 param_6);
extern u32 CM_CDECL cm_fn_004bff70(u32 object, u32 first, u32 second, u32 selector);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation, ...);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 CM_CDECL cm_fn_00542100(u32 object, u32 suffix, u32 output, s32 size, s8 mode, u32 brackets);
extern void CM_FASTCALL cm_fn_0054a110(u16 *self);
extern char * CM_CDECL cm_fn_0066f4e0(int dest, char *fmt, ...);
extern u32 CM_THISCALL cm_fn_00729500(u32 self, u32 index, u32 first, u32 second, u32 date_first, u32 date_second);
extern unsigned long long CM_THISCALL cm_fn_00785830(u32 self, u32 index);
extern unsigned long long CM_CDECL cm_fn_007e4fa0(void *source_arg, void *counter_arg, void *destination_arg);

void CM_STDCALL cm_fn_00770d20(u32 param_1,u32 param_2,u32 param_3)

{
  u8 bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  u32 uVar7;
  int iVar8;
  u8 *pbVar9;
  int iVar10;
  u32 uVar11;
  char *pcVar12;
  u8 *pbVar13;
  int iVar14;
  u8 *puVar15;
  u8 bVar16;
  u8 *pbVar17;
  u8 *pbVar18;
  u8 *pbVar19;
  typedef struct __attribute__((packed, may_alias)) { u16 v; } word_at_00770d20;
  typedef struct __attribute__((packed, may_alias)) { u32 v; } dword_at_00770d20;
  typedef struct __attribute__((packed, may_alias)) { s32 v; } sdword_at_00770d20;
  /* The original keeps the score buffer and every scalar field in one
     contiguous scratch block.  Its base is [esp+0x24], the address passed to
     cm_fn_007e4fa0 and cm_fn_0054a110; local_dc4 is the twelve-byte score
     buffer at base-0x10.  Reserve the whole span so compiler temporaries cannot
     reuse bytes that later hold the local_d7c additional-data array. */
  u8 scratch[0x5c];
#define W16AT_00770d20(off) (((volatile word_at_00770d20 *)(scratch + (off)))->v)
#define U32AT_00770d20(off) (((volatile dword_at_00770d20 *)(scratch + (off)))->v)
#define S32AT_00770d20(off) (((volatile sdword_at_00770d20 *)(scratch + (off)))->v)
#define local_dc4 (scratch + 0x03)
#define local_db4 W16AT_00770d20(0x13)
#define local_dc7 (*(volatile u8 *)(scratch + 0x00))
#define local_dc6 (*(volatile u8 *)(scratch + 0x01))
#define local_dc5 (*(volatile u8 *)(scratch + 0x02))
#define local_db8 S32AT_00770d20(0x0f)
#define uStack_db2 W16AT_00770d20(0x15)
#define uStack_db0 W16AT_00770d20(0x17)
#define local_dac S32AT_00770d20(0x1b)
#define local_da8 W16AT_00770d20(0x1f)
#define uStack_da6 W16AT_00770d20(0x21)
#define uStack_da4 (*(volatile u8 *)(scratch + 0x23))
#define local_da3 S32AT_00770d20(0x24)
#define local_d9f S32AT_00770d20(0x28)
#define local_d9b (*(volatile char *)(scratch + 0x2c))
#define local_d9a (*(volatile char *)(scratch + 0x2d))
#define local_d99 U32AT_00770d20(0x2e)
#define local_d94 U32AT_00770d20(0x33)
#define local_d90 U32AT_00770d20(0x37)
#define local_d8c U32AT_00770d20(0x3b)
#define local_d88 S32AT_00770d20(0x3f)
#define local_d84 U32AT_00770d20(0x43)
#define local_d80 U32AT_00770d20(0x47)
#define local_d7c S32AT_00770d20(0x4b)
#define local_d78 (*(volatile u8 *)(scratch + 0x4f))
  u8 local_d6c [200];
  u8 local_ca4 [300];
  u8 local_b78 [300];
  u8 local_a4c [300];
  u8 local_920 [120];
  u8 local_8a8 [120];
  u8 local_830 [120];
  u8 local_7b8 [120];
  int aiStack_740 [4];
  u32 auStack_730 [4];
  int aiStack_720 [4];
  u32 auStack_710 [4];
  u8 local_700 [480];
  u8 local_520 [300];
  u8 local_3f4 [1000];
  struct seh_frame { volatile u32 prev; volatile u32 handler; volatile u32 state; } frame;

  frame.state = 0xffffffffu;
  frame.handler = (u32)&LAB_0095debb;
  frame.prev = (u32)ExceptionList;
  ExceptionList = &frame;
  local_dc7 = '\0';
  cm_fn_0054a110((u16 *)(scratch + 0x13));
  frame.state = 0;
  if (param_2 == 0) {
    cm_fn_007e4fa0((void *)(param_1),(void *)scratch,(void *)(scratch + 0x13));
    cVar4 = local_dc7;
    local_dc7 = local_dc7 + '\x01';
    iVar6 = cm_fn_00785830(param_1, cVar4);
    cVar4 = local_dc7;
    local_dc7 = local_dc7 + '\x01';
    local_d84 = cm_fn_00785830(param_1, cVar4);
    cVar4 = local_dc7;
    local_dc7 = local_dc7 + '\x01';
    local_d88 = cm_fn_00785830(param_1, cVar4);
    cVar4 = local_dc7;
    local_dc7 = local_dc7 + '\x01';
    local_d90 = cm_fn_00785830(param_1, cVar4);
    cVar4 = local_dc7;
    local_dc7 = local_dc7 + '\x01';
    local_dc6 = cm_fn_00785830(param_1, cVar4);
    cVar4 = local_dc7;
    local_dc7 = local_dc7 + '\x01';
    iVar5 = cm_fn_00785830(param_1, cVar4);
    cVar4 = local_dc7;
    if (iVar6 != -1) {
      local_dc6 = local_dc6 + '\x01';
    }
    uVar11 = (u32)(local_dac == DAT_009cf794);
    local_d8c = uVar11;
    if ((local_dc6 == '\x01') || ((-1 < iVar6 && (local_dc6 == '\x02')))) {
      iVar5 = local_d88;
      uVar7 = local_d84;
      if (iVar6 == -1) {
        local_dc7 = local_dc7 + '\x01';
        iVar6 = cm_fn_00785830(param_1, cVar4);
        cVar4 = local_dc7;
        local_dc7 = local_dc7 + '\x01';
        uVar7 = cm_fn_00785830(param_1, cVar4);
        cVar4 = local_dc7;
        local_dc7 = local_dc7 + '\x01';
        iVar5 = cm_fn_00785830(param_1, cVar4);
        cVar4 = local_dc7;
        local_dc7 = local_dc7 + '\x01';
        local_d90 = cm_fn_00785830(param_1, cVar4);
      }
      cm_fn_0053e140(uVar7,iVar5,local_d90,(u32)(local_520),300,5,iVar6);
      cm_fn_00542100(DAT_00ae23b4 + local_da3 * 0x245,local_d8c,(u32)(local_ca4),300,1,1);
      iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5ca9c,iVar10,iVar10,
                   local_520,local_ca4);
      cm_fn_004ae660(param_3, (u32)(&DAT_00de1f64));
      iVar5 = cm_fn_0053e990(DAT_00ae23bc + iVar6 * 0x6e,uVar7,iVar5,local_d90,0);
      if (iVar5 != 0) {
        cm_fn_004ae8a0(param_3, (u32)(local_520),0x7d7,DAT_00ae23bc + iVar6 * 0x6e);
      }
      if (local_d8c == 0) {
        iVar5 = DAT_00ae23b4 + local_da3 * 0x245;
        uVar7 = 0x7d5;
      }
      else {
        iVar5 = DAT_00ae23b4 + local_da3 * 0x245;
        uVar7 = 0x7d6;
      }
    }
    else {
      cm_fn_00542100(DAT_00ae23b4 + local_da3 * 0x245,uVar11,(u32)(local_ca4),300,1,1);
      iVar5 = iVar5 * 0x245;
      iVar6 = (int)*(char *)(local_da3 * 0x245 + DAT_00ae23b4 + 0x52);
      iVar10 = (int)*(char *)(DAT_00ae23b4 + 0x52 + iVar5);
      cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5caf0,iVar10,iVar10,iVar6,
                   iVar6,DAT_00ae23b4 + 0x38 + iVar5,local_ca4);
      cm_fn_004ae660(param_3, (u32)(&DAT_00de1f64));
      cm_fn_004ae8a0(param_3, iVar5 + DAT_00ae23b4 + 0x38,0x7d5,iVar5 + DAT_00ae23b4);
      if (uVar11 == 0) {
        iVar5 = DAT_00ae23b4 + local_da3 * 0x245;
        uVar7 = 0x7d5;
      }
      else {
        iVar5 = DAT_00ae23b4 + local_da3 * 0x245;
        uVar7 = 0x7d6;
      }
    }
    pbVar13 = local_ca4;
    goto LAB_00774f10;
  }
  cm_fn_007e4fa0((void *)(param_1),(void *)scratch,(void *)(scratch + 0x13));
  cVar4 = local_dc7;
  local_dc7 = local_dc7 + '\x01';
  local_d88 = cm_fn_00785830(param_1, cVar4);
  cVar4 = local_dc7;
  local_dc7 = local_dc7 + '\x01';
  local_d84 = cm_fn_00785830(param_1, cVar4);
  cVar4 = local_dc7;
  local_dc7 = local_dc7 + '\x01';
  local_d90 = cm_fn_00785830(param_1, cVar4);
  cVar4 = local_dc7;
  local_dc7 = local_dc7 + '\x01';
  local_d80 = cm_fn_00785830(param_1, cVar4);
  cVar4 = local_dc7;
  local_dc7 = local_dc7 + '\x01';
  cVar4 = cm_fn_00785830(param_1, cVar4);
  cVar2 = local_dc7;
  local_dc7 = local_dc7 + '\x01';
  local_dc6 = cVar4;
  iVar5 = cm_fn_00785830(param_1, cVar2);
  local_dc5 = '\0';
  if (cVar4 < '\x05') {
    while( true ) {
      cVar2 = local_dc7;
      iVar6 = (int)cVar4;
      if ('\x03' < cVar4) {
        iVar6 = 4;
      }
      iVar10 = (int)local_dc5;
      cVar4 = local_dc6;
      if (iVar6 <= iVar10) break;
      local_dc7 = local_dc7 + '\x01';
      iVar6 = cm_fn_00785830(param_1, cVar2);
      cVar4 = local_dc7;
      local_dc7 = local_dc7 + '\x01';
      aiStack_740[iVar10] = iVar6;
      local_d94 = cm_fn_00785830(param_1, cVar4);
      cVar4 = local_dc7;
      auStack_710[iVar10] = local_d94;
      local_dc7 = local_dc7 + '\x01';
      local_d8c = cm_fn_00785830(param_1, cVar4);
      cVar4 = local_dc7;
      auStack_730[iVar10] = local_d8c;
      local_dc7 = local_dc7 + '\x01';
      local_db8 = cm_fn_00785830(param_1, cVar4);
      aiStack_720[iVar10] = local_db8;
      cm_fn_0053e140(local_d94,local_d8c,local_db8,(u32)(local_920 + iVar10 * 0x78),0x78,1,iVar6);
      cm_fn_0053e140(local_d94,local_d8c,local_db8,(u32)(local_700 + iVar10 * 0x78),0x78,5,iVar6);
      local_dc5 = local_dc5 + '\x01';
      cVar4 = local_dc6;
    }
  }
  cVar2 = local_dc7;
  local_dc7 = local_dc7 + '\x01';
  iVar6 = cm_fn_00785830(param_1, cVar2);
  cVar2 = local_dc7;
  local_d94 = (u32)(iVar6 != 0x420e9);
  if (local_d94 == 0) {
    local_dc7 = local_dc7 + '\x01';
    local_db8 = cm_fn_00785830(param_1, cVar2);
    local_dc5 = '\0';
    if (cVar4 < '\x05') {
      while( true ) {
        cVar2 = local_dc7;
        iVar6 = (int)cVar4;
        if ('\x03' < cVar4) {
          iVar6 = 4;
        }
        iVar10 = (int)local_dc5;
        if (iVar6 <= iVar10) break;
        local_dc7 = local_dc7 + '\x01';
        iVar6 = cm_fn_00785830(param_1, cVar2);
        (&local_d7c)[iVar10] = iVar6;
        local_dc5 = local_dc5 + '\x01';
      }
    }
  }
  local_d8c = (u32)(local_dac == DAT_009cf794);
  uVar7 = cm_fn_0053b3d0(*(u32 *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x53));
  cm_fn_00542100(uVar7,0,(u32)(local_ca4),300,1,0);
  uVar7 = cm_fn_0053b3d0(*(u32 *)(DAT_00ae23b4 + local_d9f * 0x245 + 0x53));
  cm_fn_00542100(uVar7,0,(u32)(local_b78),300,1,0);
  cm_fn_004bfa30(local_dac * 0x6b + DAT_00ae23d0,CONCAT22(uStack_da6,local_da8),
               CONCAT13((u8)local_da3,CONCAT12(uStack_da4,uStack_da6)),1,(char *)local_d6c,200);
  cVar4 = cm_fn_004bff70(local_dac * 0x6b + DAT_00ae23d0,CONCAT22(uStack_da6,local_da8),
                       CONCAT13((u8)local_da3,CONCAT12(uStack_da4,uStack_da6)),1);
  pcVar12 = s_Friendly_009db958;
  pbVar13 = local_d6c;
  do {
    bVar1 = *pbVar13;
    bVar16 = bVar1 < (u8)*pcVar12;
    if (bVar1 != *pcVar12) {
LAB_007710ba:
      iVar6 = (1 - (u32)bVar16) - (u32)(bVar16 != 0);
      goto LAB_007710bf;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar13[1];
    bVar16 = bVar1 < (u8)pcVar12[1];
    if (bVar1 != pcVar12[1]) goto LAB_007710ba;
    pbVar13 = pbVar13 + 2;
    pcVar12 = pcVar12 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_007710bf:
  if (iVar6 == 0) {
    local_d6c[0] = 0x66;
  }
  cVar2 = local_d9a;
  cVar3 = local_d9b;
  if (local_d9a <= local_d9b) {
    cVar2 = local_d9b;
    cVar3 = local_d9a;
  }
  cm_fn_0066f4e0((int)(local_dc4),STR_009c116c,(int)cVar2,(int)cVar3);
  iVar6 = local_d88;
  if (local_d88 == -1) {
    if (local_dc6 == '\x02') {
      cm_fn_0066f4e0((int)(local_3f4),STR_00a62f1c,local_920,local_8a8);
LBL_DC9:
      if (local_d7c == 0) {
        if (local_dc6 != '\x02') goto LAB_00772de1;
LAB_00772f75:
        if (local_d9a < local_d9b) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          puVar15 = local_3f4;
          pcVar12 = STR_00a5f968;
        }
        else if (local_d9b == local_d9a) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          puVar15 = local_3f4;
          pcVar12 = STR_00a5f878;
        }
        else {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          puVar15 = local_3f4;
          pcVar12 = STR_00a5f788;
        }
      }
      else {
        if (local_dc6 == '\x02') goto LBL_731;
LAB_00772de1:
        if ((local_dc6 == '\x03') || (local_dc6 == '\x04')) goto LAB_00772f75;
        if (local_d9a < local_d9b) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          puVar15 = (u8 *)(iVar6 + 4);
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          local_d94 = (u32)cVar4;
          iVar8 = local_dc6 + -1;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a5fc08;
        }
        else if (local_d9b == local_d9a) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          puVar15 = (u8 *)(iVar6 + 4);
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          local_d94 = (u32)cVar4;
          iVar8 = local_dc6 + -1;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a5fb30;
        }
        else {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          puVar15 = (u8 *)(iVar6 + 4);
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          local_d94 = (u32)cVar4;
          iVar8 = local_dc6 + -1;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a5fa58;
        }
      }
      cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar12,iVar6,iVar6,iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,
                   iVar14,iVar8,puVar15,local_ca4,local_dc4,local_d6c,local_b78);
      cm_fn_004ae660(param_3, (u32)(&DAT_00de1f64));
    }
    else {
      if (local_dc6 == '\x03') {
        cm_fn_0066f4e0((int)(local_3f4),STR_00a62ea8,local_920,local_8a8,
                     local_830);
        goto LBL_DC9;
      }
      if (local_dc6 == '\x04') {
        cm_fn_0066f4e0((int)(local_3f4),STR_00a5fce0,local_920,local_8a8,
                     local_830,local_7b8);
        goto LBL_DC9;
      }
      if (local_dc6 != '\x01') goto LBL_DC9;
LBL_731:
      bVar1 = (u8)local_d7c;
      if (local_d9a < local_d9b) {
        if (local_d94 == 0) {
          if ((bVar1 & 0x44) == 0x44) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5f638,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78,local_700);
          }
          else if ((bVar1 & 0x14) == 0x14) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5f504,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78,local_700);
          }
          else if ((bVar1 & 0x40) == 0x40) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5f410,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78);
          }
          else if ((bVar1 & 0x24) == 0x24) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5f2c8,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78,local_700);
          }
          else if ((bVar1 & 0x20) == 0x20) {
            if (local_db8 == 0) {
              iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)cVar4;
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              pbVar19 = local_b78;
              pbVar13 = local_d6c;
              pbVar18 = local_dc4;
              pbVar17 = local_920;
              pbVar9 = local_ca4;
              pcVar12 = STR_00a5f1f0;
              goto LAB_007749f9;
            }
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5f104,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78);
          }
          else if ((bVar1 & 8) == 8) {
            if (local_db8 == 0) {
              iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)cVar4;
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              pbVar19 = local_b78;
              pbVar13 = local_d6c;
              pbVar18 = local_dc4;
              pbVar17 = local_920;
              pbVar9 = local_ca4;
              pcVar12 = STR_00a5f03c;
              goto LAB_007749f9;
            }
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5ef58,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78);
          }
          else if ((bVar1 & 0x12) == 0x12) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5eea4,iVar6,iVar6,
                           iVar10,iVar10,local_920,local_ca4,local_b78,local_dc4);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5ed70,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                           local_ca4,local_dc4,local_d6c,local_b78,local_700);
            }
          }
          else {
            if ((bVar1 & 0x10) != 0x10) {
              if ((bVar1 & 2) == 2) {
                if (local_db8 == 0) {
                  iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
                  iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
                  cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5eae8,iVar6,iVar6
                               ,iVar10,iVar10,local_920,local_ca4,local_b78,local_dc4);
                  goto LAB_00774a06;
                }
                iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
                iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
                pbVar9 = (u8 *)(iVar6 + 4);
                iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
                pbVar19 = local_dc4;
                iVar6 = (int)*(char *)(iVar6 + 0x37);
                pbVar13 = local_b78;
                pbVar18 = local_ca4;
                pbVar17 = local_920;
                pcVar12 = STR_00a5ea34;
              }
              else if ((bVar1 & 4) == 4) {
                if (local_db8 == 0) {
                  iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
                  iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
                  cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5e998,iVar6,iVar6
                               ,iVar10,iVar10,local_920,local_ca4,local_b78,local_dc4);
                  goto LAB_00774a06;
                }
                iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
                iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
                pbVar9 = (u8 *)(iVar6 + 4);
                iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
                pbVar19 = local_dc4;
                iVar6 = (int)*(char *)(iVar6 + 0x37);
                pbVar13 = local_b78;
                pbVar18 = local_ca4;
                pbVar17 = local_920;
                pcVar12 = STR_00a5e8dc;
              }
              else {
                if ((bVar1 & 1) != 1) goto LAB_007739d0;
                iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
                iVar10 = (int)cVar4;
                iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
                pbVar19 = local_b78;
                pbVar13 = local_d6c;
                pbVar18 = local_dc4;
                pbVar17 = local_ca4;
                pbVar9 = local_920;
                pcVar12 = STR_00a5e814;
              }
              goto LAB_007749f9;
            }
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5ecc8,iVar6,iVar6,
                           iVar10,iVar10,local_920,local_ca4,local_b78,local_dc4);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5eb8c,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                           local_ca4,local_dc4,local_d6c,local_b78,local_700);
            }
          }
        }
        else {
LAB_007739d0:
          if (local_db8 != 0) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            pbVar9 = (u8 *)(iVar6 + 4);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            pbVar19 = local_dc4;
            iVar6 = (int)*(char *)(iVar6 + 0x37);
            pbVar13 = local_b78;
            pbVar18 = local_ca4;
            pbVar17 = local_920;
            pcVar12 = STR_00a5e678;
            goto LAB_007749f9;
          }
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar8 = (int)*(char *)(iVar6 + 0x37);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5e72c,iVar8,iVar8,iVar10,
                       iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,local_ca4,
                       local_dc4,local_d6c,local_b78);
        }
      }
      else if (local_d9b == local_d9a) {
        if (local_d94 == 0) {
          if ((bVar1 & 0x14) == 0x14) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5e540,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78,local_700);
          }
          else if ((bVar1 & 0x40) == 0x40) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5e44c,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78);
          }
          else if ((bVar1 & 0x24) == 0x24) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5e2f0,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78,local_700);
          }
          else if ((bVar1 & 0x20) == 0x20) {
            if (local_db8 == 0) {
              iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)cVar4;
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              pbVar19 = local_b78;
              pbVar13 = local_d6c;
              pbVar18 = local_dc4;
              pbVar17 = local_920;
              pbVar9 = local_ca4;
              pcVar12 = STR_00a5e218;
              goto LAB_007749f9;
            }
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5e12c,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78);
          }
          else if ((bVar1 & 8) == 8) {
            if (local_db8 == 0) {
              iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)cVar4;
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              pbVar19 = local_b78;
              pbVar13 = local_d6c;
              pbVar18 = local_dc4;
              pbVar17 = local_920;
              pbVar9 = local_ca4;
              pcVar12 = STR_00a5e064;
              goto LAB_007749f9;
            }
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5df80,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78);
          }
          else if ((bVar1 & 0x12) == 0x12) {
            if (local_db8 == 0) {
              iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)cVar4;
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              pbVar19 = local_b78;
              pbVar13 = local_d6c;
              pbVar18 = local_dc4;
              pbVar17 = local_ca4;
              pbVar9 = local_920;
              pcVar12 = STR_00a5dea0;
              goto LAB_007749f9;
            }
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5dd68,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78,local_700);
          }
          else if ((bVar1 & 0x10) == 0x10) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5dcc0,iVar6,iVar6,
                           iVar10,iVar10,local_920,local_ca4,local_dc4,local_b78);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5db80,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                           local_ca4,local_dc4,local_d6c,local_b78,local_700);
            }
          }
          else if ((bVar1 & 2) == 2) {
            if (local_db8 != 0) {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              pbVar9 = (u8 *)(iVar6 + 4);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              pbVar19 = local_b78;
              iVar6 = (int)*(char *)(iVar6 + 0x37);
              pbVar13 = local_dc4;
              pbVar18 = local_ca4;
              pbVar17 = local_920;
              pcVar12 = STR_00a5da10;
              goto LAB_007749f9;
            }
            iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5dadc,iVar6,iVar6,
                         iVar10,iVar10,local_920,local_ca4,local_dc4,local_b78);
          }
          else {
            if ((bVar1 & 4) != 4) {
              if ((bVar1 & 1) != 1) goto LAB_00774301;
              iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)cVar4;
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              pbVar19 = local_b78;
              pbVar13 = local_d6c;
              pbVar18 = local_dc4;
              pbVar17 = local_ca4;
              pbVar9 = local_920;
              pcVar12 = STR_00a5d7b0;
              goto LAB_007749f9;
            }
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5d974,iVar6,iVar6,
                           iVar10,iVar10,local_920,local_ca4,local_dc4,local_b78);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5d87c,iVar8,iVar8,
                           iVar10,iVar10,iVar14,iVar14,iVar6 + 4,local_920,local_ca4,local_dc4,
                           local_b78,local_700);
            }
          }
        }
        else {
LAB_00774301:
          if (local_db8 == 0) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5d6c8,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78);
          }
          else {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5d5e4,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                         local_ca4,local_dc4,local_d6c,local_b78);
          }
        }
      }
      else if (local_d94 == 0) {
        if ((bVar1 & 0x24) == 0x24) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar8 = (int)*(char *)(iVar6 + 0x37);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5d494,iVar8,iVar8,iVar10,
                       iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,local_ca4,
                       local_dc4,local_d6c,local_b78,local_700);
        }
        else {
          if ((bVar1 & 0x20) == 0x20) {
            if (local_db8 != 0) {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5d2b8,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                           local_ca4,local_dc4,local_d6c,local_b78);
              goto LAB_00774a06;
            }
            iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)cVar4;
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            pbVar19 = local_b78;
            pbVar13 = local_d6c;
            pbVar18 = local_dc4;
            pbVar17 = local_920;
            pbVar9 = local_ca4;
            pcVar12 = STR_00a5d3b4;
          }
          else if ((bVar1 & 8) == 8) {
            if (local_db8 != 0) {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5d0fc,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,
                           local_ca4,local_dc4,local_d6c,local_b78);
              goto LAB_00774a06;
            }
            iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)cVar4;
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            pbVar19 = local_b78;
            pbVar13 = local_d6c;
            pbVar18 = local_dc4;
            pbVar17 = local_920;
            pbVar9 = local_ca4;
            pcVar12 = STR_00a5d1f0;
          }
          else if ((bVar1 & 2) == 2) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5d058,iVar6,iVar6,
                           iVar10,iVar10,local_920,local_ca4,local_dc4,local_b78);
              goto LAB_00774a06;
            }
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            pbVar9 = (u8 *)(iVar6 + 4);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            pbVar19 = local_b78;
            iVar6 = (int)*(char *)(iVar6 + 0x37);
            pbVar13 = local_dc4;
            pbVar18 = local_ca4;
            pbVar17 = local_920;
            pcVar12 = STR_00a5cf9c;
          }
          else if ((bVar1 & 4) == 4) {
            if (local_db8 != 0) {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5cdc4,iVar8,iVar8,
                           iVar10,iVar10,iVar14,iVar14,iVar6 + 4,local_920,local_ca4,local_dc4,
                           local_b78,local_700);
              goto LAB_00774a06;
            }
            iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)cVar4;
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            pbVar19 = local_b78;
            pbVar13 = local_d6c;
            pbVar18 = local_dc4;
            pbVar17 = local_ca4;
            pbVar9 = local_920;
            pcVar12 = STR_00a5cec8;
          }
          else {
            if ((bVar1 & 1) != 1) goto LAB_00774903;
            iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)cVar4;
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            pbVar19 = local_b78;
            pbVar13 = local_d6c;
            pbVar18 = local_dc4;
            pbVar17 = local_ca4;
            pbVar9 = local_920;
            pcVar12 = STR_00a5ccf8;
          }
LAB_007749f9:
          cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar12,iVar6,iVar6,iVar10,iVar10,iVar8,iVar8,pbVar9,pbVar17,
                       pbVar18,pbVar13,pbVar19);
        }
      }
      else {
LAB_00774903:
        if (local_db8 != 0) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar8 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          pbVar9 = (u8 *)(iVar6 + 4);
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          pbVar19 = local_b78;
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pbVar13 = local_dc4;
          pbVar18 = local_ca4;
          pbVar17 = local_920;
          pcVar12 = STR_00a5cb4c;
          goto LAB_007749f9;
        }
        iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
        iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
        iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
        iVar8 = (int)*(char *)(iVar6 + 0x37);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5cc18,iVar8,iVar8,iVar10,
                     iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_920,local_ca4,
                     local_dc4,local_d6c,local_b78);
      }
LAB_00774a06:
      cm_fn_004ae660(param_3, (u32)(&DAT_00de1f64));
      if (local_dc6 == '\x02') {
        if (((local_d78 & 0x7a) == 0) || (local_d9b <= local_d9a)) {
          pcVar12 = STR_00a5fe24;
        }
        else {
          pcVar12 = STR_00a5fe64;
        }
        cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar12,local_8a8);
        cm_fn_004ae770(param_3, (u32)(&DAT_00de1f64));
      }
    }
  }
  else {
    if (local_dc6 == '\x03') {
      cm_fn_0066f4e0((int)(local_3f4),STR_00a62f1c,local_8a8,local_830);
    }
    else if (local_dc6 == '\x04') {
      cm_fn_0066f4e0((int)(local_3f4),STR_00a62ea8,local_8a8,local_830,
                   local_7b8);
    }
    uVar7 = local_d84;
    cm_fn_0053e140(local_d84,local_d90,local_d80,(u32)(local_a4c),300,1,iVar6);
    cm_fn_0053e140(uVar7,local_d90,local_d80,(u32)(local_520),300,5,iVar6);
    if (local_d9a < local_d9b) {
      if (local_d94 == 0) {
        if (((u8)local_d7c & 0x44) == 0x44) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar8 = (int)*(char *)(iVar6 + 0x37);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a62d4c,iVar8,iVar8,iVar10,
                       iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,local_ca4,
                       local_dc4,local_d6c,local_b78,local_700);
        }
        else if (((u8)local_d7c & 0x14) == 0x14) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar8 = (int)*(char *)(iVar6 + 0x37);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a62c08,iVar8,iVar8,iVar10,
                       iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,local_ca4,
                       local_dc4,local_d6c,local_b78,local_700);
        }
        else {
          if (((u8)local_d7c & 0x40) == 0x40) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar8 = iVar6 + 4;
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar6 = (int)*(char *)(iVar6 + 0x37);
            pcVar12 = STR_00a62afc;
            goto LAB_00772b05;
          }
          if (((u8)local_d7c & 0x24) == 0x24) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a629a4,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,
                         local_ca4,local_dc4,local_d6c,local_b78,local_700);
          }
          else if (((u8)local_d7c & 0x20) == 0x20) {
            if (local_db8 != 0) {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar8 = iVar6 + 4;
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar6 = (int)*(char *)(iVar6 + 0x37);
              pcVar12 = STR_00a627c0;
              goto LAB_00772b05;
            }
            iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a628c4,iVar6,iVar6,
                         (int)cVar4,(int)cVar4,iVar10,iVar10,local_ca4,local_a4c,local_dc4,local_d6c
                         ,local_b78);
          }
          else if (((u8)local_d7c & 8) == 8) {
            if (local_db8 != 0) {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar8 = iVar6 + 4;
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar6 = (int)*(char *)(iVar6 + 0x37);
              pcVar12 = STR_00a625f4;
              goto LAB_00772b05;
            }
            iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a626f0,iVar6,iVar6,
                         (int)cVar4,(int)cVar4,iVar10,iVar10,local_ca4,local_a4c,local_dc4,local_d6c
                         ,local_b78);
          }
          else if (((u8)local_d7c & 0x12) == 0x12) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a62534,iVar6,iVar6,
                           iVar10,iVar10,local_a4c,local_ca4,local_b78,local_dc4);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a623e4,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,
                           local_ca4,local_dc4,local_d6c,local_b78,local_520);
            }
          }
          else if (((u8)local_d7c & 0x10) == 0x10) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a62334,iVar6,iVar6,
                           iVar10,iVar10,local_a4c,local_ca4,local_b78,local_dc4);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a621f0,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,
                           local_ca4,local_dc4,local_d6c,local_b78,local_520);
            }
          }
          else if (((u8)local_d7c & 2) == 2) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a62144,iVar6,iVar6,
                           iVar10,iVar10,local_a4c,local_ca4,local_b78,local_dc4);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a62074,iVar8,iVar8,
                           iVar10,iVar10,iVar14,iVar14,iVar6 + 4,local_a4c,local_ca4,local_b78,
                           local_dc4);
            }
          }
          else if (((u8)local_d7c & 4) == 4) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a61fd0,iVar6,iVar6,
                           iVar10,iVar10,local_a4c,local_ca4,local_b78,local_dc4);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a61ed0,iVar8,iVar8,
                           iVar10,iVar10,iVar14,iVar14,iVar6 + 4,local_a4c,local_ca4,local_b78,
                           local_dc4,local_700);
            }
          }
          else {
            if (((u8)local_d7c & 1) != 1) goto LAB_00771a96;
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_d9f * 0x245 + 0x52);
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a61e00,iVar6,iVar6,
                         (int)cVar4,(int)cVar4,iVar10,iVar10,local_a4c,local_ca4,local_dc4,local_d6c
                         ,local_b78);
          }
        }
      }
      else {
LAB_00771a96:
        if (local_db8 == 0) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a61d10;
          goto LAB_00772b05;
        }
        iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
        iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
        iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
        iVar8 = (int)*(char *)(iVar6 + 0x37);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a61c4c,iVar8,iVar8,iVar10,
                     iVar10,iVar14,iVar14,iVar6 + 4,local_a4c,local_ca4,local_b78,local_dc4);
      }
    }
    else if (local_d9b == local_d9a) {
      if (local_d94 == 0) {
        if (((u8)local_d7c & 0x14) == 0x14) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar8 = (int)*(char *)(iVar6 + 0x37);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a61b04,iVar8,iVar8,iVar10,
                       iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,local_ca4,
                       local_dc4,local_d6c,local_b78,local_700);
        }
        else {
          if (((u8)local_d7c & 0x40) == 0x40) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar8 = iVar6 + 4;
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar6 = (int)*(char *)(iVar6 + 0x37);
            pcVar12 = STR_00a619f8;
            goto LAB_00772b05;
          }
          if (((u8)local_d7c & 0x24) == 0x24) {
            iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
            iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            iVar8 = (int)*(char *)(iVar6 + 0x37);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a6189c,iVar8,iVar8,
                         iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,
                         local_ca4,local_dc4,local_d6c,local_b78,local_700);
          }
          else if (((u8)local_d7c & 0x20) == 0x20) {
            if (local_db8 != 0) {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar8 = iVar6 + 4;
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar6 = (int)*(char *)(iVar6 + 0x37);
              pcVar12 = STR_00a616b4;
              goto LAB_00772b05;
            }
            iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a617bc,iVar6,iVar6,
                         (int)cVar4,(int)cVar4,iVar10,iVar10,local_ca4,local_a4c,local_dc4,local_d6c
                         ,local_b78);
          }
          else if (((u8)local_d7c & 8) == 8) {
            if (local_db8 != 0) {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar8 = iVar6 + 4;
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar6 = (int)*(char *)(iVar6 + 0x37);
              pcVar12 = STR_00a614e4;
              goto LAB_00772b05;
            }
            iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a615e4,iVar6,iVar6,
                         (int)cVar4,(int)cVar4,iVar10,iVar10,local_ca4,local_a4c,local_dc4,local_d6c
                         ,local_b78);
          }
          else if (((u8)local_d7c & 0x12) == 0x12) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a613f8,iVar6,iVar6,
                           (int)cVar4,(int)cVar4,iVar10,iVar10,local_a4c,local_ca4,local_dc4,
                           local_d6c,local_b78);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a612a4,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,
                           local_ca4,local_dc4,local_d6c,local_b78,local_520);
            }
          }
          else if (((u8)local_d7c & 0x10) == 0x10) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a611cc,iVar6,iVar6,
                           (int)cVar4,(int)cVar4,iVar10,iVar10,local_a4c,local_ca4,local_dc4,
                           local_d6c,local_b78);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a61084,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,
                           local_ca4,local_dc4,local_d6c,local_b78,local_520);
            }
          }
          else if (((u8)local_d7c & 2) == 2) {
            if (local_db8 != 0) {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar8 = iVar6 + 4;
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar6 = (int)*(char *)(iVar6 + 0x37);
              pcVar12 = STR_00a60eb4;
              goto LAB_00772b05;
            }
            iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a60fb0,iVar6,iVar6,
                         (int)cVar4,(int)cVar4,iVar10,iVar10,local_a4c,local_ca4,local_dc4,local_d6c
                         ,local_b78);
          }
          else if (((u8)local_d7c & 4) == 4) {
            if (local_db8 == 0) {
              iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a60de8,iVar6,iVar6,
                           (int)cVar4,(int)cVar4,iVar10,iVar10,local_a4c,local_ca4,local_dc4,
                           local_d6c,local_b78);
            }
            else {
              iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
              iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
              iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
              iVar8 = (int)*(char *)(iVar6 + 0x37);
              cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a60cbc,iVar8,iVar8,
                           iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,
                           local_ca4,local_dc4,local_d6c,local_b78,local_700);
            }
          }
          else {
            if (((u8)local_d7c & 1) != 1) goto LAB_00772403;
            iVar10 = (int)*(char *)(DAT_00ae23b4 + local_d9f * 0x245 + 0x52);
            iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
            cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a60be8,iVar6,iVar6,
                         (int)cVar4,(int)cVar4,iVar10,iVar10,local_a4c,local_ca4,local_dc4,local_d6c
                         ,local_b78);
          }
        }
      }
      else {
LAB_00772403:
        if (local_db8 == 0) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a60af8;
        }
        else {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a60a04;
        }
LAB_00772b05:
        cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar12,iVar6,iVar6,iVar10,iVar10,(int)cVar4,(int)cVar4,iVar14,
                     iVar14,iVar8,local_a4c,local_ca4,local_dc4,local_d6c,local_b78);
      }
    }
    else {
      if (local_d94 != 0) {
LAB_00772a13:
        if (local_db8 == 0) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a5ffa4;
        }
        else {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a5fea4;
        }
        goto LAB_00772b05;
      }
      if (((u8)local_d7c & 0x24) == 0x24) {
        iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
        iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
        iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
        iVar8 = (int)*(char *)(iVar6 + 0x37);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a608a8,iVar8,iVar8,iVar10,
                     iVar10,(int)cVar4,(int)cVar4,iVar14,iVar14,iVar6 + 4,local_a4c,local_ca4,
                     local_dc4,local_d6c,local_b78,local_700);
      }
      else if (((u8)local_d7c & 0x20) == 0x20) {
        if (local_db8 != 0) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a606b0;
          goto LAB_00772b05;
        }
        iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
        iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a607c4,iVar6,iVar6,
                     (int)cVar4,(int)cVar4,iVar10,iVar10,local_ca4,local_a4c,local_dc4,local_d6c,
                     local_b78);
      }
      else if (((u8)local_d7c & 8) == 8) {
        if (local_db8 != 0) {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar8 = iVar6 + 4;
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar6 = (int)*(char *)(iVar6 + 0x37);
          pcVar12 = STR_00a604d4;
          goto LAB_00772b05;
        }
        iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
        iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a605e0,iVar6,iVar6,
                     (int)cVar4,(int)cVar4,iVar10,iVar10,local_ca4,local_a4c,local_dc4,local_d6c,
                     local_b78);
      }
      else if (((u8)local_d7c & 2) == 2) {
        if (local_db8 == 0) {
          iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a60428,iVar6,iVar6,iVar10,
                       iVar10,local_a4c,local_ca4,local_dc4,local_b78);
        }
        else {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar8 = (int)*(char *)(iVar6 + 0x37);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a60350,iVar8,iVar8,iVar10,
                       iVar10,iVar14,iVar14,iVar6 + 4,local_a4c,local_ca4,local_dc4,local_b78);
        }
      }
      else if (((u8)local_d7c & 4) == 4) {
        if (local_db8 == 0) {
          iVar10 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a60274,iVar6,iVar6,
                       (int)cVar4,(int)cVar4,iVar10,iVar10,local_a4c,local_ca4,local_dc4,local_d6c,
                       local_b78);
        }
        else {
          iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
          iVar14 = (int)*(char *)(local_d9f * 0x245 + DAT_00ae23b4 + 0x52);
          iVar10 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
          iVar8 = (int)*(char *)(iVar6 + 0x37);
          cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a60168,iVar8,iVar8,iVar10,
                       iVar10,iVar14,iVar14,iVar6 + 4,local_a4c,local_ca4,local_dc4,local_b78,
                       local_700);
        }
      }
      else {
        if (((u8)local_d7c & 1) != 1) goto LAB_00772a13;
        iVar10 = (int)*(char *)(DAT_00ae23b4 + local_d9f * 0x245 + 0x52);
        iVar6 = (int)*(char *)(DAT_00ae23b4 + local_da3 * 0x245 + 0x52);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a60094,iVar6,iVar6,
                     (int)cVar4,(int)cVar4,iVar10,iVar10,local_a4c,local_ca4,local_dc4,local_d6c,
                     local_b78);
      }
    }
    cm_fn_004ae660(param_3, (u32)(&DAT_00de1f64));
    if (local_dc6 == '\x02') {
      if (((local_d78 & 0x7a) == 0) || (local_d9b <= local_d9a)) {
        puVar15 = local_8a8;
        pcVar12 = STR_00a5fe24;
      }
      else {
        puVar15 = local_8a8;
        pcVar12 = STR_00a5fe64;
      }
LBL_B5A:
      cm_fn_0066f4e0((int)(&DAT_00de1f64),pcVar12,puVar15);
LAB_00772b67:
      cm_fn_004ae770(param_3, (u32)(&DAT_00de1f64));
    }
    else {
      if ((local_dc6 == '\x03') || (local_dc6 == '\x04')) {
        puVar15 = local_3f4;
        pcVar12 = STR_00a5fd70;
        goto LBL_B5A;
      }
      if ('\x04' < local_dc6) {
        iVar6 = DAT_00ae23b4 + iVar5 * 0x245;
        iVar10 = (int)*(char *)(iVar6 + 0x52);
        cm_fn_0066f4e0((int)(&DAT_00de1f64),STR_00a5fdc0,iVar10,iVar10,
                     local_dc6 + -1,iVar6 + 0x38);
        goto LAB_00772b67;
      }
    }
    iVar10 = local_d88 * 0x6e;
    iVar6 = cm_fn_0053e990(DAT_00ae23bc + iVar10,local_d84,local_d90,local_d80,0);
    if (iVar6 != 0) {
      cm_fn_004ae8a0(param_3, (u32)(local_a4c),0x7d7,DAT_00ae23bc + iVar10);
      cm_fn_004ae8a0(param_3, (u32)(local_520),0x7d7,DAT_00ae23bc + iVar10);
    }
  }
  local_dc5 = '\0';
  if (local_dc6 < '\x05') {
    while( true ) {
      iVar6 = (int)local_dc6;
      if ('\x03' < local_dc6) {
        iVar6 = 4;
      }
      iVar10 = (int)local_dc5;
      if (iVar6 <= iVar10) break;
      iVar8 = aiStack_740[iVar10] * 0x6e;
      iVar6 = cm_fn_0053e990(DAT_00ae23bc + iVar8,auStack_710[iVar10],auStack_730[iVar10],
                           aiStack_720[iVar10],0);
      if (iVar6 != 0) {
        cm_fn_004ae8a0(param_3, (u32)(local_920 + iVar10 * 0x78),0x7d7,DAT_00ae23bc + iVar8);
        cm_fn_004ae8a0(param_3, (u32)(local_700 + iVar10 * 0x78),0x7d7,DAT_00ae23bc + iVar8);
      }
      local_dc5 = local_dc5 + '\x01';
    }
  }
  iVar6 = cm_fn_00729500(DAT_00b6b7c0,local_d99,local_da3,local_d9f,CONCAT22(uStack_db2,local_db4),
                       CONCAT22(uStack_db0,uStack_db2));
  if (iVar6 != 0) {
    cm_fn_004ae8a0(param_3, (u32)(local_dc4),0x7d3,local_d99);
  }
  iVar5 = DAT_00ae23b4 + iVar5 * 0x245;
  cm_fn_004ae8a0(param_3, iVar5 + 4,0x7d5,iVar5);
  if (local_d8c == 0) {
    cm_fn_004ae8a0(param_3, (u32)(local_ca4),0x7d5,DAT_00ae23b4 + local_da3 * 0x245);
    iVar5 = DAT_00ae23b4 + local_d9f * 0x245;
    pbVar13 = local_b78;
    uVar7 = 0x7d5;
  }
  else {
    cm_fn_004ae8a0(param_3, (u32)(local_ca4),0x7d6,DAT_00ae23b4 + local_da3 * 0x245);
    iVar5 = DAT_00ae23b4 + local_d9f * 0x245;
    pbVar13 = local_b78;
    uVar7 = 0x7d6;
  }
LAB_00774f10:
  cm_fn_004ae8a0(param_3, (u32)(pbVar13),uVar7,iVar5);
  ExceptionList = (void *)frame.prev;
  return;
}
