#include "cmre.h"
extern u32 CM_THISCALL cm_fn_0048d200(u8 *, s32);
extern u32 CM_CDECL cm_fn_004b01d0(s32);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

static void error(u8 *a, u8 *b) {
    char *s;
    cm_fn_00944cff(0x99b80c, 0, 0, a, b);
    s = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, s, a, b, 0x36e);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(u32, 0xb67a34) = 0;
}

u8 * CM_THISCALL cm_fn_0048cec0(u8 *self) {
    u8 scratch[0x400];
    u8 *p;
    s32 i = -1, n, group;
    int previous = 0;
    u32 v;
    n = *(volatile s32 *)(self + 0x30);
    if (n >= -1) {
        do {
            if (i < -1 || i > n) {
                error(scratch, scratch + 0x100);
                p = (u8 *)0;
            } else if (i == -1) p = self;
            else {
                v = *(volatile u32 *)(self + 0xc);
                p = (u8 *)*(volatile u32 *)(v + (u32)i * 4);
            }
            v = *(volatile u32 *)p;
            if (!((u8 (CM_THISCALL *)(u8 *, u32, u32))*(u32 *)(v + 0x10))(p, 0, 1)) {
                if (p) {
                    if (*(u8 *)(p + 0x43) != 1 || *(u8 *)(p + 0xab) != 0 || i <= -1)
                        return p;
                    i = (s32)((u32)i - 1);
                    previous = 1;
                    n = *(volatile s32 *)(self + 0x30);
                    if (i < -1 || i > n) {
                        error(scratch + 0x200, scratch + 0x300);
                        p = (u8 *)0;
                    } else if (i == -1) p = self;
                    else {
                        v = *(volatile u32 *)(self + 0xc);
                        p = (u8 *)*(volatile u32 *)(v + (u32)i * 4);
                    }
                    group = (s32)cm_fn_004b01d0(*(s16 *)(p + 0x3a));
                    goto scan;
                }
                break;
            }
            n = *(volatile s32 *)(self + 0x30);
            i = (s32)((u32)i + 1);
        } while (i <= n);
    }
    i = *(volatile s32 *)(self + 0x30);
    if (i < -1) {
        error(scratch + 0x100, scratch);
        p = (u8 *)0;
    } else if (i == -1) p = self;
    else {
        v = *(volatile u32 *)(self + 0xc);
        p = (u8 *)*(volatile u32 *)(v + (u32)i * 4);
    }
    group = (s32)cm_fn_004b01d0(*(s16 *)(p + 0x3a));
scan:
    if (group > -1 && i > -1) {
        s32 j = (s32)((u32)i - 1);
        do {
            p = (u8 *)cm_fn_0048d200(self, j);
            if ((s32)cm_fn_004b01d0(*(s16 *)(p + 0x3a)) != group) break;
            i = (s32)((u32)i - 1);
            j = (s32)((u32)j - 1);
        } while (i > -1);
    }
    if (i < -1 || i > *(volatile s32 *)(self + 0x30)) {
        if (previous) error(scratch + 0x100, scratch);
        else error(scratch + 0x300, scratch + 0x200);
        return self;
    }
    if (i == -1) p = self;
    else {
        v = *(volatile u32 *)(self + 0xc);
        p = (u8 *)*(volatile u32 *)(v + (u32)i * 4);
    }
    return p ? p : self;
}
