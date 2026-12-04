/* Translation of preferred-image VA 0x009059e0, image base 0x00400000.
   Pinned binary: CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   thiscall: ECX read before written at 0x009059e9; ret 8 pops the two stack args
   (first stack arg = u32 * base at ESP0+4, second = short at ESP0+8). */
#include "cmre.h"

#define DAT_009899fc CM_GLOBAL(u8, 0x009899fc)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define MODE_BYTE    CM_GLOBAL(u8, 0x00de1f64)
#define LAB_00905ce0 CM_GLOBAL(u8, 0x00905ce0)
#define s_CM3_DATA_009b5348 ((u8 *)0x009b5348)
#define s_euro_cfg_00aa1a64 ((u8 *)0x00aa1a64)

extern u32 CM_CDECL cm_fn_005453f0(const u32 *arg);
extern int *cm_fn_00545880(int *param_1);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 CM_CDECL cm_fn_0090cba0(u32 *stream, u32 output_base);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern u32 *cm_fn_00945a60(u32 *param_1, char *param_2);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 cm_fn_00946464(u32 param_1, u32 param_2, u32 param_3, int param_4, void *param_5);

typedef struct __attribute__((packed, may_alias)) { s16 value; } packed_s16;
typedef struct __attribute__((packed, may_alias)) { u32 value; } packed_u32;

void CM_THISCALL cm_fn_009059e0(int param_1, u32 *param_2, short param_3)
{
  int *piVar2;
  u32 uVar3;
  u32 uVar4;
  u32 iVar5;
  int iVar6;
  u32 *puVar7;
  u32 *puVar9;
  s8 bVar8;
  s16 wVar;
  u32 tmp;
  u32 val;
  s8 idx;
  s8 count;
  /* One 12-byte scratch allocation: listing S+0x10..S+0x1b.
     +0..3 uninitialised, +4 = *p, +8 = 0xff flag, +9 = word, +11 = byte. */
  union {
    u8 raw[12];
    u32 dw[3];
  } scratch;

  /* 0x00905a0e / 0x00905a17: 0x009899fc is left for the second call. */
  uVar4 = cm_fn_0090bde0(s_CM3_DATA_009b5348, s_euro_cfg_00aa1a64);
  iVar5 = (u32)cm_fn_00945b00(uVar4, (volatile s8 *)&DAT_009899fc);
  if (iVar5 == 0) return;

  iVar6 = (int)cm_fn_0090cba0((u32 *)iVar5, (u32)&DAT_00de1f64);
  if (iVar6 == 0) {
    cm_fn_00945a09(iVar5);
    return;
  }

LAB_00905a45:
  if (MODE_BYTE == '*') {
    idx = 0;
    count = *(volatile s8 *)((char *)param_1 + 0x438);
    if (count < 1) {
      iVar6 = (int)cm_fn_0090cba0((u32 *)iVar5, (u32)&DAT_00de1f64);
      goto LAB_00905c21;
    }
    do {
      piVar2 = (int *)((const volatile packed_u32 *)((u32)param_1 + 4 + idx * 0x12))->value;
      uVar4 = cm_fn_005453f0((const u32 *)piVar2);
      iVar6 = (int)cm_fn_00945a60(&DAT_00de1f64, (char *)uVar4);
      if (iVar6 != 0) {
        piVar2 = (int *)((const volatile packed_u32 *)((u32)param_1 + 4 + idx * 0x12))->value;
        if (piVar2 == (int *)0) {
          iVar6 = (int)cm_fn_0090cba0((u32 *)iVar5, (u32)&DAT_00de1f64);
          goto LAB_00905c21;
        }
        scratch.dw[1] = (u32)*piVar2;
        scratch.raw[8] = 0xff;
        puVar7 = (u32 *)cm_fn_00946464((u32)scratch.raw, (u32)param_2, (u32)param_3,
                                       0xc, (void *)&LAB_00905ce0);
        if (puVar7 == (u32 *)0) {
          iVar6 = (int)cm_fn_0090cba0((u32 *)iVar5, (u32)&DAT_00de1f64);
          goto LAB_00905c21;
        }
        if ((u32)puVar7 > (u32)param_2) {
          wVar = ((const volatile packed_s16 *)(scratch.raw + 9))->value;
          bVar8 = *(const volatile s8 *)(scratch.raw + 8);
          val = *(const volatile u32 *)&scratch.dw[1];
          /* LAB_00905b17: backward search */
          do {
            puVar9 = puVar7 - 3;
            iVar6 = (int)(val - puVar7[-2]);
            if (iVar6 == 0) {
              if (bVar8 != -1) {
                s8 record_flag = *(const volatile s8 *)((u8 *)puVar7 - 4);
                if (record_flag != -1) {
                  iVar6 = (int)((const volatile packed_s16 *)((u8 *)puVar7 - 3))->value - (int)wVar;
                  if (iVar6 == 0) {
                    s8 record_byte = *(const volatile s8 *)((u8 *)puVar7 - 1);
                    s8 scratch_byte = *(const volatile s8 *)(scratch.raw + 11);
                    iVar6 = (int)scratch_byte - (int)record_byte;
                    if (iVar6 == 0)
                      iVar6 = (int)record_flag - (int)bVar8;
                  }
                  goto LAB_00905b50;
                }
              }
            } else {
LAB_00905b50:
              if (iVar6 != 0) break;
            }
            puVar7 = puVar9;
          } while (param_2 < puVar9);
        }
        /* LAB_00905b6b */
        iVar6 = (int)cm_fn_0090cba0((u32 *)iVar5, (u32)&DAT_00de1f64);
        while (1) {
          if (iVar6 == 0) goto LAB_00905c40;
          if (MODE_BYTE == '*') goto LAB_00905c21;
          {
            u32 *end = param_2 + param_3 * 3 - 3;
            puVar9 = puVar7;
            if (puVar7 < end) {
              while (1) {
                uVar4 = (u32)cm_fn_00545880((int *)*puVar9);
                iVar6 = (int)cm_fn_00945a60(&DAT_00de1f64, (char *)uVar4);
                if (iVar6 != 0) break;
                puVar9 = puVar9 + 3;
                if (((const volatile packed_u32 *)(*puVar9 + 0x53))->value != (u32)piVar2 ||
                    end <= puVar9)
                  goto LAB_00905bfa;
              }
              uVar4 = puVar7[0];
              uVar3 = puVar7[1];
              tmp = puVar7[2];
              puVar7[0] = puVar9[0];
              puVar7[1] = puVar9[1];
              puVar7[2] = puVar9[2];
              puVar9[0] = uVar4;
              puVar9[1] = uVar3;
              puVar9[2] = tmp;
              puVar7 = puVar7 + 3;
            }
          }
LAB_00905bfa:
          iVar6 = (int)cm_fn_0090cba0((u32 *)iVar5, (u32)&DAT_00de1f64);
          if (iVar6 == 0) goto LAB_00905c40;
        }
      }
      count = *(volatile s8 *)((char *)param_1 + 0x438);
      idx = (s8)((u8)idx + 1);
    } while (idx < count);
    iVar6 = (int)cm_fn_0090cba0((u32 *)iVar5, (u32)&DAT_00de1f64);
  }
LAB_00905c21:
  if (iVar6 == 0) {
    cm_fn_00945a09(iVar5);
    return;
  }
  goto LAB_00905a45;
LAB_00905c40:
  cm_fn_00945a09(iVar5);
  return;
}
