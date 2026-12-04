#include "cmre.h"
extern void CM_CDECL cm_fn_00945b13(volatile u8 *, const volatile u8 *, const volatile u8 *, const volatile u8 *, const volatile u8 *);
extern u32 CM_CDECL cm_fn_004c0aa0(const char *, u32 *, u32);
extern u32 CM_CDECL cm_fn_004c0b50(u32 *);
extern u32 CM_CDECL cm_fn_004c0c10(u32);
extern u32 CM_CDECL cm_fn_00945b00(u32, u32);
extern u32 CM_CDECL cm_fn_009326e0(u32, u8 *, u32, u32, u32);
extern s32 CM_CDECL cm_fn_00945bfe(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00932e10(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern void CM_CDECL cm_fn_00932b00(u32 *);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);

u32 CM_CDECL cm_fn_00933610(u32 a, u32 b, u32 c, u32 d, u32 e)
{
    u8 scratch[0x420];
    u32 *obj = (u32 *)(scratch + 0);
    u32 stream;
    s32 n;
    u32 text;
    cm_fn_00945b13(scratch + 0x21c, 0, (u8 *)b, (u8 *)c, 0);
    if (cm_fn_004c0aa0((char *)(scratch + 0x21c), (u32 *)(scratch + 8), 0))
        return 0;
    for (;;) {
        cm_fn_00945b13(scratch + 0x21c, 0, (u8 *)b, scratch + 0x18, 0);
        stream = cm_fn_00945b00((u32)(scratch + 0x21c), 0x98f928);
        if (!stream) {
            cm_fn_00944cff(0xad6ab0, 0, 0, scratch + 0x320, scratch + 0x11c);
            text = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0, 0x9870e8, text, scratch + 0x320, scratch + 0x11c, 0x31d);
            cm_fn_005e8290(0x9870e0, 0xae24d0, 0);
            CM_GLOBAL(u32, 0xb67a34) = 0;
            return 0;
        }
        *obj = cm_fn_009326e0(a, scratch + 0x18, 1, d, e);
        if (!*obj) {
            cm_fn_00944cff(0xad6ab0, 0, 0, scratch + 0x11c, scratch + 0x320);
            text = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0, 0x9870e8, text, scratch + 0x11c, scratch + 0x320, 0x325);
            cm_fn_005e8290(0x9870e0, 0xae24d0, 0);
            CM_GLOBAL(u32, 0xb67a34) = 0;
            cm_fn_00945a09(stream);
            return 0;
        }
        n = cm_fn_00945bfe(*obj + 0x41705, 1, 0x30d40, stream);
        while (n > 0) {
            cm_fn_00932e10(*obj + 0x41705, 1, n, *obj);
            n = cm_fn_00945bfe(*obj + 0x41705, 1, 0x30d40, stream);
        }
        cm_fn_00945a09(stream);
        cm_fn_00932b00(obj);
        if (cm_fn_004c0b50((u32 *)(scratch + 8))) {
            cm_fn_004c0c10((u32)(scratch + 8));
            return 1;
        }
    }
}
