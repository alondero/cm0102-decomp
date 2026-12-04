/* Translation of preferred-image VA 0x0079b850 (officials_manager.cpp).
   Binary: CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry takes its object in ECX (thiscall) and one stack argument; it
   returns a byte flag in AL. Scratch offsets mirror the original stack frame:
   a handle word, a count word, a second count word, then two 256-byte buffers. */
#include "cmre.h"

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode,
                                   volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg);
extern void *CM_CDECL cm_fn_00945501(u32 arg1, u32 arg2);
extern void cm_fn_00945934(u32 status);

struct fn_0079b850_frame {
    volatile u32 handle;     /* first scratch word */
    volatile u32 count;      /* second scratch word */
    volatile u32 count2;     /* third scratch word */
    u8 buf1[256];
    u8 buf2[256];
};

u8 CM_THISCALL cm_fn_0079b850(int *this_ptr, int arg)
{
    struct fn_0079b850_frame f;
    volatile u32 *obj = (volatile u32 *)this_ptr;
    u32 h, cnt, cnt2;
    unsigned long long alloc;
    void *buf, *result;
    u32 idx, off;
    const u8 *src;

    if (arg == 0)
        return 0;

    h = cm_fn_009326e0((u32)arg, (u8 *volatile)0x00a6a260, 0, 0x16, 4);
    f.handle = h;
    if (h == 0)
        return 0;

    if (cm_fn_00932c30((u32)&f.count, 4, 1, h) != 1)
        goto fail_close;
    cnt = f.count;
    obj[1] = cnt;
    if (cnt == 0)
        goto fail_close;

    /* Absolute value of the signed global, computed with wrapping bits. */
    {
        u32 v = CM_GLOBAL(u32, 0x00dd7110);
        u32 m = (u32)(((s32)v) >> 31);
        s32 a = (s32)((v ^ m) - m);
        if (a >= 0x3E043)
            goto large_path;
    }

    /* Short-record path: read fixed-size records, then repack them. */
    alloc = cm_fn_00944e46(cnt << 4);
    buf = (void *)(u32)alloc;
    if (buf == 0)
        goto fail_close;
    if (cm_fn_00932c30((u32)buf, 0x10, cnt, h) != cnt)
        goto fail_close;
    alloc = cm_fn_00944e46(cnt * 0x11);
    obj[0] = (u32)alloc;
    if ((u32)alloc == 0)
        goto fail_close;

    idx = 0;
    off = 0;
    src = (const u8 *)buf;
    if ((s32)cnt > 0) {
        do {
            u8 *d;
            idx++;
            d = (u8 *)(u32)obj[0];
            *(u32 *)(d + off) = *(const u32 *)(src);
            d = (u8 *)(u32)obj[0];
            *(u32 *)(d + off + 4) = *(const u32 *)(src + 4);
            d = (u8 *)(u32)obj[0];
            *(u16 *)(d + off + 0xA) = *(const u16 *)(src + 0xA);
            d = (u8 *)(u32)obj[0];
            *(u16 *)(d + off + 0xC) = *(const u16 *)(src + 0xC);
            d = (u8 *)(u32)obj[0];
            *(u8 *)(d + off + 0xE) = src[0xE];
            d = (u8 *)(u32)obj[0];
            *(u8 *)(d + off + 0xF) = src[0xF];
            d = (u8 *)(u32)obj[0];
            *(u16 *)(d + off + 8) = *(const u16 *)(src + 8);
            d = (u8 *)(u32)obj[0];
            *(u8 *)(d + off + 0x10) = 0xFF;
            off += 0x11;
            src += 0x10;
        } while (idx < cnt);
    }
    cm_fn_009452ca((u32)buf);
    goto common;

large_path:
    /* Long-record path: read records directly into the object buffer. */
    alloc = cm_fn_00944e46(cnt * 0x11);
    obj[0] = (u32)alloc;
    if (cm_fn_00932c30((u32)alloc, 0x11, cnt, h) != cnt)
        goto fail_close;

common:
    if (cm_fn_00932c30((u32)&f.count2, 4, 1, h) != 1)
        goto fail_close;
    cnt2 = f.count2;
    alloc = cm_fn_00944e46(cnt2 * 0x102);
    obj[3] = (u32)alloc;
    if (cm_fn_00932c30((u32)alloc, 0x102, cnt2, h) != cnt2)
        goto fail_close;

    result = cm_fn_00945501(obj[1], 1);
    obj[2] = (u32)result;
    if (result == 0) {
        char *msg;
        cm_fn_00944cff((u32)0x00a6a22c, 0, 0, (void *)&f.buf2, (void *)&f.buf1);
        msg = cm_fn_0090d130();
        /* The earlier pushes belong to this variadic call (deferred cleanup). */
        cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0), (u32)0x009870e8,
                       (u32)msg, (u32)&f.buf2, (u32)&f.buf1, 0x125);
        cm_fn_005e8290((const char *)0x009870e0,
                       (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xFFFFFFFF);
        return 0;
    }

    if (cm_fn_00932c30((u32)result, 1, cnt, h) != cnt)
        goto fail_close;

    cm_fn_00932b00((int *)&f.handle);
    return 1;

fail_close:
    cm_fn_00932b00((int *)&f.handle);
    return 0;
}
