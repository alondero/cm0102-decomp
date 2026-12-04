/* Preferred-image VA 0x007d9720, image base 0x00400000.
   Original instructions at VAs below from pinned CM0102 3.9.68 binary
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   ABI findings (from original instructions, same pinned binary):
   - 0x007d9821 `mov ecx,esi` before `call 0x4a2b10` at 0x007d9823: ECX is the
     receiver -> CM_THISCALL with self first (3 stack args at 0x007d9816..9820).
   - 0x007d99a7 `mov ecx,esi` before `call 0x4a4dc0` at 0x007d99a9, and
     0x007d9d99/0x007d9eae `mov ecx,ebp` before `call 0x4a3ee0`: CM_THISCALL.
   - cm_fn_0066f4e0 takes a variable push count at its call sites (4 pushes
     0x007d982c..9837, 2 at 0x007d98c1..98c2, 3 at 0x007d9951..9956), so it is
     declared variadic to reproduce the exact pushed argument list per site.
   - 0x007d9800 `mov ax,[0xb74362]` keeps the upper 16 bits of arg1 (EAX). */
#include "cmre.h"

#define DAT_00a14f84 CM_GLOBAL(u8, 0x00a14f84)
#define DAT_00a78880 CM_GLOBAL(u8, 0x00a78880)
#define DAT_00adadfc CM_GLOBAL(u32, 0x00adadfc)
#define DAT_00ae23bc CM_GLOBAL(u32, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b74362 CM_GLOBAL(u16, 0x00b74362)
#define DAT_00b74368 CM_GLOBAL(u8, 0x00b74368)

extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, ...);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_CDECL cm_fn_006697c0(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, ...);
extern u32 CM_CDECL cm_fn_009464f0(u32, ...);
extern u32 CM_THISCALL cm_fn_004a2b10(u32 self, u32, u32, u32);
extern u32 * CM_CDECL cm_fn_0090c310(u32, u32);
extern u32 CM_CDECL cm_fn_0053dba0(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004a4dc0(u32 self, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004a3ee0(u32 self, u32, u32, u32, u32, u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);

/* repne scasb length including the terminating NUL (original ECX after `not`). */
static u32 cm_sc_count(const u8 *s)
{
    u32 n = 0;
    while (s[n] != 0) n++;
    return n + 1;
}

/* rep movsd / rep movsb copy of n bytes. */
static void cm_sc_copy(u8 *dst, const u8 *src, u32 n)
{
    u32 i = 0;
    while (i < (n >> 2) * 4) { *(u32 *)(dst + i) = *(const u32 *)(src + i); i += 4; }
    while (i < n) { dst[i] = src[i]; i++; }
}

/* Pad with spaces to `target` chars and NUL-terminate (original pad loops). */
static void cm_pad(u8 *buf, u32 target)
{
    u32 len = cm_sc_count(buf) - 1;
    u32 i;
    if (len < target) for (i = len; i < target; i++) buf[i] = 0x20;
    buf[target] = 0;
}

/* Append src (including NUL) over the NUL at the end of the global string. */
static void cm_append(u8 *dst, const u8 *src)
{
    u32 n = cm_sc_count(src);
    u32 d = cm_sc_count(dst);
    cm_sc_copy(dst + d - 1, src, n);
}

u32 cm_fn_007d9720(u32 arg1, u32 arg2, u32 arg3)
{
    u8 scr[0xac8];
    u32 iVar2, stats, ebpv, count, counter, arr, ret4a4d, loopc;
    u8 al;

#define S_LOOP  (*(u32 *)(scr + 0x00))
#define S_COUNT (*(u32 *)(scr + 0x04))
#define S_CTR   (*(u32 *)(scr + 0x08))
#define S_STATS (*(u32 *)(scr + 0x0c))
#define S_IVAR2 (*(u32 *)(scr + 0x10))
#define S_ARR   (*(u32 *)(scr + 0x14))

    /* 007d972d/007d9735/007d973a */
    iVar2 = *(u32 *)(DAT_00adadfc + (u32)((s32)*(u32 *)arg1) * 4);
    S_IVAR2 = iVar2;
    if (iVar2 == 0) {
        /* 007d9745..007d975c */
        cm_fn_00944cff(0xa78a50u, 0, 0, (void *)(scr + 0xe0), (void *)(scr + 0x1e0));
        /* 007d9772..007d97ca */
        {
            char *r = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0u, 0x9870e8u, (u32)r,
                           (u32)(scr + 0xe0), (u32)(scr + 0x1e0), 0x5b6u);
        }
        cm_fn_005e8290((const char *)0x9870e0u, (const char *)0xae24d0u, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    /* 007d977b/007d9780 */
    stats = *(u32 *)(iVar2 + 8);
    S_STATS = stats;
    if (stats == 0) {
        /* 007d9786..007d979d */
        cm_fn_00944cff(0xa78a50u, 0, 0, (void *)(scr + 0x1e0), (void *)(scr + 0xe0));
        /* 007d97b3..007d97ca */
        {
            char *r = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0u, 0x9870e8u, (u32)r,
                           (u32)(scr + 0x1e0), (u32)(scr + 0xe0), 0x5beu);
        }
        cm_fn_005e8290((const char *)0x9870e0u, (const char *)0xae24d0u, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    /* 007d97f4..007d9807: mov ax,[0xb74362] keeps upper 16 bits of arg1. */
    cm_fn_006697c0((arg1 & 0xffff0000u) | (u32)DAT_00b74362, arg1,
                   (u32)(scr + 0x18), 0xc8u);
    /* 007d9816..007d9823: mov ecx,esi before the call. */
    cm_fn_004a2b10(stats, arg2, 0xde1f64u, 0x7d0u);
    /* 007d9828..007d983c */
    cm_fn_0066f4e0(0xb74368u, 0xa791a4u, (u32)(scr + 0x18), 0xde1f64u);

    /* 007d9841: ebp = [esp+0xb0c] (arg3). */
    ebpv = arg3;
    cm_fn_009464f0(ebpv, 0xa78950u);
    cm_fn_009464f0(ebpv, 0x99cae4u);
    cm_fn_009464f0(ebpv, 0xb74368u);
    cm_fn_009464f0(ebpv, 0x99cae4u);
    cm_fn_009464f0(ebpv, 0xa78950u);
    cm_fn_009464f0(ebpv, 0x99cae4u);
    cm_fn_009464f0(ebpv, 0x99cae4u);

    /* 007d98aa: al = low byte of arg2. */
    al = (u8)arg2;
    if (al == 2) {
        cm_fn_0066f4e0((u32)(scr + 0x18), 0xa78490u);
    } else if (al == 5) {
        cm_fn_0066f4e0((u32)(scr + 0x18), 0xa7845cu);
    } else if (al == 0x11) {
        cm_fn_0066f4e0((u32)(scr + 0x18), 0xa78434u);
    } else if (al == 0x0c) {
        cm_fn_0066f4e0((u32)(scr + 0x18), 0xa7843cu);
    } else {
        u32 n = cm_sc_count(&DAT_00a14f84);
        cm_sc_copy(scr + 0x18, &DAT_00a14f84, n);
    }

    /* 007d9935..007d9956 */
    {
        u32 fmt = (*(u8 *)(iVar2 + 0x42) == 4) ? 0xa79150u : 0xa790fcu;
        cm_fn_0066f4e0(0xb74368u, fmt, (u32)(scr + 0x18));
    }
    cm_fn_009464f0(ebpv, 0xb74368u);
    cm_fn_009464f0(ebpv, 0x99cae4u);
    cm_fn_009464f0(ebpv, 0xa790b0u);
    cm_fn_009464f0(ebpv, 0x99cae4u);

    /* 007d9993..007d99b6: mov ecx,esi (stats) before the thiscall. */
    ret4a4d = cm_fn_004a4dc0(stats, arg2, (u32)(scr + 0x04), 0x1eu, 0xffffffffu);
    count = S_COUNT;
    arr = ret4a4d;
    S_ARR = arr;

    if (count == 0) {
        /* 007d9ff1..007da01c */
        cm_fn_0066f4e0(0xb74368u, 0xa7909cu);
        cm_fn_009464f0(ebpv, 0xb74368u);
        cm_fn_009464f0(ebpv, 0x99cae4u);
        goto finish;
    }

    counter = 0;
    S_CTR = 0;
    if ((s32)count > 0) {
        S_LOOP = arr + 4;
        for (;;) {
            u32 pid;
            /* 007d99d5..007d99de */
            pid = *(u32 *)S_LOOP;
            if (pid == 0xffffffffu) {
                /* 007d9fd7 (via 007d9fd7 target) */
                counter++;
                S_LOOP += 0x2d;
                S_CTR = counter;
                if ((s32)counter < (s32)count) continue;
                break;
            }
            {
                u32 ebp2;
                /* 007d99e4..007d9a00 */
                ebp2 = DAT_00ae23bc + pid * 0x6eu;
                DAT_00b74368 = 0;
                {
                    u32 *np = cm_fn_0090c310(counter + 1, 0xffffffffu);
                    u32 n = cm_sc_count((const u8 *)np);
                    cm_sc_copy(scr + 0x18, (const u8 *)np, n);
                }
                /* 007d9a2b..007d9ac9: pad to 4 */
                cm_pad(scr + 0x18, 4);
                /* 007d9ac9: append name and 0xa78880 to global */
                cm_append(&DAT_00b74368, scr + 0x18);
                cm_append(&DAT_00b74368, &DAT_00a78880);
                /* 007d9b22..007d9b29 */
                cm_fn_0053dba0(ebp2, (u32)(scr + 0x18), 0xc8u, 1u);
                /* 007d9b39..007d9c24: pad to 0x19, append */
                cm_pad(scr + 0x18, 0x19u);
                cm_append(&DAT_00b74368, scr + 0x18);
                cm_append(&DAT_00b74368, &DAT_00a78880);
                /* 007d9c1b..007d9c89 */
                if (*(u8 *)(S_IVAR2 + 0x42) == 4) {
                    u32 p = *(u32 *)(ebp2 + 0x1a);
                    if (p == 0) scr[0x18] = 0;
                    else {
                        u32 n = cm_sc_count((const u8 *)(p + 0x38));
                        cm_sc_copy(scr + 0x18, (const u8 *)(p + 0x38), n);
                    }
                } else {
                    u32 p = *(u32 *)(ebp2 + 0x39);
                    if (p == 0) scr[0x18] = 0;
                    else {
                        u32 n = cm_sc_count((const u8 *)(p + 0x38));
                        cm_sc_copy(scr + 0x18, (const u8 *)(p + 0x38), n);
                    }
                }
                /* 007d9c8f..007d9d2d: pad to 0x19, append */
                cm_pad(scr + 0x18, 0x19u);
                cm_append(&DAT_00b74368, scr + 0x18);
                cm_append(&DAT_00b74368, &DAT_00a78880);
                /* 007d9d38: ebp = S_STATS (stats pointer) */
                ebpv = S_STATS;
                /* 007d9d54..007d9d9c */
                cm_fn_004a3ee0(ebpv, S_LOOP - 4, 1u, (u32)(scr + 0x18), 0xc8u, 1u);
                /* 007d9da1..007d9e3f: pad to 7, append */
                cm_pad(scr + 0x18, 7u);
                cm_append(&DAT_00b74368, scr + 0x18);
                cm_append(&DAT_00b74368, &DAT_00a78880);
                /* 007d9e4a..007d9eb0 */
                cm_fn_004a3ee0(ebpv, S_LOOP - 4, arg2, (u32)(scr + 0x18), 0xc8u, 1u);
                /* 007d9eb5..007d9f53: pad to 5, append */
                cm_pad(scr + 0x18, 5u);
                cm_append(&DAT_00b74368, scr + 0x18);
                cm_append(&DAT_00b74368, &DAT_00a78880);
                /* 007d9fab..007d9fc1: esi = arg3 */
                loopc = arg3;
                cm_fn_009464f0(loopc, 0xb74368u);
                cm_fn_009464f0(loopc, 0x99cae4u);
                /* 007d9fce..007d9fe9: ebp = arg3, esi = S_ARR, loop increment */
                ebpv = loopc;
                arr = S_ARR;
                counter++;
                S_LOOP += 0x2d;
                S_CTR = counter;
                if ((s32)counter >= (s32)count) break;
            }
        }
    }

finish:
    /* 007da01f..007da023 */
    if (arr != 0) cm_fn_009452ca(arr);
    /* 007da02c..007da058: ebp = arg3 */
    cm_fn_009464f0(arg3, 0x99cae4u);
    cm_fn_009464f0(arg3, 0x99cae4u);
    cm_fn_009464f0(arg3, 0x9a7d28u, 0x9f1308u);
    return 1;
}
