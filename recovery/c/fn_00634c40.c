/* Translation of preferred-image VA 0x00634c40 for the pinned CM0102 3.9.68
   executable.  The routine is a thiscall member function: ECX holds the object
   and two stack arguments follow it.  It registers an exception frame, resets
   several object fields, then probes a chain of conditions.  The first true
   condition formats a diagnostic through shared scratch buffers; a separate
   allocation probe can also store a result into the object.  The exception
   frame is unlinked on every return path. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* The incoming ECX is the receiver for all of these thiscall/fastcall
   boundaries; each declaration's first parameter is that receiver. */
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *receiver, u32 object);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00635910(u32 receiver);
extern u32 CM_THISCALL cm_fn_00635aa0(void *receiver);
extern u32 CM_THISCALL cm_fn_00682200(void *receiver);
extern u32 CM_THISCALL cm_fn_006827d0(int receiver, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *receiver);
extern u32 CM_THISCALL cm_fn_00687b10(int *receiver, char flag);
extern u32 CM_THISCALL cm_fn_0068a850(u32 receiver);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

typedef struct {
    void *volatile prev;
    u32 volatile handler;
    u32 volatile state;
} cm_seh_frame;

u32 * CM_THISCALL cm_fn_00634c40(u32 *param_1, u16 param_2, u32 param_3)
{
    cm_seh_frame frame;
    u8 scratch[0x208];
    u8 *const buf_a = scratch + 0x08;
    u8 *const buf_b = scratch + 0x108;
    u8 *const obj = (u8 *)param_1;
    u8 *varg1;
    u8 *varg2;
    u32 code;
    u32 msg;

    frame.state = 0xffffffffu;
    frame.handler = 0x95b389u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    *(volatile u32 *)(void *)(scratch + 0x04) = (u32)param_1;
    cm_fn_00682200((void *)param_1);

    *(u32 volatile *)(obj + 0x04) = param_3;
    frame.state = 0;
    *(u32 volatile *)(obj + 0x00) = 0x96bcccu;
    *(u16 volatile *)(obj + 0x40) = param_2;
    *(u8 volatile *)(obj + 0x50) = 0x10;

    if (cm_fn_00687b10((int *)param_1, (char)1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *(u8 volatile *)(obj + 0x44) = 0xff;
    *(u32 volatile *)(obj + 0x30) = 0xffffffffu;
    *(u32 volatile *)(obj + 0x2c) = 1;
    *(u32 volatile *)(obj + 0x0c) = (u32)cm_fn_00944e46(4);

    if (cm_fn_00635aa0((void *)param_1) == 0) {
        cm_fn_00944cff((u32)(const char *)0x009e9ed0, 0, 0, (void *)buf_b, (void *)buf_a);
        varg1 = buf_b;
        varg2 = buf_a;
        code = 0x49;
    } else if (cm_fn_00635910((u32)param_1) == 0) {
        cm_fn_00944cff((u32)(const char *)0x009e9ed0, 0, 0, (void *)buf_a, (void *)buf_b);
        varg1 = buf_a;
        varg2 = buf_b;
        code = 0x50;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)(const char *)0x009e9ed0, 0, 0, (void *)buf_a, (void *)buf_b);
        varg1 = buf_a;
        varg2 = buf_b;
        code = 0x57;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff((u32)(const char *)0x009e9ed0, 0, 0, (void *)buf_a, (void *)buf_b);
        varg1 = buf_a;
        varg2 = buf_b;
        code = 0x60;
    } else {
        u32 allocation = (u32)cm_fn_00944cf1(0x5ce);
        u32 probe;
        *(volatile u32 *)(void *)(scratch + 0x00) = allocation;
        *(volatile u8 *)&frame.state = 1;
        probe = allocation == 0 ? 0 : (u32)cm_fn_0049ee70((u32 *)allocation, (u32)param_1);
        *(volatile u8 *)&frame.state = 0;
        *(volatile u32 *)(obj + 0x08) = probe;
        if (probe != 0) {
            cm_fn_0068a850((u32)param_1);
            CM_FS(void *, 0) = frame.prev;
            return param_1;
        }
        cm_fn_00944cff((u32)(const char *)0x009e9ed0, 0, 0, (void *)buf_a, (void *)buf_b);
        varg1 = buf_a;
        varg2 = buf_b;
        code = 0x67;
    }

    msg = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)(const char *)0x009870e8, msg,
                   (u32)varg1, (u32)varg2, code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
