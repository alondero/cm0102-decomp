#include "cmre.h"

/* Original preferred-image globals */
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* Original data addresses (preferred-image VAs) */
#define PATH_FMT  ((u32)0x00a17ba0)
#define STATS_DAT ((u32)0x00a17bd0)
#define OUT_FMT   ((u32)0x009870e8)
#define ERR_STR   ((u32)0x009870e0)
#define DEST      ((u32)0x00ae24d0)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);

/* Scratch frame: the original reserves 0x204 bytes immediately after ESP is
   lowered, then pushes three saved registers.  local offsets:
     +0x000  stream word  (written from cm_fn_009326e0, reloaded later)
     +0x004  256-byte buffer A
     +0x104  256-byte buffer B */
typedef struct {
    u32 stream;
    u8 buf_a[256];
    u8 buf_b[256];
} cm_scratch;

u32 CM_THISCALL cm_fn_0072adf0(u32 *param_1, int param_2)
{
    cm_scratch s;
    u32 r;

    if (param_2 == 0) {
        cm_fn_00944cff(PATH_FMT, 0, 0, s.buf_b, s.buf_a);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(DEST, OUT_FMT, r, s.buf_b, s.buf_a, 0x4e9);
        cm_fn_005e8290((const char *)ERR_STR, (const char *)DEST, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    s.stream = cm_fn_009326e0((u32)param_2, (u8 *volatile)STATS_DAT,
                              (volatile s32)1, (volatile u32)0x16, (volatile u32)4);
    if (s.stream == 0) {
        cm_fn_00944cff(PATH_FMT, 0, 0, s.buf_a, s.buf_b);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(DEST, OUT_FMT, r, s.buf_a, s.buf_b, 0x4f1);
        cm_fn_005e8290((const char *)ERR_STR, (const char *)DEST, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffff);
    }

    r = cm_fn_00932e10((u32)&param_1[1], 4, 1, s.stream);
    if (r != 1) {
        cm_fn_00944cff(PATH_FMT, 0, 0, s.buf_a, s.buf_b);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(DEST, OUT_FMT, r, s.buf_a, s.buf_b, 0x4f8);
        cm_fn_005e8290((const char *)ERR_STR, (const char *)DEST, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.stream);
        return 0;
    }

    r = cm_fn_00932e10(param_1[0], 0xc, param_1[1], s.stream);
    if (r != param_1[1]) {
        cm_fn_00944cff(PATH_FMT, 0, 0, s.buf_a, s.buf_b);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(DEST, OUT_FMT, r, s.buf_a, s.buf_b, 0x500);
        cm_fn_005e8290((const char *)ERR_STR, (const char *)DEST, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.stream);
        return 0;
    }

    r = cm_fn_00932e10((u32)&param_1[2], 4, 4, s.stream);
    if (r != 4) {
        cm_fn_00944cff(PATH_FMT, 0, 0, s.buf_a, s.buf_b);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(DEST, OUT_FMT, r, s.buf_a, s.buf_b, 0x508);
        cm_fn_005e8290((const char *)ERR_STR, (const char *)DEST, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.stream);
        return 0;
    }

    r = cm_fn_00932e10((u32)&param_1[7], 4, 1, s.stream);
    if (r != 1) {
        cm_fn_00944cff(PATH_FMT, 0, 0, s.buf_a, s.buf_b);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(DEST, OUT_FMT, r, s.buf_a, s.buf_b, 0x510);
        cm_fn_005e8290((const char *)ERR_STR, (const char *)DEST, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.stream);
        return 0;
    }

    r = cm_fn_00932e10((u32)&param_1[6], 4, 1, s.stream);
    if (r != 1) {
        cm_fn_00944cff(PATH_FMT, 0, 0, s.buf_a, s.buf_b);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(DEST, OUT_FMT, r, s.buf_a, s.buf_b, 0x518);
        cm_fn_005e8290((const char *)ERR_STR, (const char *)DEST, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.stream);
        return 0;
    }

    cm_fn_00932b00((int *)&s.stream);
    return 1;
}
