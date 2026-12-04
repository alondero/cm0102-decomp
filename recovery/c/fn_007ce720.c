/* Preferred-image VA 0x007ce720.  Original image SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Translated from the original instructions; callees remain explicit original
   boundaries. */
#include "cmre.h"

#define SEH_HANDLER_95FA29 ((u32)0x0095fa29u)
#define VTBL_96E6F0        ((u32)0x0096e6f0u)
#define ERROR_STRING_A78724 ((u32)0x00a78724u)
#define FORMAT_9870E8      ((u32)0x009870e8u)
#define ERROR_TEXT_9870E0  ((const char *)0x009870e0u)
#define FLAGS_AE24D0       CM_GLOBAL(u8, 0x00ae24d0)
#define COUNT_B67A34       CM_GLOBAL(u32, 0x00b67a34)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_007cf800(u32 self);
extern u32 CM_THISCALL cm_fn_007cf930(void *object);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3,
                                   void *arg4, void *arg5);

typedef struct {
    void * volatile prev;
    u32 volatile handler;
    u32 volatile state;
} cm_seh_frame;

/* The 0x208-byte local allocation holds two dword homes followed by the two
   adjacent 256-byte scratch buffers the original addresses via [esp+0x10]
   and [esp+0x110]. */
typedef struct {
    u32 alloc_home;
    u32 self_home;
    u8 buf_a[0x100];
    u8 buf_b[0x100];
} cm_locals;

u32 * CM_THISCALL cm_fn_007ce720(u32 *param_1, u16 param_2, u32 param_3)
{
    cm_seh_frame frame;
    cm_locals locals;
    u32 code;
    u8 *first = 0;
    u8 *second = 0;
    u32 *created;
    u32 alloc_low;
    char *text;

    /* Prologue: state, handler, predecessor, then link the frame. */
    frame.state = 0xffffffffu;
    frame.handler = SEH_HANDLER_95FA29;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    locals.self_home = (u32)param_1;

    (void)cm_fn_00682200(param_1);

    *(u32 *)((u8 *)param_1 + 4) = param_3;
    frame.state = 0;
    *(u32 *)param_1 = VTBL_96E6F0;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x17;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 0;
    *(u32 *)((u8 *)param_1 + 0x0c) = 0;

    if (cm_fn_007cf930(param_1) == 0) {
        cm_fn_00944cff(ERROR_STRING_A78724, 0, 0, locals.buf_b, locals.buf_a);
        /* 0x007ce7c3..0x007ce7c6: this path stacks the report buffers reversed */
        first = locals.buf_b;
        second = locals.buf_a;
        code = 0x45;
        goto report;
    }

    if (cm_fn_007cf800((u32)param_1) == 0) {
        cm_fn_00944cff(ERROR_STRING_A78724, 0, 0, locals.buf_a, locals.buf_b);
        first = locals.buf_a;
        second = locals.buf_b;
        code = 0x4c;
        goto report;
    }

    if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(ERROR_STRING_A78724, 0, 0, locals.buf_a, locals.buf_b);
        first = locals.buf_a;
        second = locals.buf_b;
        code = 0x53;
        goto report;
    }

    if (cm_fn_006827d0((int)param_1, 0) == 0) {
        cm_fn_00944cff(ERROR_STRING_A78724, 0, 0, locals.buf_a, locals.buf_b);
        first = locals.buf_a;
        second = locals.buf_b;
        code = 0x5c;
        goto report;
    }

    alloc_low = (u32)cm_fn_00944cf1(0x5ce);
    locals.alloc_home = alloc_low;
    *(volatile u8 *)&frame.state = 1;
    if (alloc_low != 0) {
        created = cm_fn_0049ee70((u32 *)alloc_low, (u32)param_1);
    } else {
        created = 0;
    }
    *(volatile u8 *)&frame.state = 0;
    *(u32 *)((u8 *)param_1 + 8) = (u32)created;

    if (created != 0) {
        cm_fn_0068a850((u32)param_1);
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    cm_fn_00944cff(ERROR_STRING_A78724, 0, 0, locals.buf_a, locals.buf_b);
    first = locals.buf_a;
    second = locals.buf_b;
    code = 99;

report:
    text = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&FLAGS_AE24D0, FORMAT_9870E8, (u32)text,
                   (u32)first, (u32)second, code);
    cm_fn_005e8290(ERROR_TEXT_9870E0, (const char *)&FLAGS_AE24D0, 0);
    COUNT_B67A34 = 0;
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
