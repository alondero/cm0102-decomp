/* Translation of the training-manager record loader.
   ECX is the object pointer; the single stack dword is the optional path.
   Success returns 1 in EAX, every failure returns 0 after reporting. */
#include "cmre.h"

#define G_COUNT CM_GLOBAL(volatile u32, 0x00ae236c)
#define G_ERRBUF CM_GLOBAL(u8, 0x00ae24d0)
#define G_FLAG CM_GLOBAL(u32, 0x00b67a34)

#define ERR_A ((u32)0x00a8ccd0)
#define ERR_B ((u32)0x00a8ccc0)
#define FMT ((u32)0x009870e8)
#define CAPTION ((const char *)0x009870e0)
#define ERRSINK ((const char *)0x00ae24d0)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* The three dwords staged before the string helper are the trailing
   varargs of the formatter: the original removes every staged word with
   one cleanup at the end of the path instead of after each call. */
#define FAIL(first, second, code) do {                                     \
    cm_fn_00944c9f(0x00ae24d0u, FMT, (u32)(u32)cm_fn_0090d130(),           \
                   (u32)(first), (u32)(second), (u32)(code));              \
    cm_fn_005e8290(CAPTION, ERRSINK, 0);                                   \
    G_FLAG = 0;                                                            \
    return 0;                                                              \
} while (0)

u32 CM_THISCALL cm_fn_008b10d0(u8 *param_1, int param_2)
{
    /* One frame holds the saved handle at its base and two adjacent
       0x100-byte scratch buffers one dword and 0x104 bytes above it. */
    struct {
        volatile u32 stream;
        u8 buffers[0x200];
    } frame;
    u8 *scratch = frame.buffers;
    u32 stream;
    u32 saved_stream;
    u32 count;
    u32 read_count;
    u32 alloc;
    u32 value;

    if (param_2 == 0) {
        cm_fn_00944cff(ERR_A, 0, 0, scratch + 0x100, scratch);
        FAIL(scratch + 0x100, scratch, 0x7f);
    }

    stream = cm_fn_009326e0((u32)param_2, (u8 *volatile)ERR_B, 0, 0x16, 4);
    frame.stream = stream;
    if (stream == 0) {
        cm_fn_00944cff(ERR_A, 0, 0, scratch, scratch + 0x100);
        FAIL(scratch, scratch + 0x100, 0x87);
    }

    alloc = (u32)cm_fn_00944e46((u32)G_COUNT * 6u);
    *(u32 *)(param_1 + 0x651d) = alloc;
    if (alloc == 0) {
        cm_fn_00944cff(ERR_A, 0, 0, scratch, scratch + 0x100);
        FAIL(scratch, scratch + 0x100, 0x8f);
    }
    saved_stream = frame.stream;
    count = G_COUNT;
    read_count = cm_fn_00932c30(alloc, 6, count, saved_stream);
    if (read_count != G_COUNT) {
        cm_fn_00944cff(ERR_A, 0, 0, scratch, scratch + 0x100);
        FAIL(scratch, scratch + 0x100, 0x96);
    }
    if (cm_fn_00932c30((u32)(param_1 + 0x688d), 2, 1, frame.stream) != 1) {
        cm_fn_00944cff(ERR_A, 0, 0, scratch, scratch + 0x100);
        FAIL(scratch, scratch + 0x100, 0x9d);
    }
    saved_stream = frame.stream;
    if (cm_fn_00932c30((u32)param_1, 0x9b, 0xa7, saved_stream) != 0xa7) {
        cm_fn_00944cff(ERR_A, 0, 0, scratch, scratch + 0x100);
        FAIL(scratch, scratch + 0x100, 0xa4);
    }
    if (cm_fn_00932c30((u32)(param_1 + 0x6529), 4, 1, frame.stream) != 1) {
        cm_fn_00944cff(ERR_A, 0, 0, scratch, scratch + 0x100);
        FAIL(scratch, scratch + 0x100, 0xab);
    }

    value = *(volatile u32 *)(param_1 + 0x6529);
    *(u32 *)(param_1 + 0x6525) = value;
    if (value != 0) {
        alloc = (u32)cm_fn_00944e46(value * 8u);
        *(u32 *)(param_1 + 0x6521) = alloc;
        if (alloc == 0) {
            cm_fn_00944cff(ERR_A, 0, 0, scratch, scratch + 0x100);
            FAIL(scratch, scratch + 0x100, 0xb9);
        }
        saved_stream = frame.stream;
        count = *(volatile u32 *)(param_1 + 0x6529);
        read_count = cm_fn_00932c30(alloc, 8, count, saved_stream);
        if (read_count != *(volatile u32 *)(param_1 + 0x6529)) {
            cm_fn_00944cff(ERR_A, 0, 0, scratch, scratch + 0x100);
            FAIL(scratch, scratch + 0x100, 0xc0);
        }
    }

    if (cm_fn_00932c30((u32)(param_1 + 0x652d), 9, 0x60, frame.stream) != 0x60) {
        cm_fn_00944cff(ERR_A, 0, 0, scratch, scratch + 0x100);
        FAIL(scratch, scratch + 0x100, 0xc8);
    }
    cm_fn_00932b00((int *)&frame.stream);
    return 1;
}
