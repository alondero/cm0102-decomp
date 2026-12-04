#include "cmre.h"

/* Preferred-image VAs for the pinned CM0102 3.9.68 binary,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry reads the stack argument at 0x008995d0 and the receiver in ECX
   at 0x008995e1, and returns with callee cleanup at 0x0089964c.
   The frame reservation at 0x008995d4 and three register saves place the
   buffer addresses formed at 0x008995e5–0x008995e9 at offsets 4 and 0x104.
   The stream slot stored at 0x00899665 is at offset zero.
   At 0x0089960c–0x00899638 the two buffers and line number remain on the stack
   across the lookup, whose EAX result becomes the first variadic argument
   of the formatter. The final cleanup accounts for all six formatter words
   and the three reporting words. The other error paths use the same setup.
   The caller cleans up the split, open, read, and close calls at
   0x008995fe, 0x00899660, 0x008996af, and 0x00899a35 respectively. */
struct cm_8995d0_frame {
    volatile u32 stream;
    u8 buf_a[0x100];
    u8 buf_b[0x100];
};

typedef u32 cm_tactics_word __attribute__((aligned(1), may_alias));

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0u)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34u)

extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2,
                                    int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode,
                                   volatile u32 arg4, volatile u32 arg5);
extern void CM_CDECL cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4,
                                   void *arg5);

u32 CM_THISCALL cm_fn_008995d0(u32 object, u32 path)
{
    struct cm_8995d0_frame frame;
    volatile cm_tactics_word *field;
    u32 stream;
    u32 count;
    u32 buffer;
    u32 code;
    u32 r;

    if (path == 0) {
        cm_fn_00944cff(0x00a8b908u, 0, 0, frame.buf_b, frame.buf_a);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, r,
                       frame.buf_b, frame.buf_a, 0x96cu);
        cm_fn_005e8290((const char *)0x009870e0,
                       (const char *)(&DAT_00ae24d0), 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    stream = cm_fn_009326e0(path, (u8 *)0x00a8b940u, 1, 0x16, 4);
    frame.stream = stream;

    if (stream == 0) {
        cm_fn_00944cff(0x00a8b908u, 0, 0, frame.buf_a, frame.buf_b);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, r,
                       frame.buf_a, frame.buf_b, 0x974u);
        cm_fn_005e8290((const char *)0x009870e0,
                       (const char *)(&DAT_00ae24d0), 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    field = (volatile cm_tactics_word *)(object + 0x5f5u);
    r = cm_fn_00932e10((u32)field, 4, 1, stream);
    if (r != 1) {
        code = 0x97bu;
        goto report;
    }

    stream = frame.stream;
    count = *field;
    buffer = CM_GLOBAL(volatile cm_tactics_word, object + 0x5f1u);
    r = cm_fn_00932e10(buffer, 0x18e3, count, stream);
    if (r != *field) {
        code = 0x983u;
        goto report;
    }

    stream = frame.stream;
    field = (volatile cm_tactics_word *)(object + 0x5fdu);
    r = cm_fn_00932e10((u32)field, 4, 1, stream);
    if (r != 1) {
        code = 0x98bu;
        goto report;
    }

    stream = frame.stream;
    count = *field;
    buffer = CM_GLOBAL(volatile cm_tactics_word, object + 0x5f9u);
    r = cm_fn_00932e10(buffer, 0x18e3, count, stream);
    if (r != *field) {
        code = 0x993u;
        goto report;
    }

    stream = frame.stream;
    field = (volatile cm_tactics_word *)(object + 0x605u);
    r = cm_fn_00932e10((u32)field, 4, 1, stream);
    if (r != 1) {
        code = 0x99bu;
        goto report;
    }

    stream = frame.stream;
    count = *field;
    buffer = CM_GLOBAL(volatile cm_tactics_word, object + 0x601u);
    r = cm_fn_00932e10(buffer, 0x91, count, stream);
    if (r != *field) {
        code = 0x9a3u;
        goto report;
    }

    stream = frame.stream;
    field = (volatile cm_tactics_word *)(object + 4u);
    r = cm_fn_00932e10((u32)field, 4, 1, stream);
    if (r != 1) {
        code = 0x9abu;
        goto report;
    }

    stream = frame.stream;
    count = *field;
    buffer = CM_GLOBAL(volatile cm_tactics_word, object);
    r = cm_fn_00932e10(buffer, 0x28, count, stream);
    if (r != *field) {
        code = 0x9b3u;
        goto report;
    }

    stream = frame.stream;
    r = cm_fn_00932e10(object + 8u, 4, 10, stream);
    if (r != 10) {
        code = 0x9bbu;
        goto report;
    }

    cm_fn_00932b00((int *)&frame.stream);
    return 1;

report:
    cm_fn_00944cff(0x00a8b908u, 0, 0, frame.buf_a, frame.buf_b);
    r = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, r,
                   frame.buf_a, frame.buf_b, code);
    cm_fn_005e8290((const char *)0x009870e0,
                   (const char *)(&DAT_00ae24d0), 0);
    DAT_00b67a34 = 0;
    cm_fn_00932b00((int *)&frame.stream);
    return 0;
}
