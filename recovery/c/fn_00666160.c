#include "cmre.h"

extern u32 cm_fn_004afd80(u32, char);
extern void cm_fn_005e8290(const char *, const char *, int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

#define V32(a) (*(volatile u32 *)(a))
#define V8(a) (*(volatile u8 *)(a))

u32 CM_THISCALL cm_fn_00666160(u32 self)
{
    u8 scratch[512];
    u32 p, v, q, line;
    char *msg;
    *(volatile u16 *)(self + 0x3e) = 2;
    p = (u32)cm_fn_00944e46(12);
    V32(self + 0xa7) = p;
    if (!p) {
        cm_fn_00944cff(0x9eaf4c, 0, 0, scratch + 256, scratch);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, msg, scratch + 256, scratch, 0xc1);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
        return 0xffffffff;
    }
    v = cm_fn_004afd80(CM_GLOBAL(u32, 0x9cf65c) * 107u + CM_GLOBAL(u32, 0xae23d0), 0);
    p = V32(self + 0xa7);
    V32(p) = v;
    p = V32(self + 0xa7);
    v = V32(p);
    if (!v) { line = 0xca; goto error; }
    if (!V32(v + 0x53)) {
        v = cm_fn_004afd80(CM_GLOBAL(u32, 0x9cf65c) * 107u + CM_GLOBAL(u32, 0xae23d0), 1);
        p = V32(self + 0xa7);
        V32(p) = v;
        p = V32(self + 0xa7);
        if (!V32(p)) { line = 0xd6; goto error; }
    }
    v = cm_fn_004afd80(CM_GLOBAL(u32, 0x9cf660) * 107u + CM_GLOBAL(u32, 0xae23d0), 0);
    p = V32(self + 0xa7);
    V32(p + 6) = v;
    p = V32(self + 0xa7);
    q = V32(p + 6);
    if (!q) { line = 0xe0; goto error; }
    if (!V32(q + 0x53)) {
        v = cm_fn_004afd80(CM_GLOBAL(u32, 0x9cf660) * 107u + CM_GLOBAL(u32, 0xae23d0), 1);
        p = V32(self + 0xa7);
        V32(p + 6) = v;
        p = V32(self + 0xa7);
        q = V32(p + 6);
        if (!q) { line = 0xec; goto error; }
    }
    if (V32(p) == q) {
        v = cm_fn_004afd80(CM_GLOBAL(u32, 0x9cf660) * 107u + CM_GLOBAL(u32, 0xae23d0), 1);
        p = V32(self + 0xa7);
        V32(p + 6) = v;
        p = V32(self + 0xa7);
        q = V32(p + 6);
        if (!q) { line = 0xf9; goto error; }
        if (V32(p) == q) {
            v = cm_fn_004afd80(CM_GLOBAL(u32, 0x9cf65c) * 107u + CM_GLOBAL(u32, 0xae23d0), 1);
            p = V32(self + 0xa7);
            V32(p) = v;
            p = V32(self + 0xa7);
            if (!V32(p)) { line = 0x105; goto error; }
        }
    }
    V8(p + 4) = 0;
    p = V32(self + 0xa7);
    V8(p + 5) = 0;
    p = V32(self + 0xa7);
    V8(p + 10) = 0;
    p = V32(self + 0xa7);
    V8(p + 11) = 0;
    return 1;
error:
    cm_fn_00944cff(0x9eaf4c, 0, 0, scratch, scratch + 256);
    msg = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, msg, scratch, scratch + 256, line);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(volatile u32, 0xb67a34) = 0;
    return 0;
}
