#include "cmre.h"

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *, const char *, int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern _Noreturn void CM_CDECL cm_fn_00945934(u32);

void CM_CDECL cm_fn_00521f10(u32 base, s16 row, s16 index, s16 value,
                             volatile u32 mode_home, s8 other, volatile u32 last)
{
    u8 scratch[512];
    u32 offset;
    char *msg;
    int line;
    u8 *a = scratch;
    u8 *b = scratch + 256;
    const volatile s8 *mode = (const volatile s8 *)&mode_home;
    s8 initial_mode;
    s8 captured_other;
    u32 captured_base;

    if (index < 0 || index >= 8) { line = 0x16eb; goto diagnostic; }
    if (value < -1 || value > 6) { line = 0x16ef; goto diagnostic; }
    initial_mode = *mode;
    if (initial_mode < -1 || initial_mode >= 3) { line = 0x16f3; goto diagnostic; }
    captured_other = other;
    if (captured_other < -1 || captured_other > 3) {
        u8 *t = a; a = b; b = t;
        line = 0x16f7;
        goto diagnostic;
    }
    offset = (u32)(s32)row * 104u + (u32)(s32)index * 7u;
    captured_base = base;
    *(volatile u8 *)(captured_base + offset + 39u) = (u8)value;
    *(volatile u8 *)(captured_base + offset + 40u) = (u8)*mode;
    *(volatile u8 *)(captured_base + offset + 41u) = (u8)captured_other;
    *(volatile u32 *)(captured_base + offset + 35u) = last;
    return;
diagnostic:
    cm_fn_00944cff(0x009b55ac, 0, 0, a, b);
    msg = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, msg, a, b, line);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
}
