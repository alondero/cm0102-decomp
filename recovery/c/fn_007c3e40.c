#include "cmre.h"
#define DAT_00ae2364 CM_GLOBAL(volatile s32, 0x00ae2364)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310 ((char *)0x00a78310)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* The listing writes one contiguous 0x2b-byte scratch record starting at
   [esp+0x28] (L+0x18): the dword copy at [esp+0x2e] and the trailing word
   and byte at [esp+0x50]/[esp+0x52] all address the same record. Keep them
   in one allocation so cross-field writes stay inside one object. */
#define V8(p)  (*(volatile u8 *)(u32)(p))
#define V16(p) (*(volatile u16 *)(u32)(p))
#define V32(p) (*(volatile u32 *)(u32)(p))
#define local_230  V16(cm_scratch)
#define local_22e  V32(cm_scratch + 2)
#define local_22a  ((u32 *)(cm_scratch + 6))
#define local_20a  (*(volatile u32 *)(cm_scratch + 38))
#define local_206  V8(cm_scratch + 42)
/* ABI evidence uses preferred-image VAs in CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry saves ECX at 0x007c3e5a and returns with an eight-byte
   stack pop. The lookup at 0x007c4057 receives the first object field
   in ECX and two pushed fields; the iteration and cleanup calls use
   the returned object in ECX (0x007c4070, 0x007c4349, 0x007c4366).
   The stats lookup reloads the entry receiver and pushes two arguments
   at 0x007c3fc3–0x007c3fd7. */
extern int CM_THISCALL cm_fn_0058f120(u32 *self, u32 arg1, u32 arg2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_CDECL __attribute__((regparm(3))) cm_fn_00669950( u32 incoming_eax, u32 incoming_edx, u32 incoming_ecx, u32 club);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1d0(u32 self);
extern u32 CM_THISCALL cm_fn_007c3920(u32 self, u32 player, s8 kind);
/* The error paths stage three trailing formatter arguments before the
   getter (0x007c3e95–0x007c3eac, 0x007c4408–0x007c441f); the shared
   cleanup at 0x007c3ec1 or 0x007c4435 discards all nine pushed words. */
extern char * cm_fn_0090d130(void);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long cm_fn_00945667(u32 arg8,u32 argC);

short * CM_THISCALL cm_fn_007c3e40(u32 param_1,int *param_2,volatile s32 *out)

{
  u32 *puVar1;
  u8 bVar2;
  u16 uVar3;
  u32 *puVar4;
  volatile u16 *puVar5;
  u8 *pbVar6;
  int *piVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  volatile u16 *puVar15;
  int *piVar16;
  short *psVar17;
  u32 *puVar18;
  u16 *puVar19;
  short *psVar20;
  u8 *puVar21;
  u8 *puVar22;
  u32 uVar23;
  unsigned long long allocResult;
  short *local_248;
  u32 local_244;
  u8 local_23d;
  int local_23c;
  u8 frame[0x248];
  u8 *cm_scratch = frame + 0x18;
  int local_204;
  u8 *local_200 = frame + 0x48;
  u8 *local_100 = frame + 0x148;
  u32 club_edx;
  /* The second stack argument's home is eight bytes above entry ESP.
     Translate references into the original scratch area into the C
     scratch object so count stores and record stores share their bytes. */
  u32 out_offset = (u32)out - ((u32)&out - 8 - 0x248);
  volatile s32 *param_3 = out;
  if (out_offset >= 0x18 && out_offset <= 0x244)
    param_3 = (volatile s32 *)(frame + out_offset);
  
  local_23d = 0xff;
  iVar14 = 500;
  *param_3 = 0;
  if (param_2 == (int *)0x0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_100,local_200);
    puVar22 = local_200;
    puVar21 = local_100;
    uVar23 = 0xb98;
  }
  else {
    s32 player_index = (s32)V32(param_2);
    if (player_index >= DAT_00ae2364) {
      return (short *)0x0;
    }
    piVar16 = (int *)V32((u32)param_2 + 0x61);
    if (piVar16 == (int *)0x0) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_200,local_100);
      puVar22 = local_100;
      puVar21 = local_200;
      uVar23 = 0xbaa;
    }
    else {
      allocResult = cm_fn_00944e46(0x53fc);
      local_248 = (short int *)(u32)allocResult;
      if (local_248 != (short *)0x0) {
        puVar1 = (u32 *)V32((u32)param_2 + 0x39);
        club_edx = (u32)(allocResult >> 32);
        iVar13 = 1;
        do {
          puVar5 = &local_230;
          for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
            V32(puVar5) = 0;
            puVar5 = puVar5 + 2;
          }
          V16(puVar5) = 0;
          V8(puVar5 + 1) = 0;
          local_230 = (u16)cm_fn_00669950(0,club_edx,0,(u32)puVar1);
          local_22e = puVar1 ? V32(puVar1) : 0xffffffffu;
          bVar2 = local_206;
          local_20a = 0xffffffff;
          local_206 = (u8)(((iVar13 << 3) | (bVar2 & 7)) & 0xf8);
          puVar4 = (u32 *)cm_fn_007c3920((u32)param_1,(u32)piVar16,(s8)iVar13);
          if (puVar4 != (u32 *)0x0) {
            puVar18 = local_22a;
            for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
              V32(puVar18) = V32(puVar4);
              puVar4 = puVar4 + 1;
              puVar18 = puVar18 + 1;
            }
          }
          iVar10 = (s32)((u32)*param_3 + iVar13);
          club_edx = (u32)local_248 + (u32)iVar10;
          iVar13 = iVar13 + 1;
          puVar5 = &local_230;
          puVar15 = (u16 *)((u32)local_248 + (u32)iVar10 * 0x2b - 0x2b);
          for (iVar11 = 10; iVar11 != 0; iVar11 = iVar11 + -1) {
            V32(puVar15) = V32(puVar5);
            puVar5 = puVar5 + 2;
            puVar15 = puVar15 + 2;
          }
          V16(puVar15) = V16(puVar5);
          V8(puVar15 + 1) = V8(puVar5 + 1);
        } while (iVar13 < 7);
        u32 season = V32(cm_scratch);
        local_23c = (s32)local_22e;
        u32 player_key = V32(piVar16);
        u32 lookup = V32(param_1 + 0x30) + player_key * 0x27;
        u32 *receiver = (u32 *)V32(param_1);
        u32 arg2 = V32(lookup + 0x1c);
        u32 arg1 = V32(lookup + 0x18);
        iVar13 = cm_fn_0058f120(receiver,arg1,arg2);
        if (iVar13 != 0) {
          V32((u32)iVar13 + 10) = V32((u32)iVar13 + 6);
          local_204 = iVar13;
          puVar5 = (u16 *)cm_fn_0068d1d0((u32)local_204);
          while (puVar5 != (u16 *)0x0) {
            if ((V16(puVar5) != (u16)season) || (V32(puVar5 + 1) != (u32)local_23c) ||
                (bVar2 = V8((u32)puVar5 + 0x2a), (bVar2 & 7) != local_23d)) {
              u32 count = (u32)*param_3;
              --season;
              *param_3 = (s32)(count + 6);
              if ((u16)season > V16(puVar5)) {
                do {
                  iVar13 = 1;
                  local_244 = (u32)iVar14 * 0x2b;
                  do {
                    puVar15 = &local_230;
                    for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
                      V32(puVar15) = 0;
                      puVar15 = puVar15 + 2;
                    }
                    V16(puVar15) = 0;
                    V8(puVar15 + 1) = 0;
                    bVar2 = local_206;
                    local_230 = (u16)season;
                    local_206 = (u8)(((iVar13 << 3) | (bVar2 & 7)) & 0xf8);
                    count = (u32)*param_3;
                    local_22e = 0xffffffff;
                    local_20a = 0xffffffff;
                    if (iVar14 <= (s32)(count + (u32)iVar13 - 1)) {
                      local_244 = local_244 + 0x53fc;
                      iVar14 = (s32)((u32)iVar14 + 500);
                      local_248 = (short *)(u32)cm_fn_00945667((u32)(local_248),local_244);
                      if (local_248 == (short *)0x0) {
                        cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310,0,0,local_200,
                                     local_100);
                        uVar23 = 0xc00;
                        goto LAB_007c440f;
                      }
                    }
                    iVar10 = (s32)((u32)*param_3 + iVar13);
                    iVar13 = iVar13 + 1;
                    puVar15 = &local_230;
                    puVar19 = (u16 *)((u32)local_248 + (u32)iVar10 * 0x2b - 0x2b);
                    for (iVar11 = 10; iVar11 != 0; iVar11 = iVar11 + -1) {
                      V32(puVar19) = V32(puVar15);
                      puVar15 = puVar15 + 2;
                      puVar19 = puVar19 + 2;
                    }
                    V16(puVar19) = V16(puVar15);
                    V8(puVar19 + 1) = V8(puVar15 + 1);
                  } while (iVar13 < 7);
                  count = (u32)*param_3 + 6;
                  *param_3 = (s32)count;
                } while ((s32)count <= 500 && (season += 0xffff, (u16)season > V16(puVar5)));
              }
              iVar13 = 1;
              local_244 = (u32)iVar14 * 0x2b;
              do {
                puVar15 = &local_230;
                for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
                  V32(puVar15) = 0;
                  puVar15 = puVar15 + 2;
                }
                uVar3 = V16(puVar5);
                iVar10 = *param_3;
                V16(puVar15) = 0;
                V8(puVar15 + 1) = 0;
                u32 id = V32(puVar5 + 1);
                local_230 = uVar3;
                bVar2 = local_206;
                local_22e = id;
                bVar2 = (u8)((iVar13 << 3) | (bVar2 & 7));
                local_20a = V32(puVar5 + 0x13);
                local_206 = bVar2 ^ ((V8((u32)puVar5 + 0x2a) ^ bVar2) & 7);
                if (iVar14 <= (s32)((u32)iVar10 + iVar13 - 1)) {
                  local_244 = local_244 + 0x53fc;
                  iVar14 = (s32)((u32)iVar14 + 500);
                  local_248 = (short *)(u32)cm_fn_00945667((u32)(local_248),local_244);
                  if (local_248 == (short *)0x0) {
                    cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310,0,0,local_200,local_100
                                );
                    uVar23 = 0xc26;
                    goto LAB_007c440f;
                  }
                }
                iVar10 = (s32)((u32)*param_3 + iVar13);
                iVar13 = iVar13 + 1;
                puVar15 = &local_230;
                puVar19 = (u16 *)((u32)local_248 + (u32)iVar10 * 0x2b - 0x2b);
                for (iVar11 = 10; iVar11 != 0; iVar11 = iVar11 + -1) {
                  V32(puVar19) = V32(puVar15);
                  puVar15 = puVar15 + 2;
                  puVar19 = puVar19 + 2;
                }
                V16(puVar19) = V16(puVar15);
                V8(puVar19 + 1) = V8(puVar15 + 1);
              } while (iVar13 < 7);
              uVar3 = V16(puVar5);
              local_23c = (s32)V32(puVar5 + 1);
              bVar2 = V8((u32)puVar5 + 0x2a);
              season = (season & 0xffff0000u) | uVar3;
              local_23d = bVar2 & 7;
              iVar13 = local_204;
            }
            if (iVar14 <= (s32)((u32)*param_3 + (bVar2 >> 3) - 1)) {
              iVar14 = (s32)((u32)iVar14 + 500);
              local_248 = (short *)(u32)cm_fn_00945667((u32)(local_248),(u32)iVar14 * 0x2b);
              if (local_248 == (short *)0x0) {
                cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_200,local_100);
                uVar23 = 0xc41;
LAB_007c440f:
                puVar21 = local_200;
                puVar22 = local_100;
                goto format_error;
              }
            }
            bVar2 = V8((u32)puVar5 + 0x2a);
            puVar15 = (u16 *)((u32)local_248 +
                      ((bVar2 >> 3) + (u32)*param_3) * 0x2b - 0x2b);
            for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
              V32(puVar15) = V32(puVar5);
              puVar5 = puVar5 + 2;
              puVar15 = puVar15 + 2;
            }
            V16(puVar15) = V16(puVar5);
            V8(puVar15 + 1) = V8(puVar5 + 1);
            puVar5 = (u16 *)cm_fn_0068d1d0((u32)local_204);
          }
          cm_fn_0068d040((u32)local_204);
          cm_fn_00944c94((void *)(u32)local_204);
        }
        iVar14 = *param_3;
        iVar13 = 0;
        iVar14 = (s32)((u32)iVar14 + 6);
        *param_3 = iVar14;
        if (0 < iVar14) {
          pbVar6 = (u8 *)(local_248 + 0x15);
          do {
            if ((s32)((u32)iVar13 + 6) < *param_3) {
              V32((u32)pbVar6 - 4) = V32((u32)pbVar6 + 0xfe);
              bVar2 = V8(pbVar6);
              V8(pbVar6) = ((bVar2 ^ V8((u32)pbVar6 + 0x102)) & 7) ^ bVar2;
            }
            else {
              V32((u32)pbVar6 - 4) = 0xffffffff;
              V8(pbVar6) = V8(pbVar6) & 0xf8;
            }
            iVar13 = (s32)((u32)iVar13 + 1);
            pbVar6 = (u8 *)((u32)pbVar6 + 0x2b);
          } while (iVar13 < *param_3);
        }
        iVar14 = *param_3;
        if (0 < iVar14) {
          local_23c = 6;
          piVar16 = (int *)(local_248 + 1);
          do {
            if (local_23c < iVar14) {
              const u32 src = (u32)piVar16;
              u16 src_season = V16(src - 2);
              piVar7 = (int *)(src + 0x126);
              iVar13 = local_23c;
              do {
                const u32 peer = (u32)piVar7;
                if (src_season == V16(peer - 0x26) &&
                    (V8(peer + 4) & 7) != 1 &&
                    V32(peer) == 0xffffffffu && V32(src + 0x24) == 0xffffffffu) {
                  u32 id = V32(src);
                  if (id == V32(peer - 0x24) &&
                      V16(src + 0x12) != 0xffff && V16(peer - 0x12) != 0xffff) {
                    u32 dst = (u32)local_248 + (u32)iVar13 * 0x2b;
                    for (u32 off = 6; off <= 0x13; ++off) {
                      u8 value = V8(src + off - 2);
                      V8(dst + off) = (u8)(V8(dst + off) + value);
                    }
                    u16 value = V16(src + 0x12);
                    V16(dst + 0x14) = (u16)(V16(dst + 0x14) + value);
                    u32 linked = V32(src + 0x24);
                    if (linked != 0xffffffffu ||
                        ((V8(src + 0x28) & 7) == 1 && V32(dst + 0x26) == 0xffffffffu)) {
                      V32(dst + 0x26) = linked;
                      bVar2 = V8(dst + 0x2a);
                      V8(dst + 0x2a) = ((V8(src + 0x28) ^ bVar2) & 7) ^ bVar2;
                    }
                    V16(src - 2) = 0;
                    break;
                  }
                }
                iVar13 = (s32)((u32)iVar13 + 6);
                piVar7 = (int *)((u32)piVar7 + 0x102);
              } while (iVar13 < iVar14);
            }
            piVar16 = (int *)((u32)piVar16 + 0x2b);
            iVar14 = *param_3;
            iVar13 = (s32)((u32)local_23c - 5);
            local_23c = (s32)((u32)local_23c + 1);
          } while (iVar13 < iVar14);
        }
        iVar14 = *param_3;
        iVar13 = 0;
        if (0 < iVar14) {
          do {
            psVar8 = (short *)((u32)local_248 + (u32)iVar13 * 0x2b);
            if (V8((u32)psVar8 + 6) == 0 && V8((u32)psVar8 + 7) == 0 &&
                V8((u32)psVar8 + 0xdd) == 0 && V8((u32)psVar8 + 0xde) == 0 &&
                V16(psVar8) != 0 && V32((u32)psVar8 + 0x26) == 0xffffffffu &&
                (V8((u32)psVar8 + 0x2a) & 7) == 0) {
              iVar10 = 0;
              psVar12 = local_248;
              if (0 < iVar14) {
LAB_007c4684:
                if (iVar13 == iVar10) goto LAB_007c46a7;
                u32 id = V32((u32)psVar8 + 2);
                if (id != 0xffffffffu) {
                  u16 key = V16(psVar8);
                  if (V16(psVar12) != key || (s32)((u32)iVar13 + 6) >= iVar14 ||
                      V32((u32)psVar8 + 0x104) != id)
                    goto LAB_007c46a7;
                }
                iVar14 = 6;
                do {
                  V16(psVar8) = 0;
                  psVar8 = (short *)((u32)psVar8 + 0x2b);
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
            }
            else if (V32((u32)psVar8 + 0xd9) == 0xffffffffu) {
              iVar14 = 6;
              do {
                V16(psVar8) = 0;
                psVar8 = (short *)((u32)psVar8 + 0x2b);
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
            }
LAB_007c46ef:
            iVar14 = *param_3;
            iVar13 = (s32)((u32)iVar13 + 6);
          } while (iVar13 < iVar14);
        }
        iVar14 = *param_3;
        iVar13 = 0;
        if (0 < iVar14) {
          iVar10 = 6;
          psVar12 = local_248;
          psVar8 = local_248;
          do {
            psVar9 = (short *)((u32)psVar8 + 0x102);
            if (V16(psVar12) == 0) {
              iVar11 = iVar10;
              if (iVar10 < iVar14) {
                do {
                  iVar11 = (s32)((u32)iVar11 + 6);
                  psVar17 = psVar9;
                  psVar20 = (short *)((u32)psVar9 - 0x102);
                  for (iVar14 = 0x40; iVar14 != 0; iVar14 = iVar14 + -1) {
                    V32(psVar20) = V32(psVar17);
                    psVar17 = psVar17 + 2;
                    psVar20 = psVar20 + 2;
                  }
                  psVar9 = (short *)((u32)psVar9 + 0x102);
                  V16(psVar20) = V16(psVar17);
                } while (iVar11 < *param_3);
              }
              iVar13 = (s32)((u32)iVar13 - 6);
              psVar12 = (short *)((u32)psVar12 - 0x102);
              iVar10 = (s32)((u32)iVar10 - 6);
              *param_3 = (s32)((u32)*param_3 - 6);
              psVar9 = psVar8;
            }
            iVar14 = *param_3;
            iVar13 = (s32)((u32)iVar13 + 6);
            psVar12 = (short *)((u32)psVar12 + 0x102);
            iVar10 = (s32)((u32)iVar10 + 6);
            psVar8 = psVar9;
          } while (iVar13 < iVar14);
        }
        return local_248;
      }
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a78310),0,0,local_200,local_100);
      puVar22 = local_100;
      puVar21 = local_200;
      uVar23 = 0xbb2;
    }
  }
format_error:
  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),
                 cm_fn_0090d130(),puVar21,puVar22,uVar23);
  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
  return (short *)0x0;
LAB_007c46a7:
  iVar10 = (s32)((u32)iVar10 + 6);
  psVar12 = (short *)((u32)psVar12 + 0x102);
  if (iVar14 <= iVar10) goto LAB_007c46ef;
  goto LAB_007c4684;
}
