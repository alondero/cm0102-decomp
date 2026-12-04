#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096ad80 CM_GLOBAL(u8 *, 0x0096ad80)
#define ERR_FORMAT_009ccc80 ((char *)0x009ccc80)
#define ERR_FORMAT2_009870e8 ((u32)0x009870e8)
#define ERR_TEXT_009870e0 ((char *)0x009870e0)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_005c05d0(u32 self);
extern u32 CM_THISCALL cm_fn_005c0700(u8 *self);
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

struct cm_seh {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
};

u32 * CM_THISCALL cm_fn_005bfb40(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cm_seh frame;
    u8 scratch[0x208];
    u8 *buf20c = scratch + 8;
    u8 *buf10c = scratch + 0x108;
    u32 result;
    u32 line;
    u32 var_buf2;
    u32 var_buf3;

    frame.state = (u32)-1;
    frame.handler = 0x959b29;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    *(volatile u32 *)(scratch + 4) = (u32)param_1;

    cm_fn_00682200((void *)param_1);

    param_1[1] = param_3;

    frame.state = 0;
    *param_1 = (u32)(void *)&PTR_FUN_0096ad80;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *((u8 *)param_1 + 0x50) = 0xc;

    result = cm_fn_00687b10((int *)param_1, 1);
    if (result != 0)
        goto done;

    *((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = 0xffffffff;
    param_1[0xb] = 0;
    param_1[3] = 0;

    result = cm_fn_005c0700((u8 *)param_1);
    if (result == 0) {
        cm_fn_00944cff((u32)ERR_FORMAT_009ccc80, 0, 0, (void *)buf10c, (void *)buf20c);
        var_buf2 = (u32)buf10c;
        var_buf3 = (u32)buf20c;
        line = 0x42;
        goto emit_error;
    }

    result = cm_fn_005c05d0((u32)param_1);
    if (result == 0) {
        cm_fn_00944cff((u32)ERR_FORMAT_009ccc80, 0, 0, (void *)buf20c, (void *)buf10c);
        var_buf2 = (u32)buf20c;
        var_buf3 = (u32)buf10c;
        line = 0x49;
        goto emit_error;
    }

    result = cm_fn_006835c0((int *)param_1);
    if (result == 0) {
        cm_fn_00944cff((u32)ERR_FORMAT_009ccc80, 0, 0, (void *)buf20c, (void *)buf10c);
        var_buf2 = (u32)buf20c;
        var_buf3 = (u32)buf10c;
        line = 0x50;
        goto emit_error;
    }

    result = cm_fn_006827d0((int)param_1, 0);
    if (result == 0) {
        cm_fn_00944cff((u32)ERR_FORMAT_009ccc80, 0, 0, (void *)buf20c, (void *)buf10c);
        var_buf2 = (u32)buf20c;
        var_buf3 = (u32)buf10c;
        line = 0x59;
        goto emit_error;
    }

    {
        u32 alloc_lo = (u32)cm_fn_00944cf1(0x5ce);
        *(volatile u32 *)(scratch + 0) = alloc_lo;
        frame.state = 1;
        if (alloc_lo == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0049ee70((u32 *)alloc_lo, (u32)param_1);
        }
        frame.state = 0;
        param_1[2] = result;
        if (result != 0) {
            cm_fn_0068a850((u32)param_1);
            goto done;
        }
        cm_fn_00944cff((u32)ERR_FORMAT_009ccc80, 0, 0, (void *)buf20c, (void *)buf10c);
        var_buf2 = (u32)buf20c;
        var_buf3 = (u32)buf10c;
        line = 0x60;
        goto emit_error;
    }

emit_error:
    cm_fn_00944c9f((u32)&DAT_00ae24d0, ERR_FORMAT2_009870e8,
                   (u32)cm_fn_0090d130(), var_buf2, var_buf3, line);
    cm_fn_005e8290(ERR_TEXT_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

done:
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
