#include "cmre.h"

extern void cm_fn_005e8290(const char *, const char *, int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

#define D(a) (*(volatile u32 *)(a))

void cm_fn_005dbbd0(void)
{
    u32 scratch[128], *groups = scratch, *items = scratch + 64;
    u32 base = CM_GLOBAL(u32, 0x00ae23d0);
    u32 first = CM_GLOBAL(u32, 0x009cf55c) * 107u + base;
    u32 second = CM_GLOBAL(u32, 0x009cf560) * 107u + base;
    s32 count = (s32)(CM_GLOBAL(u32, 0x00ae235c) - 2u * CM_GLOBAL(u32, 0x00ae2350));
    u32 record = CM_GLOBAL(u32, 0x00ae23b4);
    int n = 0, rated = 0, a = 0, b = 0, i, j, k;
    long double high, low;
    for (i = 0; i < count && n < 36; i++, record += 0x245) {
        u32 p = D(record + 0x57);
        if (p && D(p) == CM_GLOBAL(u32, 0x009cf564)) {
            items[n++] = record;
            p = D(record + 0x69);
            if (p && D(p + 0x38)) rated++;
        }
    }
    if (n != 36) {
        char *text;
        cm_fn_00944cff(0x009cd414, 0, 0, groups, items);
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, groups, items, 0x419);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        return;
    }
    high = CM_GLOBAL(double, 0x0096b1a8);
    low = CM_GLOBAL(double, 0x0096b1a0);
    do {
        for (i = 0; i < 36; i++) {
            u32 p = items[i], q, r;
            if (!p) continue;
            q = D(p + 0x69);
            if (!q) continue;
            r = D(q + 0x38);
            if (!r) continue;
            if (*(double *)(r + 0x23) > high && a < 18)
                groups[18 + a++] = p;
            else if (low > *(double *)(r + 0x23) && b < 18)
                groups[b++] = p;
            else continue;
            items[i] = 0;
        }
        if (rated == a + b) break;
        high -= CM_GLOBAL(double, 0x00968e80);
        low += CM_GLOBAL(double, 0x0096b198);
    } while (1);
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 36; i++) {
            u32 p = items[i];
            if (!p) continue;
            if ((j == 1 || D(p + 0x60) == first) && a < 18)
                groups[18 + a++] = p;
            else if ((j == 1 || D(p + 0x60) == second) && b < 18)
                groups[b++] = p;
            else continue;
            items[i] = 0;
        }
    }
    for (i = 0; i < 36; i++) items[i] = D(groups[i] + 0x60);
    for (i = 0; i < a; i++) D(groups[18 + i] + 0x60) = first;
    for (i = 0; i < b; i++) D(groups[i] + 0x60) = second;
    for (i = 0; i < 35; i++) {
        u32 old = items[i], now = D(groups[i] + 0x60);
        if (now == old) continue;
        for (j = i + 1; j < 36; j++) {
            u32 other = D(groups[j] + 0x60), saved = items[j];
            if (other != saved && now == saved && other == old) {
                D(groups[i] + 0x60) = old;
                D(groups[j] + 0x60) = saved;
                break;
            }
        }
    }
    for (i = 0; i < 36; i++) {
        u32 p = groups[i], saved = items[i];
        if (D(p + 0x60) == saved) continue;
        for (j = 0; j < 36; j++) {
            u32 q, old;
            if (i == j) continue;
            q = groups[j]; old = items[j];
            if (D(q + 0x60) == old) continue;
            for (k = 0; k < 36; k++) {
                u32 r, original, value;
                if (k == i || k == j) continue;
                r = groups[k]; value = D(r + 0x60); original = items[k];
                if (value != original && D(p + 0x60) == old &&
                    D(q + 0x60) == original && value == saved) {
                    D(p + 0x60) = saved;
                    D(q + 0x60) = old;
                    D(r + 0x60) = original;
                    break;
                }
            }
            if (k < 36) break;
        }
    }
}
