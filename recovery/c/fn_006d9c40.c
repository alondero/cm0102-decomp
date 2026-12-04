#include "cmre.h"

extern u32 CM_CDECL cm_fn_0090bde0(u8 *, u8 *);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern u32 CM_CDECL cm_fn_00945b00(u32, u32);
extern u32 CM_CDECL cm_fn_00945bfe(u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *, u32, u32);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);

u8 CM_THISCALL cm_fn_006d9c40(u32 self, u32 arg)
{
    union { u32 align; u8 b[0x208]; } local;
    u32 first, second, stream, result, line;
    u8 *a, *b;
    char *text;
    *(u32 *)(local.b) = 0;
    if (!arg) return 0;
    if (*(volatile u8 *)(arg + 12)) {
        first = 0xa15a8c; second = 0xa15a78;
    } else {
        first = 0xa15a60; second = 0xa15a48;
    }
    result = cm_fn_0090bde0((u8 *)0x987da0, (u8 *)first);
    stream = cm_fn_00945b00(result, 0x98f928);
    if (stream) {
        cm_fn_00945bfe((u32)local.b, 4, 1, stream);
        cm_fn_00945bfe((u32)(local.b + 4), 4, 1, stream);
        if (*(u32 *)local.b != 1) {
            cm_fn_00944cff(0xa159b0, 0, 0, local.b + 0x108, local.b + 8);
            a = local.b + 0x108; b = local.b + 8; line = 0xbf6;
            goto error;
        }
        if (*(u32 *)(local.b + 4) == *(volatile u32 *)(arg + 8)) goto found;
        cm_fn_00945a09(stream);
    }
    result = cm_fn_0090bde0((u8 *)0x987da0, (u8 *)second);
    stream = cm_fn_00945b00(result, 0x98f928);
    if (!stream) return 0;
    cm_fn_00945bfe((u32)local.b, 4, 1, stream);
    cm_fn_00945bfe((u32)(local.b + 4), 4, 1, stream);
    if (*(u32 *)local.b != 1) {
        cm_fn_00944cff(0xa159b0, 0, 0, local.b + 8, local.b + 0x108);
        a = local.b + 8; b = local.b + 0x108; line = 0xc11;
        goto error;
    }
    if (*(u32 *)(local.b + 4) != *(volatile u32 *)(arg + 8)) {
        cm_fn_00945a09(stream);
        return 0;
    }
found:
    cm_fn_00946a22((volatile u8 *)stream, *(volatile u32 *)arg, 0);
    result = cm_fn_00945bfe(self + 0x720, 0xe, *(volatile u32 *)(arg + 4), stream);
    *(volatile u16 *)(self + 6) = *(volatile u16 *)(arg + 4);
    cm_fn_00945a09(stream);
    return result != 0;
error:
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, text, a, b, line);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(u32, 0xb67a34) = 0;
    return 0;
}
