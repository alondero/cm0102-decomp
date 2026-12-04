#include "cmre.h"

/* Original prologue builds one SEH record {prev, handler, state} on the stack. */
struct cm_16430_frame {
    void *prev;
    u32 handler;
    u32 state;
};

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern u32 CM_THISCALL cm_fn_00516dd0(u32 self);
extern u32 CM_THISCALL cm_fn_00516f00(void *object);
extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination,u32 format,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1,u32 arg2,u32 arg3,void *arg4,void *arg5);

#define SRC_PATH_009B5430 ((u32)0x009b5430)
#define ERR_FMT_009870E8 ((u32)0x009870e8)
#define ERR_TEXT_009870E0 ((const char *)0x009870e0)

u32 * CM_THISCALL cm_fn_00516430(u32 *self,u16 arg1,u32 arg2)
{
    volatile struct cm_16430_frame frame;
    u8 scratch[0x208];
    u8 *lo = scratch + 0x8;
    u8 *hi = scratch + 0x108;
    u32 saved_arg2;
    u32 allocated;
    u32 field8;
    u32 code;

    frame.state = 0xffffffffu;
    frame.handler = 0x957459u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    cm_fn_00682200(self);

    saved_arg2 = arg2;
    self[1] = saved_arg2;
    frame.state = 0;
    *(u32 *)self = (u32)&CM_GLOBAL(u32, 0x0096922c);
    *(u16 *)((u8 *)self + 0x40) = arg1;
    *(u8 *)((u8 *)self + 0x50) = 0x21;

    if (cm_fn_00687b10((int *)self, 1) != 0) {
        goto epilogue;
    }

    *(u8 *)((u8 *)self + 0xee) = 0;
    *(u32 *)((u8 *)self + 0x4c) = 1;
    *(u8 *)((u8 *)self + 0x44) = 0xff;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 0;
    *(u32 *)((u8 *)self + 0xc) = 0;

    if (cm_fn_00516f00(self) == 0) {
        cm_fn_00944cff(SRC_PATH_009B5430, 0, 0, hi, lo);
        code = 0x50;
        goto report;
    }
    if (cm_fn_00516dd0((u32)self) == 0) {
        cm_fn_00944cff(SRC_PATH_009B5430, 0, 0, lo, hi);
        code = 0x57;
        goto report;
    }
    if (cm_fn_006835c0((int *)self) == 0) {
        cm_fn_00944cff(SRC_PATH_009B5430, 0, 0, lo, hi);
        code = 0x5e;
        goto report;
    }
    if (cm_fn_006827d0((int)self, 0) == 0) {
        cm_fn_00944cff(SRC_PATH_009B5430, 0, 0, lo, hi);
        code = 0x67;
        goto report;
    }

    allocated = (u32)cm_fn_00944cf1(0x5ce);
    *(u32 *)scratch = allocated;
    frame.state = (frame.state & 0xffffff00u) | 1u;
    if (allocated == 0) {
        field8 = 0;
    } else {
        field8 = (u32)cm_fn_0049ee70((u32 *)allocated, (u32)self);
    }
    frame.state &= 0xffffff00u;
    self[2] = field8;
    if (field8 != 0) {
        cm_fn_0068a850((u32)self);
        goto epilogue;
    }
    cm_fn_00944cff(SRC_PATH_009B5430, 0, 0, lo, hi);
    code = 0x6e;

report:
    {
        u32 version = (u32)cm_fn_0090d130();
        if (code == 0x50) {
            cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0), ERR_FMT_009870E8,
                           version, (u32)hi, (u32)lo, code);
        } else {
            cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0), ERR_FMT_009870E8,
                           version, (u32)lo, (u32)hi, code);
        }
    }
    cm_fn_005e8290(ERR_TEXT_009870E0, (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;

epilogue:
    CM_FS(void *, 0) = frame.prev;
    return self;
}
