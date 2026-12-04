#include "cmre.h"

/* Preferred-image VAs, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86:
   The calls at 0x006cfedc and 0x006cff72 each receive one stack word
   and the receiver in ECX. At 0x006cfe35 and 0x006cfe3b each RNG call
   takes the newly pushed bound, and 0x006cfe42 cleans both words.
   At 0x006cfec2 the receiver is in ECX and one word is pushed.
   At 0x006d00f8 the receiver is in ECX and four words are pushed.
   The entry takes ECX at 0x006cfe17 and pops five words at 0x006d0104. */
extern u32 CM_THISCALL cm_fn_0062ec00(u32 self, u32 selector);
extern u32 CM_THISCALL cm_fn_0062ece0(u32 self, u32 object);
extern u32 CM_THISCALL cm_fn_0062ed70(u32 self, u32 arg);
extern u32 CM_THISCALL cm_fn_006d0980(u32 self, u32 first, u32 second, u32 item, u32 other);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);

#define GF(va) CM_GLOBAL(volatile float, (u32)(va))
#define GD(va) CM_GLOBAL(volatile double, (u32)(va))
#define GU(va) CM_GLOBAL(volatile u32, (u32)(va))
#define GB(va) CM_GLOBAL(volatile u8, (u32)(va))
#define TABLE(va, index) GU((va) + 4u * (u32)(index))
#define RNG(b) cm_fn_0090cfc0((u32)(b))
#define CALL0980(a,b,c,d) cm_fn_006d0980((u32)param_1,(u32)(a),(u32)(b),(u32)(c),(u32)(d))

typedef u16 alias_u16 __attribute__((may_alias));

void CM_THISCALL
cm_fn_006cfe10(u32 param_1, u32 first_home, u32 pair_home, u32 param_4, u32 second_type_home, u32 mode_home)
{
  const u32 param_2 = first_home;
  volatile alias_u16 *type_home = (volatile alias_u16 *)&pair_home;
  volatile u8 *mode = (volatile u8 *)&mode_home;
  long double fVar2;
  long double scale;
  s8 cVar3;
  s8 cVar4;
  u8 uVar5;
  u32 uVar6;
  int iVar7;
  u8 *puVar8;
  int iVar9;
  int iVar10;
  u32 ft;
  u32 codeword;
  u32 object;
  s8 local_16[2];
  u8 local_14[2];
  volatile float local_10[2];
  u32 local_8[2];
  local_16[0] = -1;
  local_16[1] = (char)0xff;
  local_10[0] = 4.0f;
  local_10[1] = 4.0f;
  uVar6 = RNG(0x66);
  cVar3 = (s8)RNG(uVar6);
  local_14[0] = (u8)cVar3;
  if (('2' < cVar3) && (iVar7 = (int)RNG(3), iVar7 != 0)) {
    uVar6 = RNG(0x4c);
    cVar3 = (s8)RNG(uVar6);
    local_14[0] = (u8)cVar3;
  }
  uVar6 = RNG(0x66);
  cVar4 = (s8)RNG(uVar6);
  local_14[1] = (u8)cVar4;
  if (('2' < cVar4) && (iVar7 = (int)RNG(3), iVar7 != 0)) {
    uVar6 = RNG(0x4c);
    uVar5 = (u8)RNG(uVar6);
    local_14[1] = uVar5;
  }
  if (param_2 != 0) {
    object = GU((u32)param_2 + 0x69);
    puVar8 = (u8 *)cm_fn_0062ed70(GU(0xb63d28), object);
    if (puVar8 != (u8 *)0) {
      local_10[0] = 6.0f;
      u32 selector = *(volatile u8 *)puVar8;
      local_16[0] = (s8)cm_fn_0062ec00(GU(0xb63d28), selector);
      iVar7 = (int)RNG(0x19);
      if (iVar7 != 0) {
        local_14[0] = (u8)(local_14[0] << 1);
      }
    }
    fVar2 = GF((u32)param_2 + 0x4d);
    fVar2 *= GF(0x968f18);
    fVar2 += GF(0x968db0);
    { float limit = GF(0x96d2dc); if (!(fVar2 > limit)) fVar2 = GF(0x96d2dc); }
    scale = GF(0x96d1b0) / fVar2;
    cVar3 = (s8)GB(GU((u32)param_2 + 0x6d) + 0x2d);
    scale *= local_10[0];
    if ((int)cVar3 > 0xa) {
      *(volatile u32 *)&first_home = (u32)(s32)cVar3;
      local_10[0] = (long double)cVar3 * scale * GF(0x96afc4);
    } else {
      *(volatile u32 *)&first_home = (u32)(cVar3 - 0xa);
      fVar2 = (long double)(cVar3 - 0xa) * GF(0x96afc4);
      fVar2 += GF(0x968e70);
      local_10[0] = fVar2 * scale;
    }
    object = GU((u32)param_2 + 0x69);
    cVar3 = (s8)cm_fn_0062ece0(GU(0xb63d28), object);
    if (cVar3 != 0) {
      object = GU((u32)param_2 + 0x69);
      cVar3 = (s8)cm_fn_0062ece0(GU(0xb63d28), object);
      *(volatile u32 *)&first_home = (u32)(s32)cVar3;
      fVar2 = (long double)cVar3 * GD(0x968968);
      fVar2 += GD(0x968940);
      if (fVar2 > GD(0x968930)) fVar2 = GF(0x969584);
      local_10[0] = fVar2 * local_10[0];
    }
  }
  iVar7 = param_4;
  if (param_4 != 0) {
    object = GU((u32)param_4 + 0x69);
    puVar8 = (u8 *)cm_fn_0062ed70(GU(0xb63d28), object);
    if (puVar8 != (u8 *)0) {
      local_10[1] = 6.0f;
      u32 selector = ((u32)puVar8 & 0xffffff00u) | *(volatile u8 *)puVar8;
      local_16[1] = (s8)cm_fn_0062ec00(GU(0xb63d28), selector);
      iVar9 = (int)RNG(0x19);
      if (iVar9 != 0) {
        local_14[1] = (u8)(local_14[1] << 1);
      }
    }
    fVar2 = GF((u32)iVar7 + 0x4d);
    fVar2 *= GF(0x968f18);
    fVar2 += GF(0x968db0);
    { float limit = GF(0x96d2dc); if (!(fVar2 > limit)) fVar2 = GF(0x96d2dc); }
    scale = GF(0x96d1b0) / fVar2;
    cVar3 = (s8)GB(GU((u32)param_2 + 0x6d) + 0x2d);
    scale *= local_10[1];
    if (cVar3 > 0xa) {
      cVar3 = (s8)GB(GU((u32)iVar7 + 0x6d) + 0x2d);
      *(volatile u32 *)&first_home = (u32)(s32)cVar3;
      local_10[1] = (long double)cVar3 * scale * GF(0x96afc4);
    } else {
      cVar3 = (s8)GB(GU((u32)iVar7 + 0x6d) + 0x2d);
      *(volatile u32 *)&first_home = (u32)(cVar3 - 0xa);
      fVar2 = (long double)(cVar3 - 0xa) * GF(0x96afc4);
      fVar2 += GF(0x968e70);
      local_10[1] = fVar2 * scale;
    }
    object = GU((u32)iVar7 + 0x69);
    cVar3 = (s8)cm_fn_0062ece0(GU(0xb63d28), object);
    if (cVar3 != 0) {
      object = GU((u32)iVar7 + 0x69);
      cVar3 = (s8)cm_fn_0062ece0(GU(0xb63d28), object);
      *(volatile u32 *)&first_home = (u32)(s32)cVar3;
      fVar2 = (long double)cVar3 * GD(0x968968);
      fVar2 += GD(0x968940);
      if (fVar2 > GD(0x968930)) fVar2 = GF(0x969584);
      local_10[1] = fVar2 * local_10[1];
    }
  }
  if (param_2 != 0) {
    fVar2 = GF((u32)param_2 + 0x4d);
    if (!(fVar2 >= GF(0x96d40c))) {
      CALL0980(0xffffffffu, 0u, param_2, 0u);
      return;
    }
  }
  if ((*mode == 0) || (param_2 == 0)) {
    u16 second_type = *(volatile alias_u16 *)&second_type_home;
    u16 first_type = type_home[0];
    type_home[1] = second_type;
    local_8[0] = param_2;
    local_8[1] = iVar7;
    type_home[0] = first_type;
    *mode = 0;
    u8 param_6 = 0;
    do {
      iVar9 = (s8)param_6;
      iVar7 = local_8[iVar9];
      if (iVar7 == 0) goto switchD_006d03f1_default;
      if ((u32)iVar7 != GU(param_1 + 0xf582)) goto LAB_006d035e;
      iVar10 = local_8[(param_6 == 0) ? 1 : 0];
      if (iVar10 == 0) goto LAB_006d035e;
      codeword = type_home[param_6 == 0];
      {
        s32 cw = (s32)(s16)codeword - 1;
        if ((u32)cw <= 0x2e) {
          u8 mapval = GB(0x6d08b0u + (u32)cw);
          (void)TABLE(0x6d0884u, mapval);
          fVar2 = GF((u32)iVar10 + 0xd9);
          switch (mapval) {
          case 0:
            fVar2 *= GD(0x96d440); break;
          case 1:
            fVar2 *= GD(0x96d430); break;
          case 2:
            fVar2 *= GD(0x967880); break;
          case 3:
            fVar2 *= GD(0x96d438); break;
          case 4:
            fVar2 *= GD(0x968fd0);
            {
              s32 sv = (s8)local_14[iVar9];
              fVar2 *= local_10[iVar9];
              *(volatile u32 *)&second_type_home = (u32)sv;
              local_10[iVar9] = fVar2;
              sv = (s32)*(volatile u32 *)&second_type_home;
              /* Original call to __ftol at 0x006d0307. */
              ft = (u32)(long long)((long double)sv * GD(0x9689c0));
              local_14[iVar9] = (u8)ft;
            }
            goto LAB_006d035e;
          case 5:
            fVar2 *= GD(0x968fd0); break;
          case 6:
            fVar2 *= GD(0x968a98); break;
          case 7:
            fVar2 *= GD(0x96d448); break;
          case 8:
            fVar2 *= GD(0x96afd8);
            local_14[iVar9] = (u8)(local_14[iVar9] << 1);
            local_10[iVar9] = fVar2 * local_10[iVar9];
            goto LAB_006d035e;
          case 9:
            fVar2 *= GD(0x96d450);
            local_14[iVar9] = (u8)(local_14[iVar9] << 1);
            local_10[iVar9] = fVar2 * local_10[iVar9];
            goto LAB_006d035e;
          default:
            fVar2 *= GD(0x968918); break;
          }
          local_10[iVar9] = fVar2 * local_10[iVar9];
        } else {
          fVar2 = GF((u32)iVar10 + 0xd9);
          fVar2 *= GD(0x968918);
          local_10[iVar9] = fVar2 * local_10[iVar9];
        }
      }
    LAB_006d035e:
      if (type_home[iVar9] == 5) {
        fVar2 = GF((u32)iVar7 + 0x79);
        if (fVar2 > GD(0x968950)) fVar2 = GF((u32)iVar7 + 0x79);
        else fVar2 = GD(0x968950);
        local_10[iVar9] = (GF(0x968a78) / fVar2) * local_10[iVar9];
      }
      iVar10 = (int)RNG(50000);
      fVar2 = local_10[iVar9];
      /* Original call to __ftol at 0x006d03a8. */
      ft = (u32)(long long)(fVar2 * GF(0x968a78));
      if ((s32)iVar10 >= (s32)ft) goto switchD_006d03f1_default;
      if (type_home[iVar9] == 5) {
        s32 code = local_16[iVar9];
        if (code == 6 || code == 9 || code == 10) {
          s32 side = (s8)*mode;
          CALL0980(code, local_14[side], local_8[side], 0);
          return;
        }
        uVar6 = RNG(5);
        if (uVar6 > 4) goto switchD_006d03f1_default;
        (void)TABLE(0x6d08e0u, uVar6);
        uVar5 = local_14[iVar9];
        iVar10 = 0;
        uVar6 = uVar6 < 3 ? 9 : uVar6 == 3 ? 6 : 10;
      } else {
        u32 other;
        if (GB(param_1 + 0x8ea9) == 4) {
          other = local_8[*mode == 0];
          if (other != 0) {
            CALL0980(11, local_14[iVar9], iVar7, other);
            goto switchD_006d03f1_default;
          }
        }
        other = local_8[*mode == 0];
        if (other == 0) {
          int code = (int)(s8)local_16[iVar9];
          if (code >= 1 && code <= 5) {
            (void)TABLE(0x6d08f4u, code - 1);
            s32 side = (s8)*mode;
            CALL0980(code, local_14[side], local_8[side], 0);
            return;
          }
          uVar6 = RNG(0xb);
          if (uVar6 > 10) goto switchD_006d03f1_default;
          (void)TABLE(0x6d0908u, uVar6);
          if (uVar6 == 6 || uVar6 == 7)
            CALL0980(2, local_14[iVar9], iVar7, 0);
          uVar5 = local_14[iVar9];
          iVar10 = 0;
          uVar6 = uVar6 == 0 || uVar6 >= 9 ? 1 :
                  uVar6 <= 3 ? 3 : uVar6 <= 5 ? 4 : 5;
         } else {
           int code = (int)(s8)local_16[iVar9];
           if (code >= 1 && code <= 9) {
             (void)TABLE(0x6d0934u, code - 1);
             s32 side = (s8)*mode;
             CALL0980(code, local_14[side], local_8[side], local_8[side == 0]);
             return;
           }
           uVar6 = RNG(9);
           if (uVar6 > 8) goto switchD_006d03f1_default;
           (void)TABLE(0x6d0958u, uVar6);
           uVar5 = local_14[iVar9];
           ++uVar6;
           iVar10 = other;
        }
      }
      CALL0980(uVar6, uVar5, iVar7, iVar10);
    switchD_006d03f1_default:
      param_6 = (u8)(*mode + 1);
      *mode = param_6;
      if ((s8)param_6 >= 2) return;
    } while (1);
  }
  iVar7 = (int)RNG(50000);
  fVar2 = local_10[0];
  /* Original call to __ftol at 0x006d0134. */
  ft = (u32)(long long)(fVar2 * GF(0x968a78));
  if ((s32)ft <= iVar7) return;
  {
    s32 code = (s32)(s8)local_16[0] - 1;
    u32 packed = (u32)local_14[0] | ((u32)local_14[1] << 8);
    if ((u32)code <= 4) {
      (void)CM_GLOBAL(volatile u32, 0x6d0850u + 4u * (u32)code);
      CALL0980(code + 1, packed, param_2, 0);
      return;
    }
    uVar6 = RNG(0xb);
     if (uVar6 > 10) return;
     { u8 mv = GB(0x6d0878u + uVar6); (void)TABLE(0x6d0864u, mv); }
    switch (uVar6) {
     case 0: case 1: case 2: CALL0980(1, packed, param_2, 0); return;
     case 3: case 4: case 5: CALL0980(3, packed, param_2, 0); return;
     case 6: case 7: CALL0980(4, packed, param_2, 0); return;
     case 8: case 9: CALL0980(2, packed, param_2, 0); return;
     case 10: CALL0980(5, packed, param_2, 0); return;
    }
  }
}
