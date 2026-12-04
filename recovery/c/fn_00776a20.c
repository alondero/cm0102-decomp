#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))

#define DAT_00ae2350 CM_GLOBAL(int, 0x00ae2350)
#define DAT_00ae235c CM_GLOBAL(int, 0x00ae235c)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define s_E ((char *)0x00a5b2a4)
#define s_Error ((char *)0x009870e0)
#define s_national ((char *)0x00a63020)
#define s_fmt ((char *)0x009870e8)

extern void CM_THISCALL cm_fn_0058dae0(int *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern char * cm_fn_0090d130(void);
extern int * cm_fn_009326e0(u32 param_1,u8 *param_2,int param_3,int param_4,u32 param_5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* MSVC right-to-left argument evaluation: the three dwords pushed before the
   (void) call at 0x0090d130 are varargs of 0x00944c9f; its EAX is vararg 3.
   The single add esp,0x24 after the three calls confirms the shared area. */
#define EMIT_ERROR(p4, p5, code) do {                                       \
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_fmt,                         \
                   (u32)cm_fn_0090d130(), (u32)(p4), (u32)(p5), (u32)(code)); \
    cm_fn_005e8290(s_Error, (const char *)&DAT_00ae24d0, 0);               \
    DAT_00b67a34 = 0;                                                       \
    return;                                                                 \
  } while (0)

void CM_THISCALL cm_fn_00776a20(int *param_1,u32 param_2)
{
  u8 scratch[0x20c];
  int *piVar1;
  u32 *puVar2;
  char cVar3;
  u16 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  u32 record_base;
  u32 record_offset;

#define L20C (*(u32 *)(scratch + 0x0))
#define L208 (*(u32 *)(scratch + 0x4))
#define L204 (*(u32 *)(scratch + 0x8))
#define LA (scratch + 0x00c)
#define LB (scratch + 0x10c)

  iVar9 = 0;
  L208 = (u32)DAT_00ae235c - (u32)DAT_00ae2350 * 2;
  L204 = 0;
  L20C = (u32)cm_fn_009326e0(param_2, (u8 *)s_national, 1, 0x16, 4);
  if (L20C == 0) {
    cm_fn_00944cff((u32)s_E, 0, 0, (void *)LB, (void *)LA);
    EMIT_ERROR(LB, LA, 0x2046);
  }
  else {
    iVar5 = (int)cm_fn_00932e10((u32)param_1[1], 0x6e, (u32)DAT_00ae2350, L20C);
    if (iVar5 == (int)DAT_00ae2350) {
      piVar1 = param_1 + 5;
      iVar5 = (int)cm_fn_00932e10((u32)piVar1, 4, 1, L20C);
      if (iVar5 == 1) {
        piVar7 = (int *)param_1[3];
        iVar5 = 0;
        if (0 < *piVar1) {
          do {
            if (*piVar7 == 0) {
              *piVar7 = -1;
            }
            else {
              *piVar7 = *(int *)*piVar7;
            }
            iVar5++;
            piVar7++;
          } while (iVar5 < *piVar1);
        }
        iVar5 = *piVar1;
        iVar6 = (int)cm_fn_00932e10((u32)param_1[3], 4, (u32)iVar5, L20C);
        if (iVar6 == iVar5) {
          piVar7 = (int *)param_1[3];
          iVar6 = 0;
          if (0 < iVar5) {
            do {
              if (*piVar7 == -1) {
                *piVar7 = 0;
              }
              else {
                *piVar7 = (int)((u32)DAT_00ae23bc + (u32)*piVar7 * 0x6eu);
              }
              iVar6++;
              piVar7++;
            } while (iVar6 < *piVar1);
          }
          piVar1 = param_1 + 6;
          iVar5 = (int)cm_fn_00932e10((u32)piVar1, 4, 1, L20C);
          if (iVar5 == 1) {
            piVar7 = (int *)param_1[4];
            iVar5 = 0;
            if (0 < *piVar1) {
              do {
                if (*piVar7 == 0) {
                  *piVar7 = -1;
                }
                else {
                  *piVar7 = *(int *)*piVar7;
                }
                iVar5++;
                piVar7++;
              } while (iVar5 < *piVar1);
            }
            iVar5 = *piVar1;
            iVar6 = (int)cm_fn_00932e10((u32)param_1[4], 4, (u32)iVar5, L20C);
            if (iVar6 == iVar5) {
              piVar7 = (int *)param_1[4];
              iVar6 = 0;
              if (0 < iVar5) {
                do {
                  if (*piVar7 == -1) {
                    *piVar7 = 0;
                  }
                  else {
                    *piVar7 = (int)((u32)DAT_00ae23bc + (u32)*piVar7 * 0x6eu);
                  }
                  iVar6++;
                  piVar7++;
                } while (iVar6 < *piVar1);
              }
              puVar4 = (u16 *)*param_1;
              if (puVar4 != (u16 *)0) {
                L204 = CONCAT22((short)((u32)piVar7 >> 0x10), *puVar4);
                *(u32 *)(puVar4 + 5) = *(u32 *)(puVar4 + 1);
              }
              iVar5 = (int)cm_fn_00932e10((u32)&L204, 2, 1, L20C);
              if (iVar5 == 1) {
                iVar5 = (int)*param_1;
                if (iVar5 != 0) {
                  *(u32 *)(iVar5 + 10) = *(u32 *)(iVar5 + 2);
                  iVar5 = (int)cm_fn_0068d1b0((u32)*param_1);
                  while (iVar5 != 0) {
                    iVar5 = (int)cm_fn_00932e10((u32)iVar5, 0x12, 1, L20C);
                    if (iVar5 != 1) {
                      cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
                      EMIT_ERROR(LA, LB, 0x20cd);
                    }
                    iVar5 = (int)cm_fn_0068d1b0((u32)*param_1);
                  }
                }
                iVar5 = (int)L208;
                iVar6 = (int)cm_fn_00932e10((u32)param_1[8], 6, L208, L20C);
                if (iVar6 == iVar5) {
                  if ((int)L208 > 0) {
                    iVar9 = 0;
                    record_offset = 0;
                    record_base = (u32)param_1[8];
                    do {
                      cVar3 = *(char *)(record_base + record_offset + 5);
                      puVar2 = (u32 *)(record_base + record_offset);
                      if (cVar3 != '\0') {
                        record_base = *(volatile u32 *)(param_1 + 8);
                        iVar8 = (int)cm_fn_00932e10(*puVar2, 9, (u32)(int)cVar3, L20C);
                        if (iVar8 != (int)*(char *)(record_base + record_offset + 5)) {
                          cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
                          EMIT_ERROR(LA, LB, 0x20e3);
                        }
                      }
                      iVar9++;
                      record_offset += 6;
                    } while (iVar9 < (int)L208);
                  }
                  iVar9 = (int)cm_fn_00932e10((u32)param_1[2], 4, (u32)DAT_00ae2350, L20C);
                  if (iVar9 == (int)DAT_00ae2350) {
                    iVar9 = (int)cm_fn_00932e10((u32)*(u32 *)((char *)param_1 + 0x36), 1,
                                               (u32)DAT_00ae2350, L20C);
                    if (iVar9 == (int)DAT_00ae2350) {
                      cm_fn_00932b00((int *)&L20C);
                      cm_fn_0058dae0((int *)param_1[7], param_2);
                      return;
                    }
                    cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
                    EMIT_ERROR(LA, LB, 0x20f3);
                  }
                  else {
                    cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
                    EMIT_ERROR(LA, LB, 0x20ec);
                  }
                }
                cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
                EMIT_ERROR(LA, LB, 0x20d6);
              }
              cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
              EMIT_ERROR(LA, LB, 0x20bf);
            }
            cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
            EMIT_ERROR(LA, LB, 0x209f);
          }
          cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
          EMIT_ERROR(LA, LB, 0x2086);
        }
        cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
        EMIT_ERROR(LA, LB, 0x206e);
      }
      cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
      EMIT_ERROR(LA, LB, 0x2055);
    }
    cm_fn_00944cff((u32)s_E, 0, 0, (void *)LA, (void *)LB);
    EMIT_ERROR(LA, LB, 0x204e);
  }
}
