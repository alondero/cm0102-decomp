/* Preferred-image VA 0x007b17e0. Original size 2937 bytes.
   Module: e:\dev\cm3\cm3 00-01\cm3\code\player_search.cpp
   Image base 0x00400000; pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Reviewed against instructions at VAs 0x007b17e0..0x007b2356. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00dd7110 CM_GLOBAL(u32, 0x00dd7110)
#define s_E_dev ((char *)0x00a701b0)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_fmt_009870e8 ((char *)0x009870e8)

typedef struct { u32 prev; u32 handler; u32 state; } CmSehFrame;

extern void CM_THISCALL cm_fn_00417c10(u32 *param_1, u32 *param_2, u16 *param_3);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern void cm_fn_00945934(u32 param_1);

u32 CM_THISCALL cm_fn_007b17e0(int param_1, int param_2)
{
   int *piVar1;
   int *piVar2;
   int iVar3;
   void *pvVar4;
   int iVar5;
   u32 *puVar6;
   u8 *puVar7;
   u8 *puVar8;
   u32 uVar9;
   int local_420;
   /* One scratch allocation: b0=L+0x18, b1=L+0x118, b2=L+0x218 (local_21c),
      b3=L+0x220 (local_214), c0=L+0x228 (local_20c), c1=L+0x328 (local_10c). */
   struct {
      u8 b0[0x100];
      u8 b1[0x100];
      u8 b2[8];
      u8 b3[8];
      u8 c0[0x100];
      u8 c1[0x100];
   } sc;
   volatile CmSehFrame frame;

   frame.state = 0xffffffffu;                  /* 007b17e6 push -1 */
   frame.handler = 0x0095f46eu;                /* 007b17e8 push 0x95f46e */
   frame.prev = CM_FS(u32, 0);                 /* 007b17e0/17ed */
   CM_FS(u32, 0) = (u32)&frame;                /* 007b17ee mov fs:[0],esp */

   if (param_2 == 0) {
      cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b0, sc.b1);
      puVar8 = sc.b1;
      puVar7 = sc.b0;
      uVar9 = 0x7fd;
   }
   else {
      iVar3 = (int)cm_fn_00932c30((u32)param_1, 4, 1, (u32)param_2);
      if (iVar3 != 1) {
         cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
         puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x804;
         goto LABErr1;
      }
      iVar3 = (int)cm_fn_00932c30((u32)param_1 + 4, 1, 1, (u32)param_2);
      if (iVar3 != 1) {
         cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
         puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x80b;
         goto LABErr1;
      }
      iVar3 = (int)cm_fn_00932c30((u32)param_1 + 5, 0x16b, 1, (u32)param_2);
      if (iVar3 != 1) {
         cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
         puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x812;
         goto LABErr1;
      }
      iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x174, 0x18, 1, (u32)param_2);
      if (iVar3 != 1) {
         cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
         puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x819;
         goto LABErr1;
      }
      iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x190, 4, 1, (u32)param_2);
      if (iVar3 != 1) {
         cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
         puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x820;
         goto LABErr1;
      }
      piVar1 = (int *)((u32)param_1 + 0x190);
      if (*piVar1 < -1) {
         *piVar1 = -1;                          /* 007b19e6 */
      }
      iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x18c, 4, 1, (u32)param_2);
      if (iVar3 != 1) {
         cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
         puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x82a;
         goto LABErr1;
      }
      iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x194, 1, 1, (u32)param_2);
      if (iVar3 != 1) {
         cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
         puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x831;
         goto LABErr1;
      }
      iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x195, 4, 1, (u32)param_2);
      if (iVar3 != 1) {
         cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
         puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x838;
         goto LABErr1;
      }
      if ((int)((DAT_00dd7110 ^ (int)DAT_00dd7110 >> 0x1f) -
                ((int)DAT_00dd7110 >> 0x1f)) < 0x3e011 ||
          (iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x199, 4, 1, (u32)param_2),
           iVar3 == 1)) {
         if ((int)((DAT_00dd7110 ^ (int)DAT_00dd7110 >> 0x1f) -
                  ((int)DAT_00dd7110 >> 0x1f)) > 0x3e039) {
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x19d, 4, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x84b;
               goto LABErr1;
            }
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x1a1, 4, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x851;
               goto LABErr1;
            }
         }
         iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x1ad, 8, 1, (u32)param_2);
         if (iVar3 != 1) {
            cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
            puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x859;
            goto LABErr1;
         }
         if ((int)((DAT_00dd7110 ^ (int)DAT_00dd7110 >> 0x1f) -
                  ((int)DAT_00dd7110 >> 0x1f)) < 0x3e011 ||
             (iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x1a5, 8, 1, (u32)param_2),
              iVar3 == 1)) {
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x1b5, 1, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x86a;
               goto LABErr1;
            }
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x1b6, 8, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x871;
               goto LABErr1;
            }
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x1be, 8, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x878;
               goto LABErr1;
            }
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x1c6, 4, 10, (u32)param_2);
            if (iVar3 != 10) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x87f;
               goto LABErr1;
            }
            piVar1 = (int *)((u32)param_1 + 0x1f2);
            iVar3 = (int)cm_fn_00932c30((u32)piVar1, 4, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               uVar9 = 0x886;
               goto LABErr2;
            }
            piVar2 = (int *)((u32)param_1 + 0x1f6);
            iVar3 = (int)cm_fn_00932c30((u32)piVar2, 4, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               uVar9 = 0x88d;
               goto LABErr2;
            }
            if (*(u32 *)((u32)param_1 + 0x1ee) != 0) {
               cm_fn_009452ca(*(u32 *)((u32)param_1 + 0x1ee));
               *(u32 *)((u32)param_1 + 0x1ee) = 0;
            }
            if (0 < *piVar1) {
               pvVar4 = (void *)(u32)cm_fn_00944e46((u32)*piVar1 * 0x2du);
               *(u32 **)((u32)param_1 + 0x1ee) = (u32 *)pvVar4;
               if (pvVar4 == NULL) {
                  cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
                  cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_fmt_009870e8,
                                 (u32)cm_fn_0090d130(),
                                 (u32)sc.b1, (u32)sc.b0, 0x89fu);
                  cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
                  DAT_00b67a34 = 0;
                  cm_fn_005cc7d0();
                  cm_fn_005a8f60();
                  cm_fn_00945934(0xffffffffu);
               }
               if (0 < *piVar2) {
                  if ((int)((DAT_00dd7110 ^ (int)DAT_00dd7110 >> 0x1f) -
                           ((int)DAT_00dd7110 >> 0x1f)) < 0x3e033) {
                      void *pvTmp;
                      u32 offset;
                     pvTmp = (void *)(u32)cm_fn_00944e46((u32)*piVar1 * 0x2cu);
                     iVar3 = *piVar2;
                     iVar5 = (int)cm_fn_00932c30((u32)pvTmp, 0x2c, (u32)iVar3, (u32)param_2);
                     if (iVar5 != iVar3) {
                        cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
                        uVar9 = 0x8b3;
                        goto LABErr2;
                     }
                      offset = 0;
                     local_420 = 0;
                     if (0 < iVar3) {
                        u8 *src;
                        src = (u8 *)pvTmp + 0x18;
                        do {
                            u32 dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             *(u8 *)(dstBase + offset + 0x29u) = *(u8 *)(src + 0x11);
                            dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             *(u32 *)(dstBase + offset + 0x21u) = *(u32 *)(src + 9);
                            dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             cm_fn_00417c10((u32 *)(dstBase + offset + 0x18u),
                                           (u32 *)sc.b3, (u16 *)src);
                            dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             *(u8 *)(dstBase + offset + 0x2au) = *(u8 *)(src + 0x12);
                            dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             *(u32 *)(dstBase + offset + 0x25u) = *(u32 *)(src + 0xd);
                            dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             puVar6 = (u32 *)(dstBase + offset);
                           *puVar6 = *(u32 *)(src - 0x18);
                           puVar6[1] = *(u32 *)(src - 0x14);
                           puVar6[2] = *(u32 *)(src - 0x10);
                           puVar6[3] = *(u32 *)(src - 0xc);
                             cm_fn_00417c10((u32 *)(dstBase + offset + 0x10u),
                                           (u32 *)sc.b2, (u16 *)(src - 8));
                            dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             *(u8 *)(dstBase + offset + 0x2bu) = *(u8 *)(src + 0x13);
                            src += 0x2c;
                            dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             *(u8 *)(dstBase + offset + 0x20u) = *(u8 *)(src - 0x24);
                            dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             *(u8 *)(dstBase + offset + 0x29u) = *(u8 *)(src - 0x1b);
                            dstBase = *(volatile u32 *)((u32)param_1 + 0x1ee);
                             *(u8 *)(dstBase + offset + 0x2cu) = 0xff;
                           local_420++;
                            offset += 0x2du;
                        } while (local_420 < *piVar2);
                     }
                     cm_fn_009452ca((u32)pvTmp);
                  }
                  else {
                     iVar3 = (int)cm_fn_00932c30((u32)pvVar4, 0x2d, (u32)*piVar2, (u32)param_2);
                     if (iVar3 != *piVar2) {
                        cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
                        uVar9 = 0x8a9;
                        goto LABErr2;
                     }
                  }
               }
            }
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x1fa, 0x99, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               uVar9 = 0x8ce;
               goto LABErr2;
            }
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x293, 0x11, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               uVar9 = 0x8d5;
               goto LABErr2;
            }
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x2a4, 4, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               uVar9 = 0x8dc;
               goto LABErr2;
            }
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x2a8, 4, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               uVar9 = 0x8e3;
               goto LABErr2;
            }
            iVar3 = (int)cm_fn_00932c30((u32)param_1 + 0x2ac, 4, 1, (u32)param_2);
            if (iVar3 != 1) {
               cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
               uVar9 = 0x8ea;
               goto LABErr2;
            }
             if (*(volatile int *)((u32)param_1 + 0x190) > -1) {
               pvVar4 = (void *)(u32)cm_fn_00944cf1(0x51a8u);
               frame.state = 0;                  /* 007b229b mov [esp+0x430],edi */
               if (pvVar4 != NULL) {
                  iVar3 = (int)cm_fn_00932c30((u32)pvVar4, 0x51a8, 1, (u32)param_2);
                  if (iVar3 == 1) {
                     /* 007b2322: ECX=0xb74438, stack pushes 4 and EBP; EDX is
                        residue of cm_fn_00932c30 in the original (unproven
                        consumption boundary; no listing VA shows a write). */
                     cm_fn_0068d0d0((volatile u8 *)0xb74438, 0,
                                    (const u8 *)pvVar4, (s16)4);
                  }
                  else {
                     cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.c1, sc.c0);
                     cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_fmt_009870e8,
                                    (u32)cm_fn_0090d130(),
                                    (u32)sc.c1, (u32)sc.c0, 0x1fc3u);
                     cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
                     DAT_00b67a34 = 0;
                     /* 007b2320 jmp 007b2333: store EBP and return 1 even on
                        this read failure (original behaviour). */
                  }
               }
               else {
                  pvVar4 = NULL;
               }
               *(u32 **)((u32)param_1 + 0x170) = (u32 *)pvVar4;
            }
            CM_FS(u32, 0) = frame.prev;
            return 1;
         }
         else {
            cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
            puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x862;
            goto LABErr1;
         }
      }
      else {
         cm_fn_00944cff((u32)s_E_dev, 0, 0, sc.b1, sc.b0);
         puVar8 = sc.b0; puVar7 = sc.b1; uVar9 = 0x841;
         goto LABErr1;
      }
   }
   /* param_2 == 0 falls here with uVar9 = 0x7fd. */
LABErr1:
   {
      u32 ln = uVar9;
      cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_fmt_009870e8,
                     (u32)cm_fn_0090d130(),
                     (u32)puVar7, (u32)puVar8, ln);
   }
   cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
   DAT_00b67a34 = 0;
   CM_FS(u32, 0) = frame.prev;
   return 0;
LABErr2:
   {
      u32 ln = uVar9;
      cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_fmt_009870e8,
                     (u32)cm_fn_0090d130(),
                     (u32)sc.b1, (u32)sc.b0, ln);
   }
   cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
   DAT_00b67a34 = 0;
   CM_FS(u32, 0) = frame.prev;
   return 0;
}
