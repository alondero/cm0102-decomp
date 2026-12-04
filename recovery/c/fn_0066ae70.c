/* Translation of the original routine at preferred-image VA 0x0066ae70.
   Target binary: cm0102.exe 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   Entry reads ECX (this) and the original returns with `ret 8`: two stack
   arguments (a 16-bit field followed by a 32-bit field) alongside the
   in-ECX object pointer.  The function installs an SEH record and unlinks it
   on every return path.  The state byte stores that the compiler emits to
   [frame.state] are kept as byte modifications of the linked frame. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_0096cdd0 CM_GLOBAL(u8, 0x0096cdd0)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_0066bba0(u32 self);
extern u32 CM_THISCALL cm_fn_0066bcc0(void *self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

typedef struct {
    u32 prev;
    u32 handler;
    u32 state;
} cm_seh_frame_t;

u32 * CM_THISCALL cm_fn_0066ae70(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile cm_seh_frame_t frame;
    u32 saved_prev;
    u8 scratch[512];
    u8 *buf1 = scratch;
    u8 *buf2 = scratch + 0x100;
    u32 code;
    u32 arg4;
    u32 arg5;
    u32 result;
    u32 ret90;

    /* Install the SEH record in the original order: state, handler, prev,
       then link the frame into the thread's exception list. */
    frame.state = (u32)-1;
    frame.handler = (u32)0x0095c6d9;
    saved_prev = (u32)CM_FS(void *, 0);
    frame.prev = saved_prev;
    CM_FS(void *, 0) = (void *)&frame;

    (void)cm_fn_00682200((void *)param_1);
    param_1[1] = param_3;

    /* The dword state store that follows the one pushed argument. */
    frame.state = 0;

    *(u32 *)param_1 = (u32)&PTR_0096cdd0;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *((u8 *)param_1 + 0x50) = 0x2a;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = (void *)saved_prev;
        return param_1;
    }

    {
        u32 ones = (u32)-1;
        *((u8 *)param_1 + 0x44) = (u8)ones;
        *(u32 *)((u8 *)param_1 + 0x30) = ones;
        *(u32 *)((u8 *)param_1 + 0x2c) = 0;
        param_1[3] = 0;
    }

    if (cm_fn_0066bcc0((void *)param_1) == 0) {
        cm_fn_00944cff((u32)0x009eb120, 0, 0, (void *)buf2, (void *)buf1);
        code = 0x47;
        arg4 = (u32)buf2;
        arg5 = (u32)buf1;
    } else if (cm_fn_0066bba0((u32)param_1) == 0) {
        cm_fn_00944cff((u32)0x009eb120, 0, 0, (void *)buf1, (void *)buf2);
        code = 0x4e;
        arg4 = (u32)buf1;
        arg5 = (u32)buf2;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)0x009eb120, 0, 0, (void *)buf1, (void *)buf2);
        code = 0x55;
        arg4 = (u32)buf1;
        arg5 = (u32)buf2;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff((u32)0x009eb120, 0, 0, (void *)buf1, (void *)buf2);
        code = 0x5e;
        arg4 = (u32)buf1;
        arg5 = (u32)buf2;
    } else {
        unsigned long long sz = cm_fn_00944cf1(0x5ce);
        u32 alloc = (u32)sz;

        frame.state = (frame.state & ~(u32)0xff) | 1u;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
        }
        frame.state = (frame.state & ~(u32)0xff) | 0u;
        param_1[2] = result;
        if (result != 0) {
            (void)cm_fn_0068a850((u32)param_1);
            CM_FS(void *, 0) = (void *)saved_prev;
            return param_1;
        }
        cm_fn_00944cff((u32)0x009eb120, 0, 0, (void *)buf1, (void *)buf2);
        code = 0x65;
        arg4 = (u32)buf1;
        arg5 = (u32)buf2;
    }

    /* cm_fn_0090d130 takes no arguments: the three pushes made before it in
       the original are consumed by the following cdecl call, together with
       the value the void-argument call returns in EAX. */
    ret90 = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, ret90,
                   arg4, arg5, code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

    CM_FS(void *, 0) = (void *)saved_prev;
    return param_1;
}
