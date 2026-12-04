/* CM0102 3.9.68 preferred-image VA 0x0075d210 (image base 0x00400000).
   Binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Prologue `mov eax,0x2110 / call 0x00945610` is the compiler stack-probe and
   frame allocation for 0x2110 local bytes (epilogue `add esp,0x2110`); the C
   frame below supplies that storage. `ret 0xc` pops three stack arguments;
   ECX is not read before written, so the entry convention is stdcall. */
#include "cmre.h"

#define G_PERSON_BASE CM_GLOBAL(u32, 0x00ae23b4)
#define G_RECORD_BASE CM_GLOBAL(volatile u32, 0x00ae23bc)
#define G_WORLD_INDEX CM_GLOBAL(s16, 0x00b77c7a)
#define G_MANAGER CM_GLOBAL(u32, 0x00b74430)

extern unsigned long long CM_THISCALL cm_fn_004ae660(u32 self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, u32 name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output,
                                   u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third,
                                   u32 date);
extern unsigned long long CM_CDECL cm_fn_006181d0(u32 arg1, u32 arg2, u32 arg3,
                                                  u32 arg4);
extern u32 CM_CDECL cm_fn_0066f4d0(void);
extern u32 CM_CDECL cm_fn_0066f4e0(u32 dst, u32 fmt, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_007dad20(u32 self, u32 type, u32 id, u32 output,
                                      u32 flag_output);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dst, u32 fmt, ...);

void CM_STDCALL cm_fn_0075d210(u32 a1, u32 a2, u32 a3)
{
  u8 frame[0x2110];
  u32 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
  u32 v12, v13, v14, v15, v16, v17;
  u32 flag, base, recS, recD, off, tab, r2;

  v0 = (u32)cm_fn_00785830(a1, 0);   /* [esp+0x4c] @ S0-4  -> L+0x48 */
  v1 = (u32)cm_fn_00785830(a1, 1);   /* [esp+0x40]        -> L+0x3c */
  v2 = (u32)cm_fn_00785830(a1, 2);   /* [esp+0x3c]        -> L+0x38 */
  v3 = (u32)cm_fn_00785830(a1, 3);   /* [esp+0x44]        -> L+0x40 */
  v4 = (u32)cm_fn_00785830(a1, 4);   /* ebx               -> idx 4 */
  v5 = (u32)cm_fn_00785830(a1, 5);   /* [esp+0x20]        -> L+0x1c */
  v6 = (u32)cm_fn_00785830(a1, 6);   /* [esp+0x1c]        -> L+0x18 */
  v7 = (u32)cm_fn_00785830(a1, 7);   /* [esp+0x18]        -> L+0x14 */
  v8 = (u32)cm_fn_00785830(a1, 8);   /* [esp+0x2c]        -> L+0x28 */
  v9 = (u32)cm_fn_00785830(a1, 9);   /* [esp+0x30]        -> L+0x2c */
  v10 = (u32)cm_fn_00785830(a1, 10); /* [esp+0x28]        -> L+0x24 */
  v11 = (u32)cm_fn_00785830(a1, 11); /* [esp+0x24]        -> L+0x20 */
  v12 = (u32)cm_fn_00785830(a1, 12); /* ebp               -> idx 12 */
  v13 = (u32)cm_fn_00785830(a1, 13); /* edi               -> idx 13 */
  v14 = (u32)cm_fn_00785830(a1, 14); /* [esp+0x48]        -> L+0x44 */
  v15 = (u32)cm_fn_00785830(a1, 15); /* [esp+0x34] @ S0-4 -> L+0x30 */
  v16 = (u32)cm_fn_00785830(a1, 16); /* [esp+0x50]        -> L+0x4c */
  v17 = (u32)cm_fn_00785830(a1, 17); /* [esp+0x34] @ S0   -> L+0x34 */

  /* 0x75d310: person record = [0xae23b4] + idx*581 */
  base = G_PERSON_BASE;
  recS = base + v12 * 581u;
  recD = base + v13 * 581u;

  cm_fn_0053e140(v5, v6, v7, (u32)(frame + 0x5c8), 0x190, 1, v4);
  cm_fn_0053e140(v5, v6, v7, (u32)(frame + 0x8e8), 0x190, 5, v4);
  cm_fn_0053e140(v1, v2, v3, (u32)(frame + 0xa78), 0x190, 1, v0);
  cm_fn_0053e140(v1, v2, v3, (u32)(frame + 0xc08), 0x190, 5, v0);
  cm_fn_0053e140(v9, v10, v11, (u32)(frame + 0x438), 0x190, 1, v8);
  cm_fn_0053e140(v9, v10, v11, (u32)(frame + 0x758), 0x190, 5, v8);

  /* 0x75d421: world slot record at [0xb74c26 + (s16)[0xb77c7a]*0xc0] */
  flag = 0;
  off = (u32)((s32)G_WORLD_INDEX * 3) << 8;
  tab = CM_GLOBAL(u32, 0x00b74c26u + off);
  if (tab != 0) {
    u32 t39 = *(volatile u32 *)(tab + 0x39);
    if (t39 != 0) {
      u32 t53 = *(volatile u32 *)(t39 + 0x53);
      u32 s53 = *(volatile u32 *)(recS + 0x53);
      if (t53 == s53) {
        flag = 1;
      }
    }
    else {
      u32 s53 = *(volatile u32 *)(recS + 0x53);
      u32 t1a = *(volatile u32 *)(tab + 0x1a);
      if (s53 == t1a) {
        flag = 1;
      }
    }
  }

  if (v12 != 0xffffffffu && v15 != 0xffffffffu && v16 != 0xffffffffu &&
      *(volatile u32 *)(recS + 0x53) != 0 && flag != 0) {
    cm_fn_007dad20(G_MANAGER, v15, v16, (u32)(frame + 0x50),
                   (u32)(frame + 0x13));
    goto L_6d3;
  }

  switch (v15 - 1u) {
  case 0:
    if (flag) {
      cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a242ccu);
      goto L_6ce;
    }
    cm_fn_006181d0(*(volatile u32 *)(recS + 0x53), (u32)(frame + 0x244),
                   0x78, 0x16);
    cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a24294u, 0x64,
                   (u32)(frame + 0x244));
    goto L_6ce;
  case 1:
    if (flag) {
      cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a24284u);
      goto L_6ce;
    }
    cm_fn_006181d0(*(volatile u32 *)(recS + 0x53), (u32)(frame + 0x244),
                   0x78, 0x17);
    cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a24250u, 0x64,
                   (u32)(frame + 0x244));
    goto L_6ce;
  case 2:
    if (flag) {
      cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a24238u);
      goto L_6ce;
    }
    cm_fn_006181d0(*(volatile u32 *)(recS + 0x53), (u32)(frame + 0x244),
                   0x78, 0x18);
    cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a24208u, 0x64,
                   (u32)(frame + 0x244));
    goto L_6ce;
  case 3:
    if (flag) {
      cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a241f4u);
      goto L_6ce;
    }
    cm_fn_006181d0(*(volatile u32 *)(recS + 0x53), (u32)(frame + 0x244),
                   0x78, 0x18);
    cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a241bcu, 0x64,
                   (u32)(frame + 0x244));
    goto L_6ce;
  case 4:
    if (flag) {
      cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a241b0u);
    }
    else {
      cm_fn_006181d0(*(volatile u32 *)(recS + 0x53), (u32)(frame + 0x244),
                     0x78, 0x19);
      cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a24184u, 0x64,
                     (u32)(frame + 0x244));
    }
    *(volatile u8 *)(frame + 0x13) = (u8)(cm_fn_0066f4d0() == 8u);
    goto L_6d3;
  case 5:
    if (flag) {
      cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a24174u);
      goto L_6ce;
    }
    cm_fn_006181d0(*(volatile u32 *)(recS + 0x53), (u32)(frame + 0x244),
                   0x78, 0x1a);
    cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a24144u, 0x64,
                   (u32)(frame + 0x244));
    goto L_6ce;
  default:
    if (flag) {
      cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a2413cu);
      goto L_6ce;
    }
    cm_fn_006181d0(*(volatile u32 *)(recS + 0x53), (u32)(frame + 0x244),
                   0x78, 0x1a);
    cm_fn_0066f4e0((u32)(frame + 0x50), 0x00a24110u, 0x64,
                   (u32)(frame + 0x244));
    goto L_6ce;
  }

L_6ce:
  *(volatile u8 *)(frame + 0x13) = 0;

L_6d3:
  if (a2 != 0) {
    if (v17 == 2) {
      if (v14 == 0) {
        s32 s52 = *(volatile s8 *)(recD + 0x52);
        s32 s37 = *(volatile s8 *)(recS + 0x37);
        cm_fn_0066f4e0((u32)(frame + 0xd98), 0x00a59e14u, (u32)s37, (u32)s37,
                       0x64, (u32)s52, (u32)s52, (u32)(recS + 4),
                       (u32)(frame + 0x438), (u32)(recD + 0x38));
      }
      else if (v14 == 1) {
        s32 s52 = *(volatile s8 *)(recS + 0x52);
        s32 s37 = *(volatile s8 *)(recD + 0x37);
        cm_fn_0066f4e0((u32)(frame + 0xd98), 0x00a59f70u, (u32)s37, (u32)s37,
                       (u32)s52, (u32)s52, 0x64, (u32)(frame + 0xa78),
                       (u32)(frame + 0x438), (u32)(recD + 4),
                       (u32)(recS + 0x38));
      }
      else if (v14 == 2) {
        s32 s52 = *(volatile s8 *)(recS + 0x52);
        s32 s37 = *(volatile s8 *)(recD + 0x37);
        cm_fn_0066f4e0((u32)(frame + 0xd98), 0x00a5a080u, (u32)s37, (u32)s37,
                       (u32)s52, (u32)s52, 0x64, (u32)(recD + 4),
                       (u32)(recS + 0x38), (u32)(frame + 0x438),
                       (u32)(frame + 0x5c8), (u32)(frame + 0xc08));
      }
      else {
        s32 s52 = *(volatile s8 *)(recD + 0x52);
        s32 s37 = *(volatile s8 *)(recS + 0x37);
        cm_fn_0066f4e0((u32)(frame + 0xd98), 0x00a5a1ecu, (u32)s37, (u32)s37,
                       0x64, 0x64, (u32)s52, (u32)s52, (u32)(recS + 4),
                       (u32)(frame + 0x5c8), (u32)(frame + 0x438),
                       (u32)(recD + 0x38));
      }
    }
    else {
      cm_fn_00944c9f((u32)(frame + 0xd98), 0x00a5a304u);
    }

    cm_fn_004ae660(a3, (u32)(frame + 0xd98));
    cm_fn_004ae8a0(a3, recS + 0x38, 0x7d5, recS);
    cm_fn_004ae8a0(a3, recS + 4, 0x7d5, recS);
    cm_fn_004ae8a0(a3, recD + 0x38, 0x7d5, recD);
    cm_fn_004ae8a0(a3, recD + 4, 0x7d5, recD);

    r2 = v4 * 110u;
    if (cm_fn_0053e990((u32)G_RECORD_BASE + r2, v5, v6, v7, 0) != 0) {
      cm_fn_004ae8a0(a3, (u32)(frame + 0x5c8), 0x7d7,
                     (u32)G_RECORD_BASE + r2);
      cm_fn_004ae8a0(a3, (u32)(frame + 0x8e8), 0x7d7,
                     (u32)G_RECORD_BASE + r2);
    }
    return;
  }

  cm_fn_0053e140(v5, v6, v7, (u32)(frame + 0x5c8), 0x190, 5, v4);
  if (v17 == 2) {
    s32 s14 = (s32)v14;
    if (s14 >= 0 && s14 <= 1) {
      cm_fn_0066f4e0((u32)(frame + 0xd98), 0x00a59dd4u, (u32)(frame + 0x758));
    }
    else {
      cm_fn_0066f4e0((u32)(frame + 0xd98), 0x00a59d70u, (u32)(frame + 0x8e8),
                     (u32)(frame + 0x758));
    }
  }
  else {
    cm_fn_00944c9f((u32)(frame + 0xd98), 0x00a593a4u);
  }

  cm_fn_004ae660(a3, (u32)(frame + 0xd98));
  r2 = v4 * 110u;
  if (cm_fn_0053e990((u32)G_RECORD_BASE + r2, v5, v6, v7, 0) != 0) {
    cm_fn_004ae8a0(a3, (u32)(frame + 0x8e8), 0x7d7,
                   (u32)G_RECORD_BASE + r2);
  }
  r2 = v8 * 110u;
  if (cm_fn_0053e990((u32)G_RECORD_BASE + r2, v9, v10, v11, 0) != 0) {
    cm_fn_004ae8a0(a3, (u32)(frame + 0x758), 0x7d7,
                   (u32)G_RECORD_BASE + r2);
  }
}
