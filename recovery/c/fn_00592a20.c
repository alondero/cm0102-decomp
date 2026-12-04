#include "cmre.h"
extern u32 CM_CDECL cm_fn_004afbd0(u32 base, u32 count, u32 wanted);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
#define M32(a) (*(volatile u32 *)(a))
#define M16(a) (*(volatile s16 *)(a))
#define M8(a) (*(volatile s8 *)(a))
u32 CM_THISCALL cm_fn_00592a20(u32 self)
{
    u8 scratch[0x344];
    u32 *list = (u32 *)(scratch + 8);
    u32 p, q, x, n = 0, i = 0, count, off, a = 0;
    s32 limit;
    *(volatile u16 *)(self + 0x3e) = 0x4c;
    p = (u32)cm_fn_00944e46(0x1c8);
    M32(self + 0xa7) = p;
    if (!p) {
        char *s;
        cm_fn_00944cff(0x9c8158, 0, 0, scratch + 0x244, scratch + 0x144);
        s = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, s, scratch + 0x244, scratch + 0x144, 0x148);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
        return 0xffffffff;
    }
    x = CM_GLOBAL(volatile u32, 0xae2350);
    p = CM_GLOBAL(volatile u32, 0xae23b4);
    limit = (s32)(CM_GLOBAL(volatile u32, 0xae235c) - x * 2);
    if (limit > 0) {
        do {
            q = M32(p + 0x57);
            if (q) {
                x = M32(q);
                if (x == CM_GLOBAL(volatile u32, 0x9cf800) ||
                    x == CM_GLOBAL(volatile u32, 0x9cf808) ||
                    x == CM_GLOBAL(volatile u32, 0x9cf7fc) ||
                    x == CM_GLOBAL(volatile u32, 0x9cf804) ||
                    x == CM_GLOBAL(volatile u32, 0x9cf7f4)) {
                    if ((u16)n == 80) break;
                    a = (u32)(s32)(s16)n;
                    n++;
                    list[a] = p;
                }
            }
            i++;
            p += 0x245;
            a = (u32)(s32)(s16)i;
        } while ((s32)a < limit);
    }
    cm_fn_004afbd0((u32)list, n, 44);
    for (i = 0; i < 44; i++) {
        x = list[i];
        M32(M32(self + 0xa7) + i * 6) = x;
        *(volatile u8 *)(M32(self + 0xa7) + i * 6 + 4) = 0;
        *(volatile u8 *)(M32(self + 0xa7) + i * 6 + 5) = 0;
    }
    count = 44;
    for (n = 0; n < 3; n++) {
        s32 total = (s32)CM_GLOBAL(volatile u32, 0xae235c);
        p = CM_GLOBAL(volatile u32, 0xae23b4);
        i = 0;
        off = count * 6;
        if (total > 0) do {
            q = M32(p + 0x57);
            if (q && M32(q) == (n == 0 ? CM_GLOBAL(volatile u32, 0x9cf7f8) : CM_GLOBAL(volatile u32, 0x9cf7e8)) &&
                (n == 0 || (n == 1 ? M8(p + 0x5f) > 4 : M8(p + 0x5f) < 5)) &&
                (s32)count < M16(self + 0x3e)) {
                count++;
                M32(M32(self + 0xa7) + off) = p;
                *(volatile u8 *)(M32(self + 0xa7) + off + 4) = n != 0;
                *(volatile u8 *)(M32(self + 0xa7) + off + 5) = 0;
                off += 6;
                if ((s32)count == M16(self + 0x3e)) break;
            }
            total = (s32)CM_GLOBAL(volatile u32, 0xae235c);
            i++;
            p += 0x245;
        } while ((s32)(s16)i < total);
    }
    return (s32)count == M16(self + 0x3e);
}
