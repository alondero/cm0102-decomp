#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096ac2c CM_GLOBAL(u8 *, 0x0096ac2c)
#define s_error_text ((char *)0x009ccc0c)
#define s_error_message ((char *)0x009870e0)
#define s_format ((char *)0x009870e8)
#define ExceptionList CM_FS(void *, 0)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_005bef10(u32 self);
extern u32 CM_THISCALL cm_fn_005bf0a0(u8 *object);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

struct cm_seh_frame {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
};

u32 * CM_THISCALL cm_fn_005be330(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cm_seh_frame frame;
    /* One local block as in the original frame: the allocation home at [esp+8]
       (read by the unwind funclet), then the two 256-byte message buffers. */
    volatile struct { u32 alloc_home; u32 pad; u8 buf[512]; } homes;
    volatile u8 *buf20c = homes.buf;
    volatile u8 *buf10c = homes.buf + 0x100;
    u32 result;
    u32 msg_id;
    volatile u8 *msg_arg1;
    volatile u8 *msg_arg2;
    unsigned long long alloc;

    /* push -1; push handler; push old fs head; link */
    frame.state = 0xffffffffu;
    frame.handler = 0x959a89u;
    frame.prev = ExceptionList;
    ExceptionList = &frame;

    cm_fn_00682200(param_1);

    result = (u32)param_3;
    {
        u16 word = param_2;
        param_1[1] = result;
        frame.state = 0;
        *param_1 = (u32)(unsigned long)&PTR_FUN_0096ac2c;
        *(u16 *)((u8 *)param_1 + 0x40) = word;
        *(u8 *)((u8 *)param_1 + 0x50) = 0xc;
    }

    result = cm_fn_00687b10((int *)param_1, 1);
    if (result != 0) {
        ExceptionList = (void *)frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 0;
    param_1[3] = 0;

    result = cm_fn_005bf0a0((u8 *)param_1);
    if (result == 0) {
        cm_fn_00944cff((u32)(unsigned long)s_error_text, 0, 0,
                       (void *)buf10c, (void *)buf20c);
        msg_id = 0x43;
        msg_arg1 = buf10c;
        msg_arg2 = buf20c;
        goto report_error;
    }

    result = cm_fn_005bef10((u32)(unsigned long)param_1);
    if (result == 0) {
        cm_fn_00944cff((u32)(unsigned long)s_error_text, 0, 0,
                       (void *)buf20c, (void *)buf10c);
        msg_id = 0x4a;
        msg_arg1 = buf20c;
        msg_arg2 = buf10c;
    } else {
        result = cm_fn_006835c0((int *)param_1);
        if (result == 0) {
            cm_fn_00944cff((u32)(unsigned long)s_error_text, 0, 0,
                           (void *)buf20c, (void *)buf10c);
            msg_id = 0x51;
            msg_arg1 = buf20c;
            msg_arg2 = buf10c;
            goto report_error;
        }
        result = cm_fn_006827d0((int)(unsigned long)param_1, 0);
        if (result == 0) {
            cm_fn_00944cff((u32)(unsigned long)s_error_text, 0, 0,
                           (void *)buf20c, (void *)buf10c);
            msg_id = 0x5a;
            msg_arg1 = buf20c;
            msg_arg2 = buf10c;
            goto report_error;
        }

        alloc = cm_fn_00944cf1(0x5ce);
        homes.alloc_home = (u32)alloc;   /* 0x005be497 */
        *(volatile u8 *)&frame.state = 1;
        if ((u32)alloc == 0) {
            result = 0;
        } else {
            result = (u32)(unsigned long)cm_fn_0049ee70((u32 *)(unsigned long)(u32)alloc,
                                                         (u32)(unsigned long)param_1);
        }
        *(volatile u8 *)&frame.state = 0;
        param_1[2] = result;
        if (result != 0) {
            cm_fn_0068a850((u32)(unsigned long)param_1);
            ExceptionList = (void *)frame.prev;
            return param_1;
        }
        cm_fn_00944cff((u32)(unsigned long)s_error_text, 0, 0,
                       (void *)buf20c, (void *)buf10c);
        msg_id = 0x61;
        msg_arg1 = buf20c;
        msg_arg2 = buf10c;
    }

report_error:
    {
        u32 text = (u32)(unsigned long)cm_fn_0090d130();
        cm_fn_00944c9f((u32)(unsigned long)&DAT_00ae24d0,
                       (u32)(unsigned long)s_format, text,
                       (u32)(unsigned long)msg_arg1,
                       (u32)(unsigned long)msg_arg2, msg_id);
        cm_fn_005e8290(s_error_message, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
    }
    ExceptionList = (void *)frame.prev;
    return param_1;
}
