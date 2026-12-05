#include "cmre.h"
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_007b17e0(u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32, u32, u32, u32, u32);
extern void CM_CDECL cm_fn_00932b00(u32 *);
extern u32 CM_CDECL cm_fn_00932c30(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern void CM_CDECL cm_fn_00945934(u32);
/* 0x009463af returns with RET 0x14 and its callers do not clean up: stdcall. */
extern void CM_STDCALL cm_fn_009463af(u32, u32, u32, u32, u32);

u32 CM_THISCALL cm_fn_007f7bb0(u32 self, u32 path)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[1024];
    u8 *a = scratch, *b = scratch + 256;
    u32 stream, n, p, i, off, line, text, result = 0;
    int close_stream = 0;
    {
        u32 chain = CM_FS(u32, 0);   /* 0x007f7bb0 */
        frame.state = 0xffffffff;    /* 0x007f7bb6 push -1 */
        frame.handler = 0x960f7e;    /* 0x007f7bb8 */
        frame.prev = chain;          /* 0x007f7bbd push eax */
    }
    CM_FS(u32, 0) = (u32)&frame;
    if (!path) {
        cm_fn_00944cff(0xa7b094, 0, 0, b, a);
        a = scratch + 256;
        b = scratch;
        line = 0x361;
        goto error_ab;
    }
    stream = cm_fn_009326e0(path, 0xa7b0c4, 0, 0x16, 4);
    if (!stream) {
        cm_fn_00944cff(0xa7b094, 0, 0, a, b);
        line = 0x369;
        goto error_ab;
    }
    if (cm_fn_00932c30(self + 8, 4, 1, stream) != 1) {
        cm_fn_00944cff(0xa7b094, 0, 0, a, b);
        line = 0x370;
        close_stream = 1;
        goto error_ab;
    }
    n = *(volatile u32 *)(self + 8);
    if ((s32)n > 0) {
        p = (u32)cm_fn_00944cf1(n * 0x2b0 + 4);
        frame.state = 0;
        if (p) {
            *(u32 *)p = n;
            p += 4;
            cm_fn_009463af(p, 0x2b0, n, 0x7ae390, 0x7ae4f0);
        }
        frame.state = 0xffffffff;
        *(volatile u32 *)self = p;
        if (!p) {
            cm_fn_00944cff(0xa7b094, 0, 0, a, b);
            text = cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0, 0x9870e8, text, a, b, 0x37b);
            cm_fn_005e8290((char *)0x9870e0, (char *)0xae24d0, 0);
            CM_GLOBAL(u32, 0xb67a34) = 0;
            cm_fn_005cc7d0();
            cm_fn_005a8f60();
            cm_fn_00945934(0xffffffff);
        }
        i = 0;
        off = 0;
        while ((s32)i < *(volatile s32 *)(self + 8)) {
            if (!cm_fn_007b17e0(*(volatile u32 *)self + off, stream)) {
                cm_fn_00944cff(0xa7b094, 0, 0, a, b);
                line = 0x383;
                close_stream = 1;
                goto error_ab;
            }
            ++i;
            off += 0x2b0;
        }
    } else {
        *(volatile u32 *)self = 0;
    }
    if (cm_fn_00932c30(self + 0x64, 4, 1, stream) != 1) {
        cm_fn_00944cff(0xa7b094, 0, 0, a, b);
        line = 0x38f;
        goto error_ab;
    }
    n = *(volatile u32 *)(self + 0x64);
    *(volatile u32 *)(self + 0x60) = n;
    if (n) {
        p = (u32)cm_fn_00944e46(n * 17);
        *(volatile u32 *)(self + 0x5c) = p;
        if (!p) {
            cm_fn_00944cff(0xa7b094, 0, 0, a, b);
            line = 0x39f;
            goto error_ab;
        }
        n = *(volatile u32 *)(self + 0x64);
        p = cm_fn_00932c30(p, 17, n, stream);
        if (p != *(volatile u32 *)(self + 0x64)) {
            cm_fn_00944cff(0xa7b094, 0, 0, a, b);
            line = 0x3a7;
            goto error_ab;
        }
    } else {
        *(volatile u32 *)(self + 0x5c) = 0;
    }
    if (cm_fn_00932c30(self + 0x4c, 1, 16, stream) == 16) {
        cm_fn_00932b00(&stream);
        result = 1;
        goto done;
    }
    a = scratch + 768;
    b = scratch + 512;
    cm_fn_00944cff(0xa7b094, 0, 0, a, b);
    line = 0x3b3;
    close_stream = 1;
error_ab:
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, text, a, b, line);
    cm_fn_005e8290((char *)0x9870e0, (char *)0xae24d0, 0);
    CM_GLOBAL(u32, 0xb67a34) = 0;
    if (close_stream) cm_fn_00932b00(&stream);
done:
    CM_FS(u32, 0) = frame.prev;
    return result;
}
