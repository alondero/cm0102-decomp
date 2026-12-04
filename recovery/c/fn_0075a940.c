#include "cmre.h"

extern void CM_CDECL cm_fn_00945610(void);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern u32 CM_CDECL cm_fn_0053e140(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005461b0(u32,u32,s32,...);
extern unsigned long long CM_CDECL cm_fn_006181d0(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern u32 CM_CDECL cm_fn_0066f4d0(void);
extern u32 CM_THISCALL cm_fn_007dad20(u32,volatile u8,u16,volatile u32,volatile u32);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *,u32);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32,const char *,u32,u32);
extern u32 CM_CDECL cm_fn_0053e990(u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);

/* Preferred-image VA 0x0075a940; image base 0x00400000; SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Stack base B is ESP after the four saved-register pushes; scratch begins
   at B+0x10.  All [esp+disp] accesses below are translated to those offsets. */
void CM_STDCALL cm_fn_0075a940(u32 a1, u32 a2, u32 a3)
{
    union { u8 b[0x4574]; u32 w[0x4574/4]; } s;
    u32 v0, v8, mul, same, obj53, sel, p, pc, ch, ch2, x, dest, fmt, person_offset;
    s32 flag2;
    u8 flag3, cl;
    u32 o = a1;

    v0  = (u32)cm_fn_00785830((void *)o, 0u);
    s.w[0x14/4] = (u32)cm_fn_00785830((void *)o, 1u);
    s.w[0x10/4] = (u32)cm_fn_00785830((void *)o, 2u);
    s.w[0x0c/4] = (u32)cm_fn_00785830((void *)o, 3u);
    s.w[0x30/4] = (u32)cm_fn_00785830((void *)o, 4u);
    s.w[0x24/4] = (u32)cm_fn_00785830((void *)o, 5u);
    s.w[0x1c/4] = (u32)cm_fn_00785830((void *)o, 6u);
    s.w[0x28/4] = (u32)cm_fn_00785830((void *)o, 7u);
    v8  = (u32)cm_fn_00785830((void *)o, 8u);
    s.w[0x3c/4] = (u32)cm_fn_00785830((void *)o, 9u);
    s.w[0x18/4] = (u32)cm_fn_00785830((void *)o, 0xau);
    s.w[0x04/4] = (u32)cm_fn_00785830((void *)o, 0xbu);
    s.w[0x08/4] = (u32)cm_fn_00785830((void *)o, 0xcu);
    (void)cm_fn_00785830((void *)o, 0xdu);
    s.w[0x4c/4] = (u32)cm_fn_00785830((void *)o, 0xeu);
    s.w[0x2c/4] = (u32)cm_fn_00785830((void *)o, 0xfu);
    s.w[0x44/4] = (u32)cm_fn_00785830((void *)o, 0x10u);
    s.w[0x38/4] = (u32)cm_fn_00785830((void *)o, 0x11u);
    s.w[0x40/4] = (u32)cm_fn_00785830((void *)o, 0x12u);
    s.w[0x34/4] = (u32)cm_fn_00785830((void *)o, 0x13u);
    s.w[0x48/4] = (u32)cm_fn_00785830((void *)o, 0x14u);
    s.w[0x20/4] = (u32)cm_fn_00785830((void *)o, 0x15u);

    o = CM_GLOBAL(u32, 0x00ae23b4);
    mul = v8 + v8 * 8u;
    mul <<= 4;
    mul += v8;
    mul = v8 + mul * 4u;                 /* 0x245 * v8 */
    o += mul;

    cm_fn_0053e140(s.w[0x14/4], s.w[0x10/4], s.w[0x0c/4],
                   (u32)(void *)(s.b + 0x50), 0x190, 1, v0);
    cm_fn_0053e140(s.w[0x14/4], s.w[0x10/4], s.w[0x0c/4],
                   (u32)(void *)(s.b + 0x94c), 0x190, 5, v0);
    cm_fn_0053e140(s.w[0x24/4], s.w[0x1c/4], s.w[0x28/4],
                   (u32)(void *)(s.b + 0x5c8), 0x190, 5, s.w[0x30/4]);
    flag3 = (u8)cm_fn_005461b0(s.w[0x4c/4], (u32)(void *)(s.b + 0x758), 0xc8, 1);
    s.b[3] = flag3;

    sel = CM_GLOBAL(u32, 0x00b74c26u + (u32)((s32)(s16)CM_GLOBAL(s16, 0x00b77c7a) * 768));
    same = 0;
    if (sel) {
        p = CM_GLOBAL(u32, sel + 0x39);
        if (p) {
            if (CM_GLOBAL(u32, p + 0x53) ==
                CM_GLOBAL(u32, mul + CM_GLOBAL(u32, 0x00ae23b4) + 0x53)) same = 1;
        } else {
            if (CM_GLOBAL(u32, mul + CM_GLOBAL(u32, 0x00ae23b4) + 0x53) ==
                CM_GLOBAL(u32, sel + 0x1a)) same = 1;
        }
    }
    if (v8 != 0xffffffffu && s.w[0x04/4] != 0xffffffffu &&
        s.w[0x08/4] != 0xffffffffu &&
        CM_GLOBAL(u32, mul + CM_GLOBAL(u32, 0x00ae23b4) + 0x53) && same) {
        cm_fn_007dad20(CM_GLOBAL(u32, 0x00b74430), (u8)s.w[0x04/4],
                       (u16)s.w[0x08/4], (u32)(void *)(s.b + 0x1e0),
                       (u32)(void *)(s.b + 2));
        flag2 = (s32)(s8)s.b[2];
        goto label_adb2;
    }

    x = s.w[0x04/4] - 1;
    if (!same)
        obj53 = CM_GLOBAL(u32, mul + CM_GLOBAL(u32, 0x00ae23b4) + 0x53);
    if (x > 5) {
        fmt = same ? 0xa2413cu : 0xa24110u;
        goto label_generic_kind1a;
    }
    switch (x) {
    case 0: fmt = same ? 0xa242ccu : 0xa24294u; goto label_generic_kind16;
    case 1: fmt = same ? 0xa24284u : 0xa24250u; goto label_generic_kind17;
    case 2: fmt = same ? 0xa24238u : 0xa24208u; goto label_generic_kind18;
    case 3: fmt = same ? 0xa241f4u : 0xa241bcu; goto label_generic_kind18;
    case 4:
        if (same) {
            cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e0), 0xa241b0u);
            flag2 = (cm_fn_0066f4d0() == 8);
        } else {
            cm_fn_006181d0(obj53, (u32)(void *)(s.b + 0x3d4), 0x78, 0x19);
            cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e0), 0xa24184u, 0x64u,
                           (u32)(void *)(s.b + 0x3d4));
            flag2 = (cm_fn_0066f4d0() == 8);
        }
        s.b[2] = (u8)flag2;
        goto label_adb2;
    default: fmt = same ? 0xa24174u : 0xa24144u; goto label_generic_kind1a;
    }
label_generic_kind16: if (!same) cm_fn_006181d0(obj53, (u32)(void *)(s.b + 0x3d4), 0x78, 0x16); goto label_generic;
label_generic_kind17: if (!same) cm_fn_006181d0(obj53, (u32)(void *)(s.b + 0x3d4), 0x78, 0x17); goto label_generic;
label_generic_kind18: if (!same) cm_fn_006181d0(obj53, (u32)(void *)(s.b + 0x3d4), 0x78, 0x18); goto label_generic;
label_generic_kind1a: if (!same) cm_fn_006181d0(obj53, (u32)(void *)(s.b + 0x3d4), 0x78, 0x1a);
label_generic:
    if (same) {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e0), fmt);
    } else {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e0), fmt, 0x64u,
                       (u32)(void *)(s.b + 0x3d4));
    }
    flag2 = 0;
    s.b[2] = 0;

label_adb2:
    if (a2 == 0) goto label_b332;

    x = s.w[0x2c/4];
    if (x == 0) goto label_s15_0;
    if (x == 1) goto label_s15_1;
    if (x == 2) goto label_s15_2;
    goto label_b22a;

label_s15_2:
    if (s.w[0x48/4]) {
        ch = s.w[0x34/4];
        if (ch == 1 || ch == 2 || ch == 3) {
            cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa586fcu,
                (u32)(s32)*(s8 *)(void *)(o + 0x37),
                (u32)(s32)*(s8 *)(void *)(o + 0x37),
                (u32)(void *)(s.b + 0x50), (u32)(o + 4));
            goto label_b22a;
        }
    }
    if ((s32)s.w[0x44/4] > 0x19) {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa58688u,
                       (u32)(void *)(s.b + 0x50));
        goto label_b22a;
    }
    cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa585c8u,
        (u32)(s32)*(s8 *)(void *)(o + 0x37),
        (u32)(s32)*(s8 *)(void *)(o + 0x37),
        (u32)(void *)(s.b + 0x50), (u32)(o + 4));
    goto label_b22a;

label_s15_1:
    ch = s.w[0x34/4];
    if (ch == 1 || ch == 2) {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa58520u,
            (u32)(s32)*(s8 *)(void *)(o + 0x37),
            (u32)(s32)*(s8 *)(void *)(o + 0x37),
            (u32)(void *)(s.b + 0x50), (u32)(o + 4));
    }
    ch = s.w[0x38/4];
    if ((s32)ch < 0x15) {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa58490u,
                       (u32)(void *)(s.b + 0x50));
    } else if ((s32)ch > 0x22) {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa58414u,
                       (u32)(void *)(s.b + 0x50));
    } else {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa58520u,
            (u32)(s32)*(s8 *)(void *)(o + 0x37),
            (u32)(s32)*(s8 *)(void *)(o + 0x37),
            (u32)(void *)(s.b + 0x50), (u32)(o + 4));
    }
    goto label_b22a;

label_s15_0:
    cl = (u8)s.w[0x3c/4];
    if (cl & 1) {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0x31ec), 0xa58308u,
            (u32)flag2, (u32)flag2,
            (u32)(s32)*(s8 *)(void *)(o + 0x52),
            (u32)(s32)*(s8 *)(void *)(o + 0x52),
            (u32)(void *)(s.b + 0x1e0), (u32)(void *)(s.b + 0x50),
            (u32)(o + 0x38));
        goto label_b0b2;
    }
    if (cl & 4) {
        pc = *(u32 *)(void *)(o + 0x69);
        ch2 = *(s8 *)(void *)(pc + 0x37);
        cm_fn_0066f4e0((u32)(void *)(s.b + 0x31ec), 0xa581b0u,
            (u32)(s32)*(s8 *)(void *)(o + 0x52),
            (u32)(s32)*(s8 *)(void *)(o + 0x52),
            (u32)(s32)ch2, (u32)(s32)ch2,
            (u32)flag2, (u32)flag2,
            (u32)(o + 0x38), (u32)(void *)(s.b + 0x50),
            (u32)(pc + 4), (u32)(void *)(s.b + 0x1e0));
        goto label_b0b2;
    }
    x = s.w[0x18/4];
    pc = *(u32 *)(void *)(o + 0x69);
    ch2 = *(s8 *)(void *)(pc + 0x37);
    ch = *(s8 *)(void *)(o + 0x52);
    if (x == 0) {
        s.w[0x08/4] = (u32)(s32)ch2;
        cm_fn_0066f4e0((u32)(void *)(s.b + 0x31ec), 0xa57c24u, 0x64u,
            (u32)(s32)ch2, (u32)(s32)ch2,
            (u32)(s32)ch, (u32)(s32)ch,
            (u32)flag2, (u32)flag2,
            (u32)(void *)(s.b + 0x50), (u32)(pc + 4),
            (u32)(o + 0x38), (u32)(void *)(s.b + 0x1e0),
            (u32)(void *)(s.b + 0x5c8));
    } else if (x == 1) {
        s.w[0x04/4] = (u32)flag2;
        cm_fn_0066f4e0((u32)(void *)(s.b + 0x31ec), 0xa57dd4u,
            (u32)flag2, (u32)flag2,
            (u32)(s32)ch, (u32)(s32)ch,
            (u32)(s32)(s8)s.b[3], (u32)(s32)(s8)s.b[3],
            (u32)(s32)ch2, (u32)(s32)ch2,
            (u32)(void *)(s.b + 0x1e0), (u32)(o + 0x38),
            (u32)(void *)(s.b + 0x758), (u32)(void *)(s.b + 0x50),
            (u32)(pc + 4), (u32)(void *)(s.b + 0x5c8));
    } else {
        s.w[0x04/4] = (u32)flag2;
        s.w[0x08/4] = (u32)(s32)ch2;
        cm_fn_0066f4e0((u32)(void *)(s.b + 0x31ec), 0xa57f98u,
            (u32)flag2, (u32)flag2,
            (u32)(s32)ch, (u32)(s32)ch,
            (u32)(s32)(s8)s.b[3], (u32)(s32)(s8)s.b[3],
            (u32)(s32)ch2, (u32)(s32)ch2,
            (u32)(s32)ch, (u32)(s32)ch,
            (u32)(void *)(s.b + 0x1e0), (u32)(o + 0x38),
            (u32)(void *)(s.b + 0x758), (u32)(void *)(s.b + 0x50),
            (u32)(pc + 4), (u32)(o + 0x38),
            (u32)(void *)(s.b + 0x5c8), (u32)(void *)(s.b + 0x50));
    }

label_b0b2:
    if (!s.w[0x40/4]) {
        cm_fn_00944c9f((u32)(void *)(s.b + 0xadc), 0x991944u,
                       (u32)(void *)(s.b + 0x31ec));
        goto label_b22a;
    }
    x = s.w[0x40/4];
    if (CM_GLOBAL(u32, 0x00ae23bc) + v0 * 110 ==
        CM_GLOBAL(u32, 0x00b74c26u + (u32)((s32)(s16)CM_GLOBAL(s16, 0x00b77c7a) * 768))) {
        if (x == 3) {
            cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e64), 0xa56dd4u);
        } else if (x == 2) {
            if (s.w[0x20/4]) {
                cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e64), 0xa57bc8u,
                               (u32)(void *)(s.b + 0x50));
            } else {
                cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e64), 0xa57b3cu,
                               (u32)(void *)(s.b + 0x50));
            }
        } else if (x == 1) {
            cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e64), 0xa57adcu, 0x64u,
                           (u32)(void *)(s.b + 0x50));
        }
    } else {
        if (x == 1) {
            cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e64), 0xa57928u, 0x64u, 0x64u,
                (u32)(void *)(s.b + 0x5c8), (u32)(void *)(s.b + 0x50));
        } else if (x == 2) {
            cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e64),
                s.w[0x20/4] ? 0xa57a60u : 0xa579b0u, 0x64u, 0x64u,
                (u32)(void *)(s.b + 0x5c8), (u32)(void *)(s.b + 0x50));
        } else if (x == 3) {
            cm_fn_0066f4e0((u32)(void *)(s.b + 0x1e64), 0xa56c58u,
                (u32)(s32)*(s8 *)(void *)(o + 0x37),
                (u32)(s32)*(s8 *)(void *)(o + 0x37),
                (u32)(o + 0x38), (u32)(void *)(s.b + 0x5c8));
        }
    }
    cm_fn_00944c9f((u32)(void *)(s.b + 0xadc), 0x991948u,
                   (u32)(void *)(s.b + 0x31ec), (u32)(void *)(s.b + 0x1e64));
    goto label_b22a;

label_b332:
    cm_fn_0053e140(s.w[0x14/4], s.w[0x10/4], s.w[0x0c/4],
                   (u32)(void *)(s.b + 0x50), 0x190, 5, v0);
    x = s.w[0x2c/4];
    if (x == 0) {
        if (s.w[0x18/4]) {
            cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa57878u,
                           (u32)(void *)(s.b + 0x50));
        } else {
            cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa57838u,
                           (u32)(void *)(s.b + 0x50));
        }
    } else if (x == 1) {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa578b0u,
                       (u32)(void *)(s.b + 0x50));
    } else if (x == 2) {
        cm_fn_0066f4e0((u32)(void *)(s.b + 0xadc), 0xa578e8u,
                       (u32)(void *)(s.b + 0x50));
    }
    cm_fn_004ae660((void *)a3, (u32)(void *)(s.b + 0xadc));
    person_offset = v0 * 110u;
    dest = CM_GLOBAL(volatile u32, 0x00ae23bc) + person_offset;
    if (cm_fn_0053e990(dest, s.w[0x14/4], s.w[0x10/4], s.w[0x0c/4], 0)) {
        cm_fn_004ae8a0(a3, (const char *)(s.b + 0x50), 0x7d7,
                       CM_GLOBAL(volatile u32, 0x00ae23bc) + person_offset);
    }
    return;

label_b22a:
    cm_fn_004ae660((void *)a3, (u32)(void *)(s.b + 0xadc));
    cm_fn_004ae8a0(a3, (const char *)(o + 0x38), 0x7d5, o);
    cm_fn_004ae8a0(a3, (const char *)(o + 4), 0x7d5, o);
    person_offset = v0 * 110u;
    dest = CM_GLOBAL(volatile u32, 0x00ae23bc) + person_offset;
    if (cm_fn_0053e990(dest, s.w[0x14/4], s.w[0x10/4], s.w[0x0c/4], 0)) {
        cm_fn_004ae8a0(a3, (const char *)(s.b + 0x50), 0x7d7,
                       CM_GLOBAL(volatile u32, 0x00ae23bc) + person_offset);
        cm_fn_004ae8a0(a3, (const char *)(s.b + 0x94c), 0x7d7,
                       CM_GLOBAL(volatile u32, 0x00ae23bc) + person_offset);
    }
    person_offset = s.w[0x30/4] * 110u;
    dest = CM_GLOBAL(volatile u32, 0x00ae23bc) + person_offset;
    if (cm_fn_0053e990(dest, s.w[0x24/4], s.w[0x1c/4], s.w[0x28/4], 0)) {
        cm_fn_004ae8a0(a3, (const char *)(s.b + 0x5c8), 0x7d7,
                       CM_GLOBAL(volatile u32, 0x00ae23bc) + person_offset);
    }
}
