#include "cmre.h"
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern void CM_THISCALL cm_fn_0054a130(short *, short, char, u16, u32);
extern u32 CM_THISCALL cm_fn_0054ae10(short *, int, short, char);
extern void cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_CDECL cm_fn_005f07c0(s8, int, int, int);
extern char *cm_fn_0066f4e0(int, char *);
extern u32 *cm_fn_0090c310(u32, int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32, volatile s8 *);
extern u32 CM_CDECL cm_fn_009464f0(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00946c40(u32);

u32 CM_THISCALL cm_fn_005f0430(u32 self, u32 path)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    union { u32 align; u8 b[0x2d8]; } scratch;
    u8 *s = scratch.b;
    u32 stream, p, i, n, t, result;
    s8 c;
    frame.state = 0xffffffff;
    frame.handler = 0x95ac3b;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    cm_fn_0054a110((u16 *)(s + 8));
    frame.state = 0;
    stream = (u32)cm_fn_00945b00(path, (volatile s8 *)0x99c370);
    if (!stream) {
        cm_fn_00944cff(0x9ce408, 0, 0, s + 0x1d8, s + 0xd8);
        t = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, t, s + 0x1d8, s + 0xd8, 0x2d4);
        cm_fn_005e8290((char *)0x9870e0, (char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0xb67a34) = 0;
        result = 0;
    } else {
        cm_fn_0066f4e0((int)(s + 0x14), (char *)0x9ce514);
        cm_fn_009464f0(stream, 0x9ce50c, s + 0x14);
        s[0] = 0;
        p = self + 0x68;
        do {
            cm_fn_005f07c0((s8)s[0], (int)(s + 0x14), 200, 0);
            cm_fn_009464f0(stream, 0x9ce50c, s + 0x14);
            i = 1;
            for (n = 0; n < 100; ++n, ++i, p += 0x78) {
                if (*(u32 *)p != 0) {
                    *(u32 *)(s + 4) = *(u32 *)(p - 4);
                    t = cm_fn_00946c40((u32)(s + 4));
                    cm_fn_0054a130((short *)(s + 8), *(short *)(t + 0xc),
                                   *(char *)(t + 0x10), *(u16 *)(t + 0x14) + 0x76c, 0xffffffff);
                    cm_fn_0054ae10((short *)(s + 8), (int)(s + 0x14), 200, (char)0xff);
                    u32 record_value = *(volatile u32 *)p;
                    t = (u32)cm_fn_0090c310(i, -1);
                    cm_fn_009464f0(stream, 0x9ce4fc, t, p - 0x68, p - 0x36, s + 0x14, record_value);
                }
            }
            cm_fn_009464f0(stream, 0x99cae4);
            c = (s8)(s[0] + 1);
            s[0] = (u8)c;
        } while (c < 0x1c);
        cm_fn_00945a09(stream);
        result = 1;
    }
    CM_FS(void *, 0) = frame.prev;
    return result;
}
