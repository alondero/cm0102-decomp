/* Preferred-image VA 0x007e9f30, image base 0x00400000, pinned binary
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_007ea6c0(u32 self);
extern u32 CM_THISCALL cm_fn_007ea810(void *self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* The incoming SEH record is one linked {prev, handler, state} frame. */
struct cm_seh_frame {
    struct cm_seh_frame *prev;
    void *handler;
    u32 state;
};

u32 * CM_THISCALL cm_fn_007e9f30(u32 *param_1,u16 param_2,u32 param_3)
{
    volatile struct cm_seh_frame frame;
    u8 scratch[0x208];
    u32 thisv = (u32)(unsigned long)param_1;
    u32 stackarg2 = (u32)param_2;
    u32 stackarg3 = param_3;
    u32 ret;
    unsigned long long alloc64;
    u32 alloclow;
    u32 newobj;
    char *fmtstr;
    u32 arg4;
    u32 arg5;
    u32 line;

    /* push -1; push handler; push old fs:[0]; link the frame. */
    frame.state = 0xffffffffu;
    frame.handler = (void *)0x00960949u;
    frame.prev = (struct cm_seh_frame *)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    /* [esp+0xc] just below the two 256-byte buffers. */
    *(volatile u32 *)(scratch + 4) = thisv;

    (void)cm_fn_00682200(param_1);

    /* Stack arguments are read after the first call, as in the listing. */
    stackarg3 = param_3;
    stackarg2 = (u32)param_2;
    param_1[1] = stackarg3;

    frame.state = 0;

    param_1[0] = (u32)(unsigned long)&CM_GLOBAL(u8 *, 0x0096f1c4);
    *(u16 *)((u8 *)param_1 + 0x40) = (u16)stackarg2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x27;

    ret = cm_fn_00687b10((int *)param_1, 1);
    if (ret != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 0;
    param_1[3] = 0;

    ret = cm_fn_007ea810(param_1);
    if (ret == 0) {
        cm_fn_00944cff((u32)0x00a7ac8c, 0, 0,
                       (void *)(scratch + 0x108), (void *)(scratch + 8));
        arg4 = (u32)(unsigned long)(scratch + 0x108);
        arg5 = (u32)(unsigned long)(scratch + 8);
        line = 0x4a;
        goto emit;
    }

    ret = cm_fn_007ea6c0((u32)thisv);
    if (ret == 0) {
        cm_fn_00944cff((u32)0x00a7ac8c, 0, 0,
                       (void *)(scratch + 8), (void *)(scratch + 0x108));
        arg4 = (u32)(unsigned long)(scratch + 8);
        arg5 = (u32)(unsigned long)(scratch + 0x108);
        line = 0x51;
        goto emit;
    }

    ret = cm_fn_006835c0((int *)param_1);
    if (ret == 0) {
        cm_fn_00944cff((u32)0x00a7ac8c, 0, 0,
                       (void *)(scratch + 8), (void *)(scratch + 0x108));
        arg4 = (u32)(unsigned long)(scratch + 8);
        arg5 = (u32)(unsigned long)(scratch + 0x108);
        line = 0x58;
        goto emit;
    }

    ret = cm_fn_006827d0((int)thisv, 0);
    if (ret == 0) {
        cm_fn_00944cff((u32)0x00a7ac8c, 0, 0,
                       (void *)(scratch + 8), (void *)(scratch + 0x108));
        arg4 = (u32)(unsigned long)(scratch + 8);
        arg5 = (u32)(unsigned long)(scratch + 0x108);
        line = 0x5f;
        goto emit;
    }

    alloc64 = cm_fn_00944cf1(0x5ce);
    alloclow = (u32)alloc64;
    *(volatile u32 *)(scratch + 0) = alloclow;
    frame.state = (frame.state & 0xffffff00u) | 1u;
    if (alloclow == 0) {
        newobj = 0;
    } else {
        newobj = (u32)(unsigned long)cm_fn_0049ee70((u32 *)(unsigned long)alloclow, thisv);
    }
    frame.state = (frame.state & 0xffffff00u) | 0u;
    param_1[2] = newobj;
    if (newobj != 0) {
        (void)cm_fn_0068a850(thisv);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }
    cm_fn_00944cff((u32)0x00a7ac8c, 0, 0,
                   (void *)(scratch + 8), (void *)(scratch + 0x108));
    arg4 = (u32)(unsigned long)(scratch + 8);
    arg5 = (u32)(unsigned long)(scratch + 0x108);
    line = 0x66;

emit:
    fmtstr = cm_fn_0090d130();
    cm_fn_00944c9f((u32)(unsigned long)&CM_GLOBAL(u8, 0x00ae24d0),
                   (u32)0x009870e8, (u32)(unsigned long)fmtstr,
                   arg4, arg5, line);
    cm_fn_005e8290((const char *)0x009870e0,
                   (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
