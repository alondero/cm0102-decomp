#include "cmre.h"

/* Original boundaries: thiscall/fastcall receivers are explicit parameters.
   VAs are preferred-image addresses in the pinned 3.9.68 image. */
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_00687b10(u32 self, u32 arg);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern u32 CM_THISCALL cm_fn_00653b90(void *self);
extern u32 CM_THISCALL cm_fn_00653a90(u32 self);
extern void CM_THISCALL cm_fn_006545c0(u32 self);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_006827d0(u32 self, u32 arg);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *self, u32 param);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);

u32 * CM_THISCALL cm_fn_00652e90(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct {
        void *prev;
        void *handler;
        u32 state;
    } frame;
    u8 scratch[0x208];
    u32 self;
    u32 alloc;
    u32 result;
    u32 code;
    u32 arg4;
    u32 arg5;

    self = (u32)param_1;

    /* Link the SEH record: state, handler, saved predecessor, then fs:[0]. */
    frame.state = 0xffffffffu;
    frame.handler = (void *)0x0095bbd9u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    *(volatile u32 *)(scratch + 4) = self;
    cm_fn_00682200((void *)self);
    param_1[1] = param_3;
    frame.state = 0;
    param_1[0] = 0x0096c69cu;
    *((u16 *)((u8 *)param_1 + 0x40)) = param_2;
    *((u8 *)param_1 + 0x50) = 0x11;

    if (cm_fn_00687b10(self, 1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *((u8 *)param_1 + 0x44) = 0xff;
    *((u32 *)((u8 *)param_1 + 0x30)) = 0xffffffffu;
    *((u32 *)((u8 *)param_1 + 0x2c)) = 2;
    *(volatile u32 *)((u8 *)param_1 + 0xc) = (u32)cm_fn_00944e46(8);

    if (cm_fn_00653b90((void *)self) == 0) {
        cm_fn_00944cff((u32)0x009ea654, 0, 0, (void *)(scratch + 0x108), (void *)(scratch + 8));
        arg4 = (u32)(scratch + 0x108);
        arg5 = (u32)(scratch + 8);
        code = 0x49;
    } else if (cm_fn_00653a90(self) == 0) {
        cm_fn_00944cff((u32)0x009ea654, 0, 0, (void *)(scratch + 8), (void *)(scratch + 0x108));
        arg4 = (u32)(scratch + 8);
        arg5 = (u32)(scratch + 0x108);
        code = 0x50;
    } else {
        cm_fn_006545c0(self);
        if (cm_fn_006835c0((int *)param_1) == 0) {
            cm_fn_00944cff((u32)0x009ea654, 0, 0, (void *)(scratch + 8), (void *)(scratch + 0x108));
            arg4 = (u32)(scratch + 8);
            arg5 = (u32)(scratch + 0x108);
            code = 0x5a;
        } else if (cm_fn_006827d0(self, 0) == 0) {
            cm_fn_00944cff((u32)0x009ea654, 0, 0, (void *)(scratch + 8), (void *)(scratch + 0x108));
            arg4 = (u32)(scratch + 8);
            arg5 = (u32)(scratch + 0x108);
            code = 0x63;
        } else {
            alloc = (u32)cm_fn_00944cf1(0x5ce);
            *(volatile u32 *)(scratch + 0) = alloc;
            *(volatile u8 *)&frame.state = 1;
            if (alloc == 0) {
                result = 0;
            } else {
                result = (u32)cm_fn_0049ee70((u32 *)alloc, self);
            }
            *(volatile u8 *)&frame.state = 0;
            param_1[2] = result;
            if (result != 0) {
                cm_fn_0068a850(self);
                CM_FS(void *, 0) = frame.prev;
                return param_1;
            }
            cm_fn_00944cff((u32)0x009ea654, 0, 0, (void *)(scratch + 8), (void *)(scratch + 0x108));
            arg4 = (u32)(scratch + 8);
            arg5 = (u32)(scratch + 0x108);
            code = 0x6a;
        }
    }

    result = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(u8 *)&CM_GLOBAL(u8, 0x00ae24d0), (u32)0x009870e8, result, arg4, arg5, code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)(u8 *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
