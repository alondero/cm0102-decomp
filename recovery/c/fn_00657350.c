/* Faithful C translation of preferred-image VA 0x00657350 (CM0102 3.9.68). */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00657f50(u32 self);
extern u32 CM_THISCALL cm_fn_00658050(void *object);
extern void CM_THISCALL cm_fn_00658750(u32 self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

typedef struct {
    void *prev;
    u32 handler;
    u32 state;
} cm_seh_frame_t;

u32 * CM_THISCALL cm_fn_00657350(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile cm_seh_frame_t frame;
    volatile u32 saved_this __attribute__((unused));
    volatile u32 saved_alloc __attribute__((unused));
    u8 scratch[512];
    u8 *buf_lo;
    u8 *buf_hi;
    u32 err_code;
    u8 *err_a4;
    u8 *err_a5;
    unsigned long long alloc;
    u32 result;

    buf_lo = scratch;
    buf_hi = scratch + 0x100;

    /* SEH frame: state, handler, prev, then link. */
    frame.state = 0xffffffffu;
    frame.handler = 0x95bc79u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    saved_this = (u32)param_1;
    cm_fn_00682200((void *)param_1);
    *(u32 *)((u8 *)param_1 + 4) = param_3;
    frame.state = 0;
    *(u32 *)param_1 = 0x96c750u;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x11;
    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }
    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 2;

    alloc = cm_fn_00944e46(8);
    *(u32 *)((u8 *)param_1 + 0xc) = (u32)alloc;

    if (cm_fn_00658050((void *)param_1) == 0) {
        cm_fn_00944cff((u32)0x009ea75cu, 0, 0, (void *)buf_hi, (void *)buf_lo);
        err_code = 0x49;
        err_a4 = buf_hi;
        err_a5 = buf_lo;
        goto report;
    }
    if (cm_fn_00657f50((u32)param_1) == 0) {
        cm_fn_00944cff((u32)0x009ea75cu, 0, 0, (void *)buf_lo, (void *)buf_hi);
        err_code = 0x50;
        err_a4 = buf_lo;
        err_a5 = buf_hi;
        goto report;
    }
    cm_fn_00658750((u32)param_1);
    if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)0x009ea75cu, 0, 0, (void *)buf_lo, (void *)buf_hi);
        err_code = 0x5a;
        err_a4 = buf_lo;
        err_a5 = buf_hi;
        goto report;
    }
    if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff((u32)0x009ea75cu, 0, 0, (void *)buf_lo, (void *)buf_hi);
        err_code = 0x63;
        err_a4 = buf_lo;
        err_a5 = buf_hi;
        goto report;
    }

    alloc = cm_fn_00944cf1(0x5ce);
    saved_alloc = (u32)alloc;
    *(volatile u8 *)&frame.state = 1;
    result = ((u32)alloc == 0) ? 0u : (u32)cm_fn_0049ee70((u32 *)(u32)alloc, (u32)param_1);
    *(volatile u8 *)&frame.state = 0;
    *(u32 *)((u8 *)param_1 + 8) = result;
    if (result != 0) {
        cm_fn_0068a850((u32)param_1);
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }
    cm_fn_00944cff((u32)0x009ea75cu, 0, 0, (void *)buf_lo, (void *)buf_hi);
    err_code = 0x6a;
    err_a4 = buf_lo;
    err_a5 = buf_hi;

report:
    /* The three pushes before cm_fn_0090d130 belong to the next variadic call. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8u,
                   (u32)cm_fn_0090d130(), (u32)err_a4, (u32)err_a5, err_code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
