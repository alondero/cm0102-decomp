#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define VTABLE_009679f4 CM_GLOBAL(u8 *, 0x009679f4)
#define ERR_SOURCE_00989b54 ((const char *)0x00989b54)
#define ERR_TEXT_009870e0 ((const char *)0x009870e0)
#define ERR_FORMAT_009870e8 ((const char *)0x009870e8)

extern u32 CM_THISCALL cm_fn_0041fd70(u32 self);
extern u32 CM_THISCALL cm_fn_0041fea0(void *self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *arg1, u32 arg2);
extern void cm_fn_005e8290(const char *arg1, const char *arg2, int arg3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int arg1, int arg2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *arg1);
extern u32 CM_THISCALL cm_fn_00687b10(int *arg1, char arg2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dest, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

struct seh_frame_41f030 {
    void *prev;
    void *handler;
    u32 state;
};

/* The original reserves 0x208 bytes: a dword at +0, a copy of the object
   pointer at +4, then two adjacent 256-byte scratch buffers. */
struct scratch_41f030 {
    u32 alloc_result;
    u32 saved_self;
    u8 bufA[256];
    u8 bufB[256];
};

u32 * CM_THISCALL cm_fn_0041f030(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct seh_frame_41f030 frame;
    struct scratch_41f030 scratch;
    u32 code;
    u8 *first;
    u8 *second;
    u32 alloc;
    u32 result;

    /* Link one volatile SEH record: state, handler, prev, then fs:[0]. */
    frame.state = (u32)-1;
    frame.handler = (void *)0x00953ff9;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)(u32)&frame;

    scratch.saved_self = (u32)param_1;
    cm_fn_00682200((void *)param_1);
    param_1[1] = param_3;
    frame.state = 0;
    *param_1 = (u32)&VTABLE_009679f4;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x49) = 4;
    *(u8 *)((u8 *)param_1 + 0x4a) = 3;
    *(u8 *)((u8 *)param_1 + 0x50) = 4;

    if (cm_fn_00687b10((int *)param_1, (char)1) != 0)
        goto done;

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = (u32)-1;
    param_1[0xb] = 4;
    param_1[3] = (u32)cm_fn_00944e46(0x10);

    if (cm_fn_0041fea0((void *)param_1) == 0) {
        cm_fn_00944cff((u32)ERR_SOURCE_00989b54, 0, 0, scratch.bufB, scratch.bufA);
        first = scratch.bufB;
        second = scratch.bufA;
        code = 0x4d;
        goto report;
    }
    if (cm_fn_0041fd70((u32)param_1) == 0) {
        cm_fn_00944cff((u32)ERR_SOURCE_00989b54, 0, 0, scratch.bufA, scratch.bufB);
        first = scratch.bufA;
        second = scratch.bufB;
        code = 0x54;
        goto report;
    }
    if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)ERR_SOURCE_00989b54, 0, 0, scratch.bufA, scratch.bufB);
        first = scratch.bufA;
        second = scratch.bufB;
        code = 0x5b;
        goto report;
    }
    if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff((u32)ERR_SOURCE_00989b54, 0, 0, scratch.bufA, scratch.bufB);
        first = scratch.bufA;
        second = scratch.bufB;
        code = 100;
        goto report;
    }

    alloc = (u32)cm_fn_00944cf1(0x5ce);
    scratch.alloc_result = alloc;
    *(volatile u8 *)&frame.state = 1;
    if (alloc == 0)
        result = 0;
    else
        result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
    *(volatile u8 *)&frame.state = 0;
    param_1[2] = result;
    if (result != 0) {
        cm_fn_0068a850((u32)param_1);
        goto done;
    }
    cm_fn_00944cff((u32)ERR_SOURCE_00989b54, 0, 0, scratch.bufA, scratch.bufB);
    first = scratch.bufA;
    second = scratch.bufB;
    code = 0x6b;

report:
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERR_FORMAT_009870e8,
                   (u32)cm_fn_0090d130(), (u32)first, (u32)second, (u32)code);
    cm_fn_005e8290(ERR_TEXT_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

done:
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
