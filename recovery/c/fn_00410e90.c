#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00411b70(u32 self);
extern u32 CM_THISCALL cm_fn_00411ce0(void *self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* One contiguous view of the original frame: the two 256-byte scratch
   buffers at [esp+0x10] and [esp+0x110] after the saved registers, the
   saved allocation pointer and ESI slot, and the single linked SEH record. */
typedef struct {
    u32 saved_alloc;
    u32 saved_esi;
    u8 buf0[256];
    u8 buf1[256];
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} CmFrame;

u32 * CM_THISCALL cm_fn_00410e90(u32 *param_1, u16 param_2, u32 param_3)
{
    CmFrame f;
    u32 self = (u32)param_1;
    u32 alloc_lo;
    u32 result;
    u32 arg4;
    u32 arg5;
    u32 marker;

    f.state = 0xffffffff;
    f.handler = 0x009539d9;
    {
        void *prev = CM_FS(void *, 0);
        f.prev = (u32)prev;
    }
    CM_FS(void *, 0) = (void *)&f.prev;
    f.saved_esi = self;
    (void)cm_fn_00682200((void *)self);
    param_1[1] = param_3;
    f.state = 0;
    *param_1 = (u32)0x00967768;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x22;
    *(u8 *)((u8 *)param_1 + 0x51) = 0x0a;

    if (cm_fn_00687b10((int *)param_1, 1) != 0)
        goto done;

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0x0c] = 0xffffffff;
    param_1[0x0b] = 2;
    param_1[3] = (u32)cm_fn_00944e46(8);

    if (cm_fn_00411ce0((void *)self) == 0) {
        cm_fn_00944cff((u32)0x00987c20, 0, 0, (void *)f.buf1, (void *)f.buf0);
        arg4 = (u32)&f.buf1;
        arg5 = (u32)&f.buf0;
        marker = 0x46;
        goto report;
    }
    if (cm_fn_00411b70(self) == 0) {
        cm_fn_00944cff((u32)0x00987c20, 0, 0, (void *)f.buf0, (void *)f.buf1);
        arg4 = (u32)&f.buf0;
        arg5 = (u32)&f.buf1;
        marker = 0x4d;
        goto report;
    }
    if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)0x00987c20, 0, 0, (void *)f.buf0, (void *)f.buf1);
        arg4 = (u32)&f.buf0;
        arg5 = (u32)&f.buf1;
        marker = 0x53;
        goto report;
    }
    if (cm_fn_006827d0((int)self, 0) == 0) {
        cm_fn_00944cff((u32)0x00987c20, 0, 0, (void *)f.buf0, (void *)f.buf1);
        arg4 = (u32)&f.buf0;
        arg5 = (u32)&f.buf1;
        marker = 0x5a;
        goto report;
    }

    alloc_lo = (u32)cm_fn_00944cf1(0x5ce);
    f.saved_alloc = alloc_lo;
    *(u8 *)&f.state = 1;
    if (alloc_lo == 0)
        result = 0;
    else
        result = (u32)cm_fn_0049ee70((u32 *)alloc_lo, self);
    *(u8 *)&f.state = 0;
    param_1[2] = result;
    if (result != 0) {
        (void)cm_fn_0068a850(self);
        goto done;
    }
    cm_fn_00944cff((u32)0x00987c20, 0, 0, (void *)f.buf0, (void *)f.buf1);
    arg4 = (u32)&f.buf0;
    arg5 = (u32)&f.buf1;
    marker = 0x61;

report:
    cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0), (u32)0x009870e8,
                   (u32)cm_fn_0090d130(), arg4, arg5, marker);
    cm_fn_005e8290((const char *)0x009870e0,
                   (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;

done:
    CM_FS(void *, 0) = (void *)f.prev;
    return param_1;
}
