#include "cmre.h"

/* Seh frame laid out at the original esp-relative homes:
   scratch[0..0x207] at the 0x208-byte local area, then prev, handler, state. */
struct cm_frame {
    u8 scratch[0x208];
    void *prev;
    u32 handler;
    u32 state;
};

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *self, u32 arg);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0063a740(u32 self);
extern u32 CM_THISCALL cm_fn_0063a900(void *self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int self, int arg);
extern u32 CM_FASTCALL cm_fn_006835c0(int *self);
extern u32 CM_THISCALL cm_fn_00687b10(u32 self, u32 arg);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_00639bb0(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct cm_frame frame;
    u8 *bufA = (u8 *)(frame.scratch + 0x8);    /* original [esp+0x10] */
    u8 *bufB = (u8 *)(frame.scratch + 0x108);  /* original [esp+0x110] */
    u32 reason;
    u32 var2;
    u32 var3;

    /* Link the frame in listing order: state, handler, saved predecessor. */
    frame.state = 0xffffffff;
    frame.handler = 0x0095b5a9;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame.prev;

    *(volatile u32 *)(frame.scratch + 4) = (u32)param_1; /* saved esi home */

    cm_fn_00682200(param_1);

    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u32 *)((u8 *)param_1 + 4) = param_3;
    frame.state = 0;
    param_1[0] = (u32)&CM_GLOBAL(u32, 0x0096c014);
    *(u8 *)((u8 *)param_1 + 0x50) = 0x10;
    {
        u32 *p = (u32 *)((u8 *)param_1 + 0xee);
        int i = 10;
        do {
            *p = 0xffffffff;
            p = (u32 *)((u8 *)p + 5);
            i--;
        } while (i != 0);
    }

    if (cm_fn_00687b10((u32)param_1, 1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffff;
    *(u32 *)((u8 *)param_1 + 0x2c) = 0;
    *(u32 *)((u8 *)param_1 + 0xc) = 0;

    if (cm_fn_0063a900(param_1) == 0) {
        cm_fn_00944cff(0x009ea080, 0, 0, (void *)bufB, (void *)bufA);
        reason = 0x4b;
        var2 = (u32)bufB;
        var3 = (u32)bufA;
    } else if (cm_fn_0063a740((u32)param_1) == 0) {
        cm_fn_00944cff(0x009ea080, 0, 0, (void *)bufA, (void *)bufB);
        reason = 0x52;
        var2 = (u32)bufA;
        var3 = (u32)bufB;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(0x009ea080, 0, 0, (void *)bufA, (void *)bufB);
        reason = 0x59;
        var2 = (u32)bufA;
        var3 = (u32)bufB;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff(0x009ea080, 0, 0, (void *)bufA, (void *)bufB);
        reason = 0x62;
        var2 = (u32)bufA;
        var3 = (u32)bufB;
    } else {
        u32 allocated = (u32)cm_fn_00944cf1(0x5ce);
        u32 built = 0;
        *(volatile u32 *)(frame.scratch + 0) = allocated;
        *(volatile u8 *)&frame.state = 1;
        if (allocated != 0) {
            built = (u32)cm_fn_0049ee70((u32 *)allocated, (u32)param_1);
        }
        *(volatile u8 *)&frame.state = 0;
        *(u32 *)((u8 *)param_1 + 8) = built;
        if (built != 0) {
            cm_fn_0068a850((u32)param_1);
            CM_FS(void *, 0) = frame.prev;
            return param_1;
        }
        cm_fn_00944cff(0x009ea080, 0, 0, (void *)bufA, (void *)bufB);
        reason = 0x69;
        var2 = (u32)bufA;
        var3 = (u32)bufB;
    }

    {
        char *msg = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0),
                       (u32)0x009870e8,
                       (u32)msg,
                       var2,
                       var3,
                       reason);
        cm_fn_005e8290((const char *)0x009870e0,
                       (const char *)&CM_GLOBAL(u8, 0x00ae24d0),
                       0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
    }
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
