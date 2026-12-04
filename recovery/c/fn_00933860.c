#include "cmre.h"

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00933a00(const u8 *, const u8 *);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32, volatile s8 *);
extern u32 CM_CDECL cm_fn_00945bfe(u32, u32, u32, u32);

u32 CM_CDECL cm_fn_00933860(u32 path, u32 name)
{
    u8 scratch[0x204];
    volatile u32 *p;
    u32 stream, result = 0, count, i, pos, changed, value;
    char *text;

    p = (volatile u32 *)(u32)cm_fn_00944cf1(0x416ec);
    if (!p) {
        cm_fn_00944cff(0xad6ab0, 0, 0, scratch + 0x104, scratch + 4);
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, text,
                       scratch + 0x104, scratch + 4, 0x351);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
        return 0;
    }
    stream = (u32)cm_fn_00945b00(path, (volatile s8 *)0x98f928);
    if (!stream) {
        cm_fn_00944c94((void *)p);
        return 0;
    }
    if (cm_fn_00945bfe((u32)p, 12, 1, stream)) {
        changed = 0;
        if (p[0] == 1) {
            p[0] = 3;
            changed = 1;
        }
        if (p[0] == 2) {
            p[0] = 4;
            changed = 1;
        }
        count = changed ? 250 : 1000;
        cm_fn_00945bfe((u32)p + 12, 0x10c, count, stream);
    }
    cm_fn_00945a09(stream);
    value = p[0];
    if (value != 3 && value != 4) {
        cm_fn_00944c94((void *)p);
        return 0;
    }
    i = 0;
    if ((s32)p[2] > 0) {
        pos = (u32)p + 0x10;
        do {
            if (cm_fn_00933a00((const u8 *)name, (const u8 *)(pos + 4)))
                result += *(volatile u32 *)pos;
            count = p[2];
            i++;
            pos += 0x10c;
        } while ((s32)i < (s32)count);
    }
    cm_fn_00944c94((void *)p);
    return result;
}
