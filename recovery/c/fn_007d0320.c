/* Preferred-image VA 0x007d0320, image base 0x00400000.
   Every ABI detail below is derived from the original instructions at
   preferred-image VAs in CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_009cf610 CM_GLOBAL(u32, 0x009cf610)
#define DAT_009cf614 CM_GLOBAL(u32, 0x009cf614)
#define DAT_009cf618 CM_GLOBAL(u32, 0x009cf618)
#define DAT_009cf61c CM_GLOBAL(u32, 0x009cf61c)
#define DAT_009cf7c0 CM_GLOBAL(u32, 0x009cf7c0)
#define DAT_00adadfc CM_GLOBAL(u32, 0x00adadfc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define s_E__dev_CM3_cm3_00_01_cm3_code_co_00a78724 ((char *)0x00a78724)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)

/* ECX receivers at each call, from the original instructions:
   0x007d0469 mov ecx,[esp+0x1c] (L+8, club at 0x009cf610)  -> 48ece0 (loop 1)
   0x007d0751 mov ecx,[esp+0x24] (L+20)                      -> 48ece0 (loop 2)
   0x007d03ea mov ecx,[esp+0x18] (L+8)                       -> 68ab70 (loop 1, 0x009cf610)
   0x007d04d6/04e7/04f8 and 0x007d0656/0667/0678 select the 68ab70 receiver
   by which of 0x009cf614/618/61c the club matches. */
extern u32 CM_THISCALL cm_fn_0048ece0(u32 self, volatile u32 first, volatile u32 second, volatile u32 third, volatile s8 fourth);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_0068ab70(u32 self, u32 first, u32 second);
/* 0x007d0538/0x007d06b8: call 0x90d130 with no pushed arguments; the pushes
   at 0x007d0429-42f, 0x007d0531-537 and 0x007d06b1-6b7 belong to 944c9f. */
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

void CM_FASTCALL cm_fn_007d0320(u32 self)
{
  /* One scratch allocation: the four 256-byte buffers at L+0x20, L+0x120,
     L+0x220 and L+0x320 of the original 0x420-byte frame. */
  u8 scratch[0x420];
  u8 *local_400 = scratch + 0x20;
  u8 *local_300 = scratch + 0x120;
  u8 *local_200 = scratch + 0x220;
  u8 *local_100 = scratch + 0x320;
  u8 *puVar12;
  u8 *puVar13;
  u32 base = DAT_00adadfc;
  u32 iVar3 = *(u32 *)(base + DAT_009cf7c0 * 4);
  u32 iVar4 = *(u32 *)(base + DAT_009cf610 * 4);
  u32 tbl = *(u32 *)(iVar3 + 0xc);
  u32 iVar5 = *(u32 *)(tbl + 4);
  u32 local_404 = *(u32 *)(tbl);
  volatile u32 local_408;
  s32 idx = 0;
  u8 cnt_41a = 0;   /* L+0x16 */
  u8 cnt_419 = 0;   /* L+0x17 */
  u8 cnt_41c = 0;   /* L+0x14 */
  u8 cnt_41d = 0;   /* L+0x13 */
  u8 cnt_41b = 0;   /* L+0x15 */
  u32 iVar9;
  u32 iVar10 = iVar5;   /* original EDI */
  u32 iVar7;
  u32 iVar8;
  s8 cVar2;
  char *pcVar1;
  u32 uVar14;

  if (0 < *(short *)(self + 0x3e)) {
    do {
      iVar8 = (u32)idx * 0x3b;
      iVar9 = cm_fn_00540a50(*(u32 *)(*(u32 *)(self + 0xb1) + iVar8), (u32)&local_408, 1);
      if ((iVar9 != 0) && (local_408 != 0)) {
        u32 piVar6 = *(u32 *)(iVar9 + 0x57);
        if (piVar6 != 0) {
          if (*(u32 *)piVar6 == DAT_009cf610) {
            iVar10 = cm_fn_0068ab70(iVar4, iVar9, 0);
            if (iVar10 == 0) {
              cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_00a78724, 0, 0,
                             (void *)local_100, (void *)local_200);
              puVar12 = local_100;
              puVar13 = local_200;
              uVar14 = 0x390;
LAB_007d0538:
              cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8,
                             (u32)cm_fn_0090d130(),
                             (u32)puVar12, (u32)puVar13, uVar14);
              cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
              DAT_00b67a34 = 0;
            } else {
              cVar2 = *(s8 *)(iVar10 + 0x37);
              if (*(s8 *)(*(u32 *)(self + 0xb1) + iVar8 + 0x37) == 3) {
                if (cVar2 != 3) {
                  if (cVar2 == 0) cnt_41a = cnt_41a + 1;
                  *(u8 *)(iVar10 + 0x37) = 0xfb;
                  cm_fn_0048ece0(iVar4, *(u32 *)(self + 4), iVar9,
                                 *(u32 *)(*(u32 *)(self + 0xb1) + iVar8), 1);
                  cnt_419 = cnt_419 + 1;
                }
              } else if (cVar2 != 3) {
                if (cVar2 == 0) cnt_41a = cnt_41a + 1;
                *(u8 *)(iVar10 + 0x37) = 0xfe;
              }
            }
          } else if ((*(u32 *)(iVar9 + 0x60) != 0) && (*(u32 *)piVar6 == DAT_009cf7c0) &&
                     (*(s8 *)(*(u32 *)(self + 0xb1) + iVar8 + 0x37) == 3)) {
            iVar8 = **(u32 **)(iVar9 + 0x60);
            if ((iVar8 == DAT_009cf614) || (iVar8 == DAT_009cf618) || (iVar8 == DAT_009cf61c)) {
              u32 recv;
              if (iVar8 == DAT_009cf614) recv = iVar3;
              else if (iVar8 == DAT_009cf618) recv = local_404;
              else recv = iVar5;
              iVar10 = cm_fn_0068ab70(recv, iVar9, 0);
            }
            if (iVar10 == 0) {
              cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_00a78724, 0, 0,
                             (void *)local_400, (void *)local_300);
              puVar12 = local_400;
              puVar13 = local_300;
              uVar14 = 0x3c9;
              goto LAB_007d0538;
            }
            if (*(s8 *)(iVar10 + 0x37) != 3) {
              if (*(s8 *)(iVar10 + 0x37) == 0) {
                iVar8 = **(u32 **)(iVar9 + 0x60);
                if (iVar8 == DAT_009cf614) cnt_41c = cnt_41c + 1;
                else if (iVar8 == DAT_009cf618) cnt_41d = cnt_41d + 1;
                else if (iVar8 == DAT_009cf61c) cnt_41b = cnt_41b + 1;
              }
              *(u8 *)(iVar10 + 0x37) = 0xfe;
            }
          }
        }
      }
      idx = idx + 1;
    } while (idx < *(short *)(self + 0x3e));
  }

  idx = 0;
  if (0 < *(short *)(iVar4 + 0x3e)) {
    do {
      iVar8 = (u32)idx * 0x3b;
      iVar9 = cm_fn_00540a50(*(u32 *)(*(u32 *)(iVar4 + 0xb1) + iVar8), (u32)&local_408, 1);
      if ((iVar9 != 0) && (local_408 != 0)) {
        u32 piVar6 = *(u32 *)(iVar9 + 0x57);
        if (piVar6 != 0) {
          u32 p60 = *(u32 *)(iVar9 + 0x60);
          if (p60 != 0) {
            if (*(u32 *)piVar6 == DAT_009cf7c0) {
              iVar7 = *(u32 *)p60;
              if ((iVar7 == DAT_009cf614) || (iVar7 == DAT_009cf618) || (iVar7 == DAT_009cf61c)) {
                u32 recv;
                if (iVar7 == DAT_009cf614) recv = iVar3;
                else if (iVar7 == DAT_009cf618) recv = local_404;
                else recv = iVar5;
                iVar10 = cm_fn_0068ab70(recv, iVar9, 0);
              }
              if (iVar10 == 0) {
                cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_00a78724, 0, 0,
                               (void *)local_300, (void *)local_400);
                cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8,
                               (u32)cm_fn_0090d130(),
                               (u32)local_300, (u32)local_400, 0x3f7);
                cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
                DAT_00b67a34 = iVar10;
              } else {
                cVar2 = *(s8 *)(iVar10 + 0x37);
                if (*(s8 *)(*(u32 *)(iVar4 + 0xb1) + iVar8 + 0x37) == 3) {
                  if (cVar2 != 3) {
                    if (cVar2 == 0) {
                      iVar7 = **(u32 **)(iVar9 + 0x60);
                      if (iVar7 == DAT_009cf614) cnt_41c = cnt_41c + 1;
                      else if (iVar7 == DAT_009cf618) cnt_41d = cnt_41d + 1;
                      else if (iVar7 == DAT_009cf61c) cnt_41b = cnt_41b + 1;
                    }
                    *(u8 *)(iVar10 + 0x37) = 3;
                    cm_fn_0048ece0(iVar5, *(u32 *)(self + 4), iVar9,
                                   *(u32 *)(*(u32 *)(iVar4 + 0xb1) + iVar8), 1);
                  }
                } else if (cVar2 != 3) {
                  if (cVar2 == 0) {
                    iVar7 = **(u32 **)(iVar9 + 0x60);
                    if (iVar7 == DAT_009cf614) cnt_41c = cnt_41c + 1;
                    else if (iVar7 == DAT_009cf618) cnt_41d = cnt_41d + 1;
                    else if (iVar7 == DAT_009cf61c) cnt_41b = cnt_41b + 1;
                  }
                  *(u8 *)(iVar10 + 0x37) = 0xfe;
                }
              }
            }
          }
        }
      }
      idx = idx + 1;
    } while (idx < *(short *)(iVar4 + 0x3e));
  }

  idx = 0;
  if (0 < *(short *)(iVar4 + 0x3e)) {
    do {
      if (cnt_41a == 0) {
        if (cnt_419 == 0) break;
LAB_007d07ff:
        pcVar1 = (char *)(*(u32 *)(iVar4 + 0xb1) + (u32)idx * 0x3b + 0x37);
        if (*pcVar1 == 3) {
          *pcVar1 = (char)0xfe;
          cnt_419 = cnt_419 - 1;
        }
      } else if (*(s8 *)(*(u32 *)(iVar4 + 0xb1) + (u32)idx * 0x3b + 0x37) == (s8)0xff) {
        *(u8 *)(*(u32 *)(iVar4 + 0xb1) + (u32)idx * 0x3b + 0x37) = 0;
        cnt_41a = cnt_41a - 1;
      } else if (cnt_419 != 0) {
        goto LAB_007d07ff;
      }
      idx = idx + 1;
    } while (idx < *(short *)(iVar4 + 0x3e));
  }

  idx = 0;
  if (0 < *(short *)(iVar3 + 0x3e)) {
    do {
      if (cnt_41c == 0) break;
      pcVar1 = (char *)(*(u32 *)(iVar3 + 0xb1) + (u32)idx * 0x3b + 0x37);
      if (*pcVar1 == (char)0xff) {
        *pcVar1 = 0;
        cnt_41c = cnt_41c - 1;
      }
      idx = idx + 1;
    } while (idx < *(short *)(iVar3 + 0x3e));
  }

  idx = 0;
  if (0 < *(short *)(local_404 + 0x3e)) {
    do {
      if (cnt_41d == 0) break;
      pcVar1 = (char *)(*(u32 *)(local_404 + 0xb1) + (u32)idx * 0x3b + 0x37);
      if (*pcVar1 == (char)0xff) {
        *pcVar1 = 0;
        cnt_41d = cnt_41d - 1;
      }
      idx = idx + 1;
    } while (idx < *(short *)(local_404 + 0x3e));
  }

  idx = 0;
  if (0 < *(short *)(iVar5 + 0x3e)) {
    do {
      if (cnt_41b == 0) break;
      pcVar1 = (char *)(*(u32 *)(iVar5 + 0xb1) + (u32)idx * 0x3b + 0x37);
      if (*pcVar1 == (char)0xff) {
        *pcVar1 = 0;
        cnt_41b = cnt_41b - 1;
      }
      idx = idx + 1;
    } while (idx < *(short *)(iVar5 + 0x3e));
  }

  idx = 0;
  if (0 < *(short *)(iVar4 + 0x3e)) {
    do {
      pcVar1 = (char *)(*(u32 *)(iVar4 + 0xb1) + (u32)idx * 0x3b + 0x37);
      if (*pcVar1 == (char)0xfb) {
        *pcVar1 = 3;
      }
      idx = idx + 1;
    } while (idx < *(short *)(iVar4 + 0x3e));
  }
  return;
}
