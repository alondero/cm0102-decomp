#include "cmre.h"

/* Preferred-image VA 0x00451ff0, image base 0x00400000.
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define FMT_SOURCE   ((u32)0x0098b6a0)
#define S_ERROR      ((const char *)0x009870e0)
#define CLUB_DAT     ((u8 *volatile)0x0098de70)
#define FMT_LINE     ((u32)0x009870e8)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(u32 b1, u32 b2, u32 line);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode,
                                  volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);

/* The three words pushed before 0x90d130 are that call's own arguments, and
   its returned string is the first of four variable arguments to 0x944c9f;
   the remaining three varargs repeat the two scratch buffers and the line
   number.  b1/b2 are the two buffers in the order the listing pushes them.
   Every site except the null-path returns through the flush/exit trio. */
#define ERROR_CORE(line, b1, b2) do {                                          \
    cm_fn_00944cff(FMT_SOURCE, 0, 0, (void *)(b1), (void *)(b2));             \
    cm_fn_00944c9f((u32)&DAT_00ae24d0, FMT_LINE,                              \
                   (u32)cm_fn_0090d130((u32)(b1), (u32)(b2), (u32)(line)),    \
                   (u32)(b1), (u32)(b2), (u32)(line));                        \
    cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);                  \
    DAT_00b67a34 = 0;                                                          \
} while (0)

#define ERROR_BLOCK(line, b1, b2) do {                                        \
    ERROR_CORE(line, b1, b2);                                                  \
    cm_fn_005cc7d0();                                                          \
    cm_fn_005a8f60();                                                          \
    cm_fn_00945934(0xffffffffu);                                               \
} while (0)

u32 CM_THISCALL cm_fn_00451ff0(u32 this_ptr, u32 path_arg)
{
    u8 scratch[0x204];
    u8 *const local_200 = scratch + 0x004;
    u8 *const local_100 = scratch + 0x104;
    u32 *const local_204 = (u32 *)scratch;
    u32 stream;
    u32 r;

    if (path_arg == 0) {
        ERROR_CORE(0x15fa, local_100, local_200);
        return 0;
    }

    stream = cm_fn_009326e0(path_arg, CLUB_DAT, 1, 0x16, 4);
    *local_204 = stream;
    if (stream == 0) {
        ERROR_BLOCK(0x1602, local_200, local_100);
    }

    r = cm_fn_00932e10(this_ptr + 8, 4, 1, stream);
    if (r != 1) {
        ERROR_BLOCK(0x1609, local_200, local_100);
    }

    r = cm_fn_00932e10(this_ptr + 0xc, 4, 1, stream);
    if (r != 1) {
        ERROR_BLOCK(0x1611, local_200, local_100);
    }

    if (*(s32 *)(this_ptr + 0xc) > 0) {
        r = cm_fn_00932e10(*(u32 *)(this_ptr + 4), 0x38b,
                           (u32)*(s32 *)(this_ptr + 0xc), stream);
        if (r != (u32)*(s32 *)(this_ptr + 0xc)) {
            ERROR_BLOCK(0x161c, local_200, local_100);
        }
    }

    r = cm_fn_00932e10(this_ptr + 0x14, 4, 1, stream);
    if (r != 1) {
        ERROR_BLOCK(0x1625, local_200, local_100);
    }

    r = cm_fn_00932e10(this_ptr + 0x18, 4, 1, stream);
    if (r != 1) {
        ERROR_BLOCK(0x162d, local_200, local_100);
    }

    if (*(s32 *)(this_ptr + 0x18) > 0) {
        r = cm_fn_00932e10(*(u32 *)(this_ptr + 0x10), 0x38b,
                           (u32)*(s32 *)(this_ptr + 0x18), stream);
        if (r != (u32)*(s32 *)(this_ptr + 0x18)) {
            ERROR_BLOCK(0x1638, local_200, local_100);
        }
    }

    r = cm_fn_00932e10(this_ptr + 0x20, 4, 1, stream);
    if (r != 1) {
        ERROR_BLOCK(0x1641, local_200, local_100);
    }

    r = cm_fn_00932e10(*(u32 *)(this_ptr + 0x1c), 0x6a,
                       (u32)*(s32 *)(this_ptr + 0x20), stream);
    if (r != (u32)*(s32 *)(this_ptr + 0x20)) {
        ERROR_BLOCK(0x1649, local_200, local_100);
    }

    r = cm_fn_00932e10(this_ptr + 0x28, 4, 1, stream);
    if (r != 1) {
        ERROR_BLOCK(0x1651, local_200, local_100);
    }

    r = cm_fn_00932e10(this_ptr + 0x2c, 4, 1, stream);
    if (r != 1) {
        ERROR_BLOCK(0x1659, local_200, local_100);
    }

    if (*(s32 *)(this_ptr + 0x2c) > 0) {
        r = cm_fn_00932e10(*(u32 *)(this_ptr + 0x24), 6,
                           (u32)*(s32 *)(this_ptr + 0x2c), stream);
        if (r != (u32)*(s32 *)(this_ptr + 0x2c)) {
            ERROR_BLOCK(0x1664, local_200, local_100);
        }
    }

    cm_fn_00932b00((int *)local_204);
    return 1;
}
