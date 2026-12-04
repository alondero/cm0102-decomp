/* Preferred-image VA 0x00791500, image base 0x00400000, 3.9.68 binary
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Translation checked against the original instruction listing. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_007925e0(u32 self);
extern u32 CM_THISCALL cm_fn_00792700(void *object);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_00791500(u32 *param_1,u16 param_2,u32 param_3)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    volatile u8 scratch[0x208];
    volatile u8 *obj = (volatile u8 *)param_1;
    char *msgResult;
    u32 extra1;
    u32 extra2;
    u32 extra3;
    u32 alloc_lo;
    u32 *allocated;
    u32 result;
    u32 prev;

    /* SEH frame linked in listing order: state, handler, prev, then link. */
    frame.state = (u32)-1;
    frame.handler = (u32)0x0095e619;
    frame.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    /* Saved 'this' slot, later dead; keep the original store. */
    *(volatile u32 *)(scratch + 4) = (u32)param_1;

    cm_fn_00682200(param_1);

    *(volatile u32 *)(obj + 4) = param_3;
    frame.state = 0;
    *(volatile u32 *)obj = 0x0096ded4;
    *(volatile u16 *)(obj + 0x40) = param_2;
    *(volatile u8 *)(obj + 0x50) = 0x15;

    result = cm_fn_00687b10((int *)param_1, 1);
    if (result != 0) goto epilogue;

    *(volatile u8 *)(obj + 0x44) = 0xff;
    *(volatile u32 *)(obj + 0x30) = (u32)-1;
    *(volatile u32 *)(obj + 0x2c) = 0;
    *(volatile u32 *)(obj + 0xc) = 0;

    result = cm_fn_00792700(param_1);
    if (result == 0) {
        /* local_20c = scratch+8, local_10c = scratch+0x108 */
        cm_fn_00944cff((u32)0x00a6977c, 0, 0,
                       (void *)(scratch + 0x108), (void *)(scratch + 8));
        extra1 = (u32)(scratch + 0x108);
        extra2 = (u32)(scratch + 8);
        extra3 = 0x45;
        goto tail;
    }

    result = cm_fn_007925e0((u32)param_1);
    if (result == 0) {
        cm_fn_00944cff((u32)0x00a6977c, 0, 0,
                       (void *)(scratch + 8), (void *)(scratch + 0x108));
        extra1 = (u32)(scratch + 8);
        extra2 = (u32)(scratch + 0x108);
        extra3 = 0x4c;
        goto tail;
    }

    result = cm_fn_006835c0((int *)param_1);
    if (result == 0) {
        cm_fn_00944cff((u32)0x00a6977c, 0, 0,
                       (void *)(scratch + 8), (void *)(scratch + 0x108));
        extra1 = (u32)(scratch + 8);
        extra2 = (u32)(scratch + 0x108);
        extra3 = 0x53;
        goto tail;
    }

    result = cm_fn_006827d0((int)(u32)param_1, 0);
    if (result == 0) {
        cm_fn_00944cff((u32)0x00a6977c, 0, 0,
                       (void *)(scratch + 8), (void *)(scratch + 0x108));
        extra1 = (u32)(scratch + 8);
        extra2 = (u32)(scratch + 0x108);
        extra3 = 0x5c;
        goto tail;
    }

    alloc_lo = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u32 *)(scratch + 0) = alloc_lo;
    *(volatile u8 *)&frame.state = 1;
    if (alloc_lo == 0) {
        allocated = (u32 *)0;
    } else {
        allocated = cm_fn_0049ee70((u32 *)alloc_lo, (u32)param_1);
    }
    *(volatile u8 *)&frame.state = 0;
    *(volatile u32 *)(obj + 8) = (u32)allocated;
    if (allocated != (u32 *)0) {
        cm_fn_0068a850((u32)param_1);
        goto epilogue;
    }

    cm_fn_00944cff((u32)0x00a6977c, 0, 0,
                   (void *)(scratch + 8), (void *)(scratch + 0x108));
    extra1 = (u32)(scratch + 8);
    extra2 = (u32)(scratch + 0x108);
    extra3 = 0x63;

tail:
    msgResult = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, (u32)msgResult,
                   extra1, extra2, extra3);
    cm_fn_005e8290((const char *)0x009870e0,
                   (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

epilogue:
    prev = frame.prev;
    CM_FS(void *, 0) = (void *)prev;
    return param_1;
}
