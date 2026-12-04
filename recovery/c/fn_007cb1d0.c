/* Preferred-image VA 0x007cb1d0, image base 0x00400000.
   Thiscall receiver in ECX, two stack arguments, ret 8.
   The SEH record occupies the three pushes made before the local frame;
   the local scratch below it holds the two 256-byte text buffers and the
   allocation/result homes.  All callee boundaries remain explicit. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096e4b4 CM_GLOBAL(u8 *, 0x0096e4b4)
#define STR_00a7860c ((char *)0x00a7860c)
#define STR_009870e0 ((char *)0x009870e0)
#define STR_009870e8 ((char *)0x009870e8)

typedef struct {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} CmSehFrame;

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_007cbdf0(u32 self);
extern u32 CM_THISCALL cm_fn_007cbf40(void *self);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination,u32 format,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1,u32 arg2,u32 arg3,void *arg4,void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_007cb1d0(u32 *self,u16 param_2,u32 param_3)
{
    volatile CmSehFrame frame;
    u8 scratch[0x208];
    u8 *bufLow;
    u8 *bufHigh;
    u32 allocated;
    u32 created;
    u32 code;
    u8 *arg4;
    u8 *arg5;

    bufLow = scratch + 8;
    bufHigh = scratch + 0x108;

    frame.state = 0xffffffffu;
    frame.handler = (u32)0x0095f839u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    *(volatile u32 *)(scratch + 4) = (u32)self;

    cm_fn_00682200((void *)self);

    *(volatile u32 *)((u8 *)self + 4) = param_3;
    frame.state = 0;
    *(volatile u32 *)self = (u32)&PTR_FUN_0096e4b4;
    *(volatile u16 *)((u8 *)self + 0x40) = param_2;
    *(volatile u8 *)((u8 *)self + 0x50) = 0x1fu;

    if (cm_fn_00687b10((int *)self, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return self;
    }

    *(volatile u8 *)((u8 *)self + 0x44) = 0xffu;
    *(volatile u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(volatile u32 *)((u8 *)self + 0x2c) = 1u;

    allocated = (u32)cm_fn_00944e46(4);
    *(volatile u32 *)((u8 *)self + 0xc) = allocated;

    if (cm_fn_007cbf40((void *)self) == 0) {
        cm_fn_00944cff((u32)STR_00a7860c, 0, 0, (void *)bufHigh, (void *)bufLow);
        code = 0x48u;
        arg4 = bufHigh;
        arg5 = bufLow;
    } else if (cm_fn_007cbdf0((u32)self) == 0) {
        cm_fn_00944cff((u32)STR_00a7860c, 0, 0, (void *)bufLow, (void *)bufHigh);
        code = 0x4fu;
        arg4 = bufLow;
        arg5 = bufHigh;
    } else if (cm_fn_006835c0((int *)self) == 0) {
        cm_fn_00944cff((u32)STR_00a7860c, 0, 0, (void *)bufLow, (void *)bufHigh);
        code = 0x56u;
        arg4 = bufLow;
        arg5 = bufHigh;
    } else if (cm_fn_006827d0((int)(u32)self, 0) == 0) {
        cm_fn_00944cff((u32)STR_00a7860c, 0, 0, (void *)bufLow, (void *)bufHigh);
        code = 0x5fu;
        arg4 = bufLow;
        arg5 = bufHigh;
    } else {
        allocated = (u32)cm_fn_00944cf1(0x5ceu);
        *(volatile u32 *)(scratch + 0) = allocated;
        frame.state = (frame.state & 0xffffff00u) | 1u;
        if (allocated == 0) {
            created = 0;
        } else {
            created = (u32)cm_fn_0049ee70((u32 *)allocated, (u32)self);
        }
        frame.state = frame.state & 0xffffff00u;
        *(volatile u32 *)((u8 *)self + 8) = created;
        if (created != 0) {
            cm_fn_0068a850((u32)self);
            CM_FS(void *, 0) = (void *)frame.prev;
            return self;
        }
        cm_fn_00944cff((u32)STR_00a7860c, 0, 0, (void *)bufLow, (void *)bufHigh);
        code = 0x66u;
        arg4 = bufLow;
        arg5 = bufHigh;
    }

    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_009870e8,
                   (u32)cm_fn_0090d130(), (void *)arg4, (void *)arg5, code);
    cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return self;
}
