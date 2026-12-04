/* Faithful translation of preferred-image VA 0x00787780 (news.cpp),
   pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   ECX is read before it is written, so this is a thiscall; ret 4 pops one
   dword stack argument.  The scratch frame is one contiguous 0x204-byte area:
   a saved handle at +0x000 and two 256-byte buffers at +0x004 and +0x104.
   The 0x0090d130 boundary is declared with no parameters: the three pushes
   that precede each of its calls are consumed by the following 0x00944c9f
   call, whose varargs include them; the single add esp,0x24 cleans all three
   cdecl calls in each tail. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define S_FORMAT     ((u32)0x00a693ec)
#define S_ERROR      ((const char *)0x009870e0)
#define S_NEWS_DAT   ((u8 *)0x00a69490)
#define S_REPORT_FMT ((u32)0x009870e8)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode,
                                   volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern void cm_fn_00945934(u32 param_1);

typedef struct {
    u32 handle;      /* L + 0x000 */
    u8 buf200[256];  /* L + 0x004 */
    u8 buf100[256];  /* L + 0x104 */
} Scratch;

/* The report and the fatal tail use the same (buf200, buf100, id) tail.
   The nested call is evaluated after the id/buffer operands are pushed, as
   in the original right-to-left argument emission. */
#define FATAL(id)                                                              \
    do {                                                                       \
        cm_fn_00944cff(S_FORMAT, 0, 0, (void *)s.buf200, (void *)s.buf100);    \
        cm_fn_00944c9f((u32)&DAT_00ae24d0, S_REPORT_FMT,                      \
                       (u32)cm_fn_0090d130(), (u32)s.buf200,                   \
                       (u32)s.buf100, (u32)(id));                              \
        cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);               \
        DAT_00b67a34 = 0;                                                      \
        cm_fn_005cc7d0();                                                      \
        cm_fn_005a8f60();                                                      \
        cm_fn_00945934(0xffffffffu);                                           \
    } while (0)

u32 CM_THISCALL cm_fn_00787780(volatile u32 *self, u32 filename)
{
    Scratch s;
    u32 handle;
    u32 count;
    u32 ptr;

    if (filename == 0) {
        cm_fn_00944cff(S_FORMAT, 0, 0, (void *)s.buf100, (void *)s.buf200);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, S_REPORT_FMT,
                       (u32)cm_fn_0090d130(), (u32)s.buf100,
                       (u32)s.buf200, 0x2500u);
        cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    handle = cm_fn_009326e0(filename, S_NEWS_DAT, 0, 0x16, 4);
    s.handle = handle;
    if (handle == 0) {
        cm_fn_00944cff(S_FORMAT, 0, 0, (void *)s.buf200, (void *)s.buf100);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, S_REPORT_FMT,
                       (u32)cm_fn_0090d130(), (u32)s.buf200,
                       (u32)s.buf100, 0x2508u);
        cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    if (cm_fn_00932c30((u32)&self[1], 4, 1, handle) != 1)
        FATAL(0x250f);

    count = self[1];
    if (count != 0) {
        ptr = (u32)cm_fn_00944e46(count * 0xdfu);
        self[0] = ptr;
        if (ptr == 0)
            FATAL(0x251b);
        if (cm_fn_00932c30(ptr, 0xdf, self[1], handle) != self[1])
            FATAL(0x2523);
    } else {
        self[0] = 0;
    }

    if (cm_fn_00932c30((u32)&self[3], 4, 1, handle) != 1)
        FATAL(0x2531);

    count = self[3];
    ptr = (u32)cm_fn_00944e46(count * 0xcu);
    self[2] = ptr;
    if (ptr == 0)
        FATAL(0x253a);
    if (cm_fn_00932c30(ptr, 0xc, self[3], handle) != self[3])
        FATAL(0x2542);

    if (cm_fn_00932c30((u32)&self[4], 4, 1, handle) != 1)
        FATAL(0x254a);

    cm_fn_00932b00((int *)&s.handle);
    return 1;
}
