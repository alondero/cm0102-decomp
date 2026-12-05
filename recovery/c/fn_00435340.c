/* Translation of fn_00435340 (preferred-image VA 0x00435340).
   The exception frame is a single volatile record; the stack scratch area is
   one allocation so the two formatting buffers keep their original adjacency. */
#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00435d80(u32 self);
extern void CM_THISCALL cm_fn_00436280(u32 self);
extern u32 CM_THISCALL cm_fn_00439430(void *self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
/* This call takes no arguments; the pushes made before it are the trailing
   varargs of the following formatting call. */
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

typedef struct {
    volatile void *prev;
    void *handler;
    volatile u32 state;
} cm_seh_frame;

u32 * CM_THISCALL cm_fn_00435340(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile cm_seh_frame frame;
    u8 scratch[0x208];
    u16 ax;
    u32 ecx_val;
    u32 flags;
    u32 alloc;
    u32 *alloc_ptr;
    u32 errcode;
    char *msg;
    void *buf1;
    void *buf2;
    void *tail1;
    void *tail2;

    buf1 = (void *)(scratch + 8);
    buf2 = (void *)(scratch + 0x108);

    frame.state = 0xffffffffu;
    frame.handler = (void *)0x00954839u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    cm_fn_00682200((void *)param_1);

    ecx_val = param_3;
    ax = param_2;
    *(u32 *)((u8 *)param_1 + 4) = ecx_val;
    *(u32 *)(scratch + 4) = (u32)param_1;
    frame.state = 0;
    *param_1 = (u32)0x00968338u;
    *(u16 *)((u8 *)param_1 + 0x40) = ax;
    *(u8 *)((u8 *)param_1 + 0x50) = 7;
    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    flags = 0xffffffffu;
    *(u8 *)((u8 *)param_1 + 0x51) = 0xf;
    *(u8 *)((u8 *)param_1 + 0x44) = (u8)flags;
    *(u32 *)((u8 *)param_1 + 0x30) = flags;
    *(u32 *)((u8 *)param_1 + 0x2c) = 1;
    *(u32 *)((u8 *)param_1 + 0xc) = (u32)cm_fn_00944e46(4);

    if (cm_fn_00439430((void *)param_1) == 0) {
        cm_fn_00944cff((u32)0x0098af14u, 0, 0, buf2, buf1);
        errcode = 0x4d;
        tail1 = buf2;
        tail2 = buf1;
    } else if (cm_fn_00435d80((u32)param_1) == 0) {
        cm_fn_00944cff((u32)0x0098af14u, 0, 0, buf1, buf2);
        errcode = 0x54;
        tail1 = buf1;
        tail2 = buf2;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)0x0098af14u, 0, 0, buf1, buf2);
        errcode = 0x5b;
        tail1 = buf1;
        tail2 = buf2;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff((u32)0x0098af14u, 0, 0, buf1, buf2);
        errcode = 0x64;
        tail1 = buf1;
        tail2 = buf2;
    } else {
        alloc = (u32)cm_fn_00944cf1(0x5ce);
        *(u32 *)scratch = alloc;
        *(u8 *)&frame.state = 1;
        if (alloc != 0) {
            alloc_ptr = cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
        } else {
            alloc_ptr = 0;
        }
        *(u8 *)&frame.state = 0;
        *(u32 *)((u8 *)param_1 + 8) = (u32)alloc_ptr;
        if (alloc_ptr != 0) {
            cm_fn_00436280((u32)param_1);
            CM_FS(void *, 0) = (void *)frame.prev;
            return param_1;
        }
        cm_fn_00944cff((u32)0x0098af14u, 0, 0, buf1, buf2);
        errcode = 0x6b;
        tail1 = buf1;
        tail2 = buf2;
    }

    msg = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0), (u32)0x009870e8u,
                   (u32)msg, (u32)tail1, (u32)tail2, errcode);
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
