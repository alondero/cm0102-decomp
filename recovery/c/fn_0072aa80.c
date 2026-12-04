#include "cmre.h"

/* Scratch area: a stream/home word at offset zero, followed by two adjacent
   256-byte message buffers.  The second buffer sits 0x100 bytes after the
   first, matching the two lea displacements used throughout the routine. */
struct cm_match_stats_scratch {
    u32 home;
    u8 bufA[256];
    u8 bufB[256];
};

#define FILE_PATH_00A17BA0  ((u32)0x00a17ba0)
#define DATA_FILE_00A17BD0  ((u32)0x00a17bd0)
#define ERROR_TITLE_009870E0 ((u32)0x009870e0)
#define ERROR_FORMAT_009870E8 ((u32)0x009870e8)
#define MSG_HOME_00AE24D0   CM_GLOBAL(u8, 0x00ae24d0)
#define ERROR_FLAG_00B67A34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode,
                                   volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* The diagnostic formatter is evaluated as one variadic call: the two already
   built message buffers and the line number are pushed first, the no-argument
   helper returns a string that is pushed next, and the destination and format
   close the argument list.  A zero is stored into the global flag only after
   both display calls have returned. */
static void cm_report_error(void *b4, void *b5, u32 line)
{
    cm_fn_00944c9f((u32)&MSG_HOME_00AE24D0, ERROR_FORMAT_009870E8,
                   (u32)cm_fn_0090d130(), (u32)b4, (u32)b5, line);
    cm_fn_005e8290((const char *)ERROR_TITLE_009870E0,
                   (const char *)&MSG_HOME_00AE24D0, 0);
    ERROR_FLAG_00B67A34 = 0;
}

u32 CM_THISCALL cm_fn_0072aa80(u32 *param_1, u32 param_2)
{
    struct cm_match_stats_scratch sc;
    volatile u32 *count_ptr;
    u32 got;
    u32 stream;
    void *mem;

    if (param_2 == 0) {
        cm_fn_00944cff(FILE_PATH_00A17BA0, 0, 0, sc.bufB, sc.bufA);
        cm_report_error(sc.bufB, sc.bufA, 0x496);
        return 0;
    }

    sc.home = cm_fn_009326e0(param_2, (u8 *)DATA_FILE_00A17BD0, 0, 0x16, 4);
    stream = sc.home;
    if (stream == 0) {
        cm_fn_00944cff(FILE_PATH_00A17BA0, 0, 0, sc.bufA, sc.bufB);
        cm_report_error(sc.bufA, sc.bufB, 0x49e);
        return 0;
    }

    count_ptr = param_1 + 1;
    got = cm_fn_00932c30((u32)count_ptr, 4, 1, stream);
    if (got != 1) {
        cm_fn_00944cff(FILE_PATH_00A17BA0, 0, 0, sc.bufA, sc.bufB);
        cm_report_error(sc.bufA, sc.bufB, 0x4a5);
        cm_fn_00932b00((int *)&sc.home);
        return 0;
    }

    mem = (void *)(u32)cm_fn_00944cf1(*count_ptr * 0xc);
    *(volatile u32 *)param_1 = (u32)mem;
    if (mem == (void *)0) {
        cm_fn_00944cff(FILE_PATH_00A17BA0, 0, 0, sc.bufA, sc.bufB);
        cm_report_error(sc.bufA, sc.bufB, 0x4ae);
        cm_fn_00932b00((int *)&sc.home);
        return 0;
    }

    got = cm_fn_00932c30((u32)mem, 0xc, *count_ptr, stream);
    if (got != *count_ptr) {
        cm_fn_00944cff(FILE_PATH_00A17BA0, 0, 0, sc.bufA, sc.bufB);
        cm_report_error(sc.bufA, sc.bufB, 0x4b6);
        cm_fn_00932b00((int *)&sc.home);
        return 0;
    }

    got = cm_fn_00932c30((u32)(param_1 + 2), 4, 4, stream);
    if (got != 4) {
        cm_fn_00944cff(FILE_PATH_00A17BA0, 0, 0, sc.bufA, sc.bufB);
        cm_report_error(sc.bufA, sc.bufB, 0x4be);
        cm_fn_00932b00((int *)&sc.home);
        return 0;
    }

    got = cm_fn_00932c30((u32)(param_1 + 7), 4, 1, stream);
    if (got != 1) {
        cm_fn_00944cff(FILE_PATH_00A17BA0, 0, 0, sc.bufA, sc.bufB);
        cm_report_error(sc.bufA, sc.bufB, 0x4c6);
        cm_fn_00932b00((int *)&sc.home);
        return 0;
    }

    got = cm_fn_00932c30((u32)(param_1 + 6), 4, 1, stream);
    if (got != 1) {
        cm_fn_00944cff(FILE_PATH_00A17BA0, 0, 0, sc.bufA, sc.bufB);
        cm_report_error(sc.bufA, sc.bufB, 0x4ce);
        cm_fn_00932b00((int *)&sc.home);
        return 0;
    }

    cm_fn_00932b00((int *)&sc.home);
    return 1;
}
