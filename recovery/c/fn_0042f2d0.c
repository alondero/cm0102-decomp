#include "cmre.h"

/* Constant addresses used as immediates by the original routine. */
#define CMRE_HANDLER ((void *)0x009545e9)
#define CMRE_VTABLE  ((u32)0x00967fb4)
#define CMRE_ERRSTR  ((u32)0x0098acac)
#define CMRE_FORMAT  ((u32)0x009870e8)
#define CMRE_ERROR   ((const char *)0x009870e0)

typedef struct {
    void *prev;
    void *handler;
    u32 state;
} cmre_seh_frame;

/* The original reserves one contiguous scratch block; the two pointer homes
   come first and the two report buffers follow, 256 bytes each. */
typedef struct {
    volatile u32 alloc_home;
    volatile u32 self_home;
    u8 buf1[0x100];
    u8 buf2[0x100];
} cmre_scratch;

extern u32 CM_THISCALL cm_fn_0042fd10(u32 self);
extern void CM_THISCALL cm_fn_00430340(u32 self);
extern u32 CM_THISCALL cm_fn_0043bc70(void *self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_0042f2d0(u32 *self, u16 arg1, u32 arg2)
{
    volatile cmre_seh_frame frame;
    cmre_scratch scratch;
    u32 result;
    u32 report_value;
    u32 code;
    u32 *first;
    u32 *second;
    u32 alloc;
    unsigned long long wide;

    frame.state = (u32)-1;
    frame.handler = CMRE_HANDLER;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    scratch.self_home = (u32)self;
    cm_fn_00682200((void *)self);
    self[1] = arg2;
    frame.state = 0;
    *self = CMRE_VTABLE;
    *(u16 *)((u8 *)self + 0x40) = arg1;
    *((u8 *)self + 0x50) = 7;

    if (cm_fn_00687b10((int *)self, 1) != 0) {
        goto done;
    }

    result = (u32)-1;
    *((u8 *)self + 0x51) = 0xf;
    *((u8 *)self + 0x44) = (u8)result;
    *((u32 *)((u8 *)self + 0x30)) = result;
    *((u32 *)((u8 *)self + 0x2c)) = 1;

    wide = cm_fn_00944e46(4);
    alloc = (u32)wide;
    *((u32 *)((u8 *)self + 0xc)) = alloc;

    if (cm_fn_0043bc70((void *)self) == 0) {
        cm_fn_00944cff(CMRE_ERRSTR, 0, 0, (void *)scratch.buf2, (void *)scratch.buf1);
        first = (u32 *)scratch.buf2;
        second = (u32 *)scratch.buf1;
        code = 0x4d;
        goto report;
    }

    if (cm_fn_0042fd10((u32)self) == 0) {
        cm_fn_00944cff(CMRE_ERRSTR, 0, 0, (void *)scratch.buf1, (void *)scratch.buf2);
        first = (u32 *)scratch.buf1;
        second = (u32 *)scratch.buf2;
        code = 0x54;
        goto report;
    }

    if (cm_fn_006835c0((int *)self) == 0) {
        cm_fn_00944cff(CMRE_ERRSTR, 0, 0, (void *)scratch.buf1, (void *)scratch.buf2);
        first = (u32 *)scratch.buf1;
        second = (u32 *)scratch.buf2;
        code = 0x5b;
        goto report;
    }

    if (cm_fn_006827d0((int)self, 0) == 0) {
        cm_fn_00944cff(CMRE_ERRSTR, 0, 0, (void *)scratch.buf1, (void *)scratch.buf2);
        first = (u32 *)scratch.buf1;
        second = (u32 *)scratch.buf2;
        code = 0x64;
        goto report;
    }

    wide = cm_fn_00944cf1(0x5ce);
    alloc = (u32)wide;
    scratch.alloc_home = alloc;
    *(volatile u8 *)&frame.state = 1;
    if (alloc == 0) {
        result = 0;
    } else {
        result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)self);
    }
    *(volatile u8 *)&frame.state = 0;
    self[2] = result;
    if (result != 0) {
        cm_fn_00430340((u32)self);
        goto done;
    }

    cm_fn_00944cff(CMRE_ERRSTR, 0, 0, (void *)scratch.buf1, (void *)scratch.buf2);
    first = (u32 *)scratch.buf1;
    second = (u32 *)scratch.buf2;
    code = 0x6b;

report:
    report_value = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0), CMRE_FORMAT, report_value,
                   (u32)first, (u32)second, code);
    cm_fn_005e8290(CMRE_ERROR, (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;

done:
    CM_FS(void *, 0) = frame.prev;
    return self;
}
