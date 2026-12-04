/* fn_005a76e0 @ 0x005a76e0 (preferred image base 0x00400000).
   Stack args: arg1=[E+4], arg2=[E+8], arg3=[E+0xc]; ret 0xc. */
#include "cmre.h"

/* Callee declarations: explicit original-code boundaries. */
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(void *self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output,
                                   u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third,
                                   u32 date);
extern void CM_STDCALL cm_fn_005a73a0(u32 selector, volatile u8 *output,
                                      u32 threshold, u32 flag);
extern char *cm_fn_0066f4e0(u32 param_1, char *param_2, ...);

void CM_THISCALL cm_fn_005a76e0(void *self, void *arg1, u32 arg2, void *arg3)
{
  u32 v0;
  u32 v1;
  u32 v2;
  u32 v3;
  u32 v4;
  u32 v5;
  u32 v6;
  u32 v7;
  u32 v8;
  u32 v9;
  u32 v10;
  u32 v11;
  u32 v12;
  u8 local_1f4[100];
  u8 local_190[400];

  (void)self;

  if (arg2 == 0) {
    v0 = (u32)cm_fn_00785830(arg1, 0);
    v1 = (u32)cm_fn_00785830(arg1, 1);
    v2 = (u32)cm_fn_00785830(arg1, 2);
    v3 = (u32)cm_fn_00785830(arg1, 3);
    (void)cm_fn_00785830(arg1, 4);
    v5 = (u32)cm_fn_00785830(arg1, 5);
    v8 = (u32)cm_fn_00785830(arg1, 8);
    cm_fn_0053e140(v1, v2, v3, (u32)(char *)local_190, 0x190, 5, v0);
    if (v8 == 0) {
      if (v5 == 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca2c4, (char *)local_190);
      }
      else if (v5 == 1) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca304, 0x64, (char *)local_190);
      }
      else {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca34c, (char *)local_190);
      }
    }
    else {
      if (v5 == 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca388, (char *)local_190);
      }
      else if (v5 == 1) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca3c8, 0x64, (char *)local_190);
      }
      else {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca410, (char *)local_190);
      }
    }
    (void)cm_fn_004ae660(arg3, 0x00de1f64);
    {
      u32 offset = v0 * 110u;
      if (cm_fn_0053e990(offset + CM_GLOBAL(u32, 0x00ae23bc), v1, v2, v3, 0) != 0) {
        cm_fn_004ae8a0(arg3, (const char *)local_190, 0x7da,
                       offset + CM_GLOBAL(u32, 0x00ae23bc));
      }
    }
    return;
  }

  v0 = (u32)cm_fn_00785830(arg1, 0);
  v1 = (u32)cm_fn_00785830(arg1, 1);
  v2 = (u32)cm_fn_00785830(arg1, 2);
  v3 = (u32)cm_fn_00785830(arg1, 3);
  v4 = (u32)cm_fn_00785830(arg1, 4);
  v5 = (u32)cm_fn_00785830(arg1, 5);
  v6 = (u32)cm_fn_00785830(arg1, 6);
  v7 = (u32)cm_fn_00785830(arg1, 7);
  v8 = (u32)cm_fn_00785830(arg1, 8);
  v9 = (u32)cm_fn_00785830(arg1, 9);
  v10 = (u32)cm_fn_00785830(arg1, 10);
  v11 = (u32)cm_fn_00785830(arg1, 11);
  v12 = (u32)cm_fn_00785830(arg1, 12);
  cm_fn_0053e140(v1, v2, v3, (u32)(char *)local_190, 0x190, 1, v0);
  cm_fn_005a73a0(v4, local_1f4, 0x64, 1);
  if (v8 != 0) {
    if (v5 == 0) {
      if (v10 != 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb03c, (char *)local_190,
                       (char *)local_1f4);
      }
      else if (v9 != 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009caf64, (char *)local_190,
                       (char *)local_1f4);
      }
      else if (v7 != 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009cae94, (char *)local_190,
                       (char *)local_1f4);
      }
      else {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009cae0c, (char *)local_190,
                       (char *)local_1f4);
      }
    }
    else if (v5 == 1) {
      if (v6 != 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb1dc, 0x64, (char *)local_190,
                       (char *)local_1f4);
      }
      else {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb120, (char *)local_190,
                       (char *)local_1f4);
      }
    }
    else if (v5 == 2) {
      switch (v4) {
      case 1:
        if (v11 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb930, (char *)local_190);
        }
        else if (v7 != 0) {
          if (v12 != 0) {
            cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb858, (char *)local_190);
          }
          else {
            cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb7d8, (char *)local_190);
          }
        }
        else {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb760, (char *)local_190);
        }
        break;
      case 2:
        if (v7 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb6e8, (char *)local_190);
        }
        else {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb678, (char *)local_190);
        }
        break;
      case 3:
        if (v11 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb4dc, (char *)local_190);
        }
        else if (v7 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb598, (char *)local_190);
        }
        else {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cba00, (char *)local_190);
        }
        break;
      case 4:
        if (v11 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb3f8, (char *)local_190);
        }
        else if (v7 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb310, (char *)local_190);
        }
        else {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cb2a0, (char *)local_190);
        }
        break;
      default:
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009cba00, (char *)local_190);
        break;
      }
    }
    else {
      cm_fn_0066f4e0(0x00de1f64, (char *)0x009cba00, (char *)local_190);
    }
  }
  else {
    if (v5 == 0) {
      if (v10 != 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca6d8, (char *)local_190,
                       (char *)local_1f4);
      }
      else if (v9 != 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca5ec, (char *)local_190,
                       (char *)local_1f4);
      }
      else if (v7 != 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca4cc, (char *)local_190,
                       (char *)local_1f4);
      }
      else {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca44c, (char *)local_190,
                       (char *)local_1f4);
      }
    }
    else if (v5 == 1) {
      if (v6 != 0) {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca8a0, 0x64, (char *)local_190,
                       (char *)local_1f4);
      }
      else {
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca7e8, (char *)local_190,
                       (char *)local_1f4);
      }
    }
    else if (v5 == 2) {
      switch (v4) {
      case 1:
        if (v11 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cacec, (char *)local_190);
        }
        else {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cadbc, (char *)local_190);
        }
        break;
      case 2:
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009cac88, (char *)local_190);
        break;
      case 3:
        if (v11 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009caa98, (char *)local_190);
        }
        else if (v7 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cabb4, (char *)local_190);
        }
        else {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009cab50, (char *)local_190);
        }
        break;
      case 4:
        if (v11 != 0) {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca9c0, (char *)local_190);
        }
        else {
          cm_fn_0066f4e0(0x00de1f64, (char *)0x009ca958, (char *)local_190);
        }
        break;
      default:
        cm_fn_0066f4e0(0x00de1f64, (char *)0x009cadbc, (char *)local_190);
        break;
      }
    }
    else {
      cm_fn_0066f4e0(0x00de1f64, (char *)0x009cadbc, (char *)local_190);
    }
  }

  (void)cm_fn_004ae660(arg3, 0x00de1f64);
  {
    u32 offset = v0 * 110u;
    if (cm_fn_0053e990(offset + CM_GLOBAL(u32, 0x00ae23bc), v1, v2, v3, 0) != 0) {
      cm_fn_004ae8a0(arg3, (const char *)local_190, 0x7da,
                     offset + CM_GLOBAL(u32, 0x00ae23bc));
    }
  }
}
