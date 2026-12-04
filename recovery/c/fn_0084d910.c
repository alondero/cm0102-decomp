/* fn_0084d910 - preferred-image VA 0x0084d910, image base 0x00400000.
   Source: e:\dev\cm3\cm3 00-01\cm3\code\comp\cups\spa_cup.cpp
   Pinned binary: cm0102.exe 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   ABI evidence from original instructions (preferred-image VAs):
   - 0x0084d924 `mov esi,ecx` reads ECX before any write: the incoming
     receiver pointer travels in ECX -> CM_FASTCALL with one int parameter.
   - 0x0084dacb/0x0084db6e/0x0084df5a `add esp,0x31c` then `ret` (no imm):
     the caller pops zero stack bytes, so this is a plain ret-0 routine.
   - 0x0084dc45-0x0084dc4d push comparator, width, count, and base before
     the call at 0x0084dc4e; 0x0084dc58 releases the four stack slots. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0

#define DAT_009cf488 CM_GLOBAL(int, 0x009cf488)
#define DAT_009cf624 CM_GLOBAL(int, 0x009cf624)
#define DAT_009cf628 CM_GLOBAL(int, 0x009cf628)
#define DAT_009cf62c CM_GLOBAL(int, 0x009cf62c)
#define DAT_009cf630 CM_GLOBAL(int, 0x009cf630)
#define DAT_009cf634 CM_GLOBAL(int, 0x009cf634)
#define DAT_009cf638 CM_GLOBAL(int, 0x009cf638)
#define DAT_009cf6b0 CM_GLOBAL(int, 0x009cf6b0)
#define DAT_009cf6f8 CM_GLOBAL(int, 0x009cf6f8)
#define DAT_009cf764 CM_GLOBAL(int, 0x009cf764)
#define DAT_009cf7b8 CM_GLOBAL(int, 0x009cf7b8)
#define DAT_00ae2350 CM_GLOBAL(int, 0x00ae2350)
#define DAT_00ae235c CM_GLOBAL(int, 0x00ae235c)
#define DAT_00ae23b4 CM_GLOBAL(u32, 0x00ae23b4)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define LAB_0092f660 CM_GLOBAL(u8, 0x0092f660)
#define s_E__dev_CM3_cm3_00_01_cm3_code_co_00a82810 ((char *)0x00a82810)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)

extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern void cm_fn_005e8290(const char * param_1, const char * param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern unsigned long long CM_CDECL cm_fn_00945333(u32 base_arg, u32 count_arg,
                                                  u32 width_arg, u32 compare_arg);
extern void *CM_CDECL cm_fn_00945501(u32 arg1, u32 arg2);

u32 CM_FASTCALL cm_fn_0084d910(int param_1)
{
  short sVar1;
  int iVar2;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  u32 club_addr;
  int local_31c;
  int local_318;
  int local_314;
  int local_310;
  int local_30c;
  int local_308;
  int *local_304;
  int local_300;
  int local_2fc;
  int local_2f8[20];
  int local_2a8[20];
  int local_258[22];
  u8 local_200[256];
  u8 local_100[256];
  volatile u32 *const output_base = (volatile u32 *)((u32)param_1 + 0xa7u);

  iVar6 = 0;                 /* xor ebx,ebx @ 0x0084d929 */
  iVar7 = 0;                 /* xor ebp,ebp @ 0x0084d92d */
  local_30c = 0;             /* [esp+0x20] = ebx @ 0x0084d938 */
  local_308 = 0;             /* [esp+0x24] = ebx @ 0x0084d93c */
  local_2fc = 0;             /* [esp+0x30] = ebx @ 0x0084d940 */
  local_300 = 0;             /* [esp+0x2c] = ebp @ 0x0084d944 */
  local_31c = 0;             /* [esp+0x10] = ebx @ 0x0084d948 */
  club_addr = DAT_00ae23b4;   /* edi @ 0x0084d930 */
  iVar2 = local_300;         /* ebp cached @ 0x0084d92d */
  iVar5 = local_2fc;         /* ebx cached @ 0x0084d929 */
  if (0 < (int)((u32)DAT_00ae235c - (u32)DAT_00ae2350 * 2u)) {
    do {
      if (((*(int **)(club_addr + 0x53u) != (int *)0x0) &&
           (**(int **)(club_addr + 0x53u) == DAT_009cf488)) &&
          ((iVar2 = (int)cm_fn_00540a50(club_addr, (u32)(&local_318), 1),
            iVar2 == 0 || (local_318 != 0)))) {
        if ((((*(int *)(club_addr + 0x1dbu) == -1) ||
             (*(int *)(club_addr + 0x1dbu) == DAT_009cf6f8)) ||
            (sVar1 = (short)iVar7, 0x13 < sVar1)) || (6 < sVar1)) {
          piVar4 = *(int **)(club_addr + 0x5bu);
          if (piVar4 != (int *)0x0) {
            if ((*piVar4 == DAT_009cf624) && (sVar1 = (short)iVar6, sVar1 < 0x14)) {
              iVar6 = iVar6 + 1;
              local_2a8[sVar1] = (int)club_addr;
            }
            else if ((piVar4 != (int *)0x0) &&
                     ((*piVar4 == DAT_009cf628 && (sVar1 = (short)local_308, sVar1 < 0x16)))) {
              local_308 = local_308 + 1;
              local_258[sVar1] = (int)club_addr;
            }
          }
        }
        else {
          iVar7 = iVar7 + 1;
          local_2f8[sVar1] = (int)club_addr;
        }
      }
      local_31c = local_31c + 1;
      club_addr = club_addr + 0x245u;
      iVar2 = iVar7;
      iVar5 = iVar6;
    } while (local_31c < (int)((u32)DAT_00ae235c - (u32)DAT_00ae2350 * 2u));
  }
  local_2fc = iVar5;         /* [esp+0x30] = ebx @ 0x0084da29 */
  local_300 = iVar2;         /* [esp+0x2c] = ebp @ 0x0084da2d */
  local_314 = ((0x53 - local_308) - local_2fc) - local_300; /* 0x0084da35-4a */
  *(u16 *)((char *)param_1 + 0x3e) = 0x53;   /* 0x0084da44 */
  iVar8 = (int)(u32)cm_fn_00945501(0x53, 6); /* 0x0084da4e, args @ 3c/40 */
  iVar2 = 0;                 /* xor ebp,ebp @ 0x0084da53 */
  *output_base = (u32)iVar8;  /* 0x0084da5a */
  if (iVar8 == 0) {
    cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_00a82810,
                   0, 0, (void *)local_100, (void *)local_200);
    /* 0x0084da8f-aa: pushes 0x1e0,local_200,local_100 stay live across the
       0x90d130 call; cm_fn_00944c9f consumes them as args 4-6 (single
       add esp,0x24 at 0x0084dabb). */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8,
                   (u32)cm_fn_0090d130(), (u32)local_100, (u32)local_200, 0x1e0);
    cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    return 0xffffffff;
  }
  iVar8 = 0;                 /* xor ebx,ebx @ 0x0084dad5 */
  local_310 = 0;             /* [esp+0x1c] = ebx @ 0x0084dad7 */
  if ((*(u8 *)(*(int *)(*(int *)((char *)param_1 + 4) + 0x5d) + 0x11c) & 4) == 0) {
    club_addr = DAT_00ae23b4;
    if (0 < (int)((u32)DAT_00ae235c - (u32)DAT_00ae2350 * 2u)) {
      do {
        if ((*(int *)(club_addr + 0x53u) != 0) &&
            (*(int **)(club_addr + 0x5bu) != (int *)0x0) &&
            ((iVar6 = **(int **)(club_addr + 0x5bu)) == DAT_009cf7b8 ||
             iVar6 == DAT_009cf62c || iVar6 == DAT_009cf630 ||
             iVar6 == DAT_009cf634 || iVar6 == DAT_009cf638) &&
            ((iVar6 = (int)cm_fn_00540a50(club_addr, (u32)(&local_318), 1),
              iVar6 == 0 || local_318 != 0)) &&
            (*(int *)(club_addr + 0x1dbu) == -1)) {
          iVar8 = iVar8 + 1;
          iVar6 = ((short)local_314 - iVar8) * 6;
          *(volatile u32 *)(*output_base + (u32)iVar6) = club_addr;
          *(volatile u8 *)(*output_base + (u32)iVar6 + 4u) = 0;
          *(volatile u8 *)(*output_base + (u32)iVar6 + 5u) = 0;
          local_310 = iVar8;
          if ((short)local_314 <= iVar8) break;
        }
        iVar2 = iVar2 + 1;
        club_addr = club_addr + 0x245u;
      } while (iVar2 < (int)((u32)DAT_00ae235c - (u32)DAT_00ae2350 * 2u));
    }
  }
  else {
    piVar4 = (int *)(u32)cm_fn_00944e46(0x2d0);
    local_304 = piVar4;
    if (piVar4 == (int *)0x0) {
      cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_00a82810,
                     0, 0, (void *)local_200, (void *)local_100);
      /* 0x0084db2d-44: deferred pushes 0x1ee,local_100,local_200 belong to
         cm_fn_00944c9f (single add esp,0x24 at 0x0084db59). */
      cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8,
                     (u32)cm_fn_0090d130(), (u32)local_200, (u32)local_100, 0x1ee);
      cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
      DAT_00b67a34 = 0;
      return 0;
    }
    local_31c = 0;
    club_addr = DAT_00ae23b4;
    if (0 < (int)((u32)DAT_00ae235c - (u32)DAT_00ae2350 * 2u)) {
      do {
        if (0x77 < local_30c) break;
        if ((*(int *)(club_addr + 0x53u) != 0) &&
            (*(int **)(club_addr + 0x5bu) != (int *)0x0) &&
            ((iVar5 = **(int **)(club_addr + 0x5bu)) == DAT_009cf7b8 ||
             iVar5 == DAT_009cf62c || iVar5 == DAT_009cf630 ||
             iVar5 == DAT_009cf634 || iVar5 == DAT_009cf638) &&
            ((iVar5 = (int)cm_fn_00540a50(club_addr, (u32)(&local_318), 1),
              iVar5 == 0 || local_318 != 0)) &&
            (*(int *)(club_addr + 0x1dbu) == -1)) {
          *piVar4 = (int)club_addr;
          local_30c = local_30c + 1;
          *(u8 *)((char *)piVar4 + 4) = *(u8 *)(club_addr + 0x5fu);
          piVar4 = (int *)((char *)piVar4 + 6);
        }
        local_31c = local_31c + 1;
        club_addr = club_addr + 0x245u;
      } while (local_31c < (int)((u32)DAT_00ae235c - (u32)DAT_00ae2350 * 2u));
    }
    cm_fn_00945333((u32)local_304, (u32)local_30c, 6, (u32)&LAB_0092f660);
    iVar2 = (int)(short)local_314;
    iVar5 = 0;
    if (0 < iVar2) {
      iVar6 = iVar2 * 6;
      piVar4 = local_304;
      do {
        if (local_30c <= iVar5) break;
        iVar7 = *piVar4;
        iVar8 = iVar8 + 1;
        iVar2 = iVar2 + -1;
        iVar5 = iVar5 + 1;
        piVar4 = (int *)((char *)piVar4 + 6);
        *(volatile u32 *)(*output_base + (u32)iVar6 - 6u) = (u32)iVar7;
        *(volatile u8 *)(*output_base + (u32)iVar6 - 2u) = 0;
        *(volatile u8 *)(*output_base + (u32)iVar6 - 1u) = 0;
        iVar6 = iVar6 + -6;
        local_310 = iVar8;
      } while (0 < iVar2);
    }
    (void)cm_fn_009452ca((u32)local_304);
  }
  iVar8 = (int)(short)local_314;
  local_314 = iVar8;
  if ((0 < iVar8 - local_310) && (local_31c = 0, 0 < (int)((u32)DAT_00ae235c - (u32)DAT_00ae2350 * 2u))) {
    iVar5 = (iVar8 - local_310) * 6;
    club_addr = DAT_00ae23b4;
    do {
      if (((((*(int **)(club_addr + 0x53u) != (int *)0x0) && (**(int **)(club_addr + 0x53u) == DAT_009cf488))
           && ((iVar6 = (int)cm_fn_00540a50(club_addr, (u32)(&local_318), 1),
                iVar6 == 0 || (local_318 != 0)))) &&
          (*(int *)(club_addr + 0x1dbu) == -1)) &&
         (((*(int **)(club_addr + 0x5bu) == (int *)0x0 ||
           (iVar6 = **(int **)(club_addr + 0x5bu), iVar6 == DAT_009cf764)) ||
           (iVar6 == DAT_009cf6b0))))
      {
        iVar5 = iVar5 + -6;
        local_310 = local_310 + 1;
        *(volatile u32 *)(*output_base + (u32)iVar5) = club_addr;
        *(volatile u8 *)(*output_base + (u32)iVar5 + 4u) = 0;
        *(volatile u8 *)(*output_base + (u32)iVar5 + 5u) = 0;
        if (iVar8 <= local_310) break;
      }
      local_31c = local_31c + 1;
      club_addr = club_addr + 0x245u;
    } while (local_31c < (int)((u32)DAT_00ae235c - (u32)DAT_00ae2350 * 2u));
  }
  iVar5 = (int)(short)local_308;
  iVar2 = 0;
  if (0 < iVar5) {
    piVar4 = local_258;
    iVar7 = iVar8 * 6;
    iVar6 = iVar5;
    do {
      iVar8 = *piVar4;
      piVar4 = piVar4 + 1;
      *(volatile u32 *)(*output_base + (u32)iVar7) = (u32)iVar8;
      *(volatile u8 *)(*output_base + (u32)iVar7 + 4u) = 0;
      *(volatile u8 *)(*output_base + (u32)iVar7 + 5u) = 0;
      iVar7 = iVar7 + 6;
      iVar6 = iVar6 + -1;
      iVar8 = local_314;
      iVar2 = iVar5;
    } while (iVar6 != 0);
  }
  iVar5 = (int)(short)local_2fc;
  if (0 < iVar5) {
    piVar4 = local_2a8;
    iVar6 = (iVar8 + iVar2) * 6;
    iVar2 = iVar2 + iVar5;
    do {
      iVar8 = *piVar4;
      piVar4 = piVar4 + 1;
      *(volatile u32 *)(*output_base + (u32)iVar6) = (u32)iVar8;
      *(volatile u8 *)(*output_base + (u32)iVar6 + 4u) = 0;
      *(volatile u8 *)(*output_base + (u32)iVar6 + 5u) = 0;
      iVar6 = iVar6 + 6;
      iVar5 = iVar5 + -1;
      iVar8 = local_314;
    } while (iVar5 != 0);
  }
  iVar5 = (int)(short)local_300;
  if (0 < iVar5) {
    piVar4 = local_2f8;
    iVar8 = (iVar8 + iVar2) * 6;
    do {
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      *(volatile u32 *)(*output_base + (u32)iVar8) = (u32)iVar2;
      *(volatile u8 *)(*output_base + (u32)iVar8 + 4u) = 0;
      *(volatile u8 *)(*output_base + (u32)iVar8 + 5u) = 0;
      iVar8 = iVar8 + 6;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return 1;
}
