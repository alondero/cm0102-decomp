/* Translation notes: the two scratch buffers live in one allocation so their
   relative addresses match the original; the exception frame immediately
   follows them and is linked and restored around every exit.  The three
   dwords staged before the string helper are surplus arguments to the
   formatted write, not arguments to the helper itself, so the helper takes no
   parameters and the formatted write consumes all of them in staging order.
   The byte stores to the frame state update only its low byte. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define SEH_HANDLER_VALUE 0x958f09u
#define VTABLE_VALUE      0x96a400u
#define FMT_9C818C        0x009c818cu
#define FMT_9870E8        0x009870e8u
#define STR_9870E0        0x009870e0u

struct cm_seh_frame {
    void *volatile prev;
    u32 volatile handler;
    u32 volatile state;
};

struct cm_local_block {
    u8 scratch[0x210];
    struct cm_seh_frame frame;
};

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_00593a70(u32 self);
extern u32 CM_THISCALL cm_fn_00593b80(void *self);
extern void CM_FASTCALL cm_fn_00594cd0(int *param_1);
extern u32 CM_THISCALL cm_fn_00594ff0(u32 self);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(u32 param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_00592eb0(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cm_local_block lb;
    u8 *arg1;
    u8 *arg2;
    u32 code;
    u32 allocated;
    u32 result;

    lb.frame.state = 0xffffffffu;
    lb.frame.handler = SEH_HANDLER_VALUE;
    lb.frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&lb.frame.prev;

    *(volatile u32 *)(lb.scratch + 0xc) = (u32)param_1;
    (void)cm_fn_00682200(param_1);

    param_1[1] = param_3;
    lb.frame.state = 0;
    *param_1 = VTABLE_VALUE;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 10u;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = lb.frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xffu;
    param_1[0xb] = 4;
    param_1[0xc] = 0xffffffffu;
    param_1[3] = (u32)cm_fn_00944e46(0x10);

    if (cm_fn_00593b80(param_1) == 0) {
        cm_fn_00944cff(FMT_9C818C, 0, 0, lb.scratch + 0x110, lb.scratch + 0x10);
        arg1 = lb.scratch + 0x110;
        arg2 = lb.scratch + 0x10;
        code = 0x4a;
        goto report;
    }

    if (cm_fn_00593a70((u32)param_1) == 0) {
        cm_fn_00944cff(FMT_9C818C, 0, 0, lb.scratch + 0x10, lb.scratch + 0x110);
        arg1 = lb.scratch + 0x10;
        arg2 = lb.scratch + 0x110;
        code = 0x51;
        goto report;
    }

    if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(FMT_9C818C, 0, 0, lb.scratch + 0x10, lb.scratch + 0x110);
        arg1 = lb.scratch + 0x10;
        arg2 = lb.scratch + 0x110;
        code = 0x58;
        goto report;
    }

    if (cm_fn_006827d0((u32)param_1, 0) == 0) {
        cm_fn_00944cff(FMT_9C818C, 0, 0, lb.scratch + 0x10, lb.scratch + 0x110);
        arg1 = lb.scratch + 0x10;
        arg2 = lb.scratch + 0x110;
        code = 0x61;
        goto report;
    }

    allocated = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u32 *)(lb.scratch + 8) = allocated;
    *(volatile u8 *)&lb.frame.state = 1u;
    if (allocated == 0) {
        result = 0;
    } else {
        result = (u32)cm_fn_0049ee70((u32 *)allocated, (u32)param_1);
    }
    *(volatile u8 *)&lb.frame.state = 0u;
    param_1[2] = result;

    if (result != 0) {
        cm_fn_00594cd0((int *)param_1);
        (void)cm_fn_00594ff0((u32)param_1);
        CM_FS(void *, 0) = lb.frame.prev;
        return param_1;
    }

    cm_fn_00944cff(FMT_9C818C, 0, 0, lb.scratch + 0x10, lb.scratch + 0x110);
    arg1 = lb.scratch + 0x10;
    arg2 = lb.scratch + 0x110;
    code = 0x68;

report:
    {
        u32 from_90d130 = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, FMT_9870E8, from_90d130,
                       (u32)arg1, (u32)arg2, code);
    }
    cm_fn_005e8290((const char *)STR_9870E0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = lb.frame.prev;
    return param_1;
}
