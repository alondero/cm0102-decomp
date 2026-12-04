#include "cmre.h"

#define CM_SEH_HEAD CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_00969178 CM_GLOBAL(u8 *, 0x00969178)

#define STR_SRC 0x009b53f8u
#define STR_FMT 0x009870e8u
#define STR_ERR 0x009870e0u

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *receiver, u32 arg);
extern u32 CM_THISCALL cm_fn_00515cb0(u32 self);
extern u32 CM_THISCALL cm_fn_00515de0(void *self);
extern void cm_fn_005e8290(const char *a, const char *b, int n);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(u32 self, u32 arg);
extern u32 CM_FASTCALL cm_fn_006835c0(void *self);
extern u32 CM_THISCALL cm_fn_00687b10(void *self, u32 arg);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* One allocation keeps every stack slot at its original displacement.
   buf_a is [esp+0x10] (image R-0x20c), buf_b is [esp+0x110] (R-0x10c). */
typedef struct {
    volatile u32 spill;       /* R-0x214, [esp+8] */
    volatile u32 this_home;   /* R-0x210, [esp+0xc] */
    u8 buf_a[256];
    u8 buf_b[256];
    volatile u32 seh_prev;    /* R-0xc, [esp+0x210] */
    volatile u32 seh_handler; /* R-8 */
    volatile u32 seh_state;   /* R-4, [esp+0x218] */
} CmFrame;

u32 * CM_THISCALL cm_fn_00515310(u32 *param_1, u16 param_2, u32 param_3)
{
    CmFrame f;
    u32 iVar;
    u32 alloc;
    u32 code;
    void *arg4;
    void *arg5;

    f.seh_state = 0xffffffffu;
    f.seh_handler = 0x9573e9u;
    f.seh_prev = (u32)CM_SEH_HEAD;
    CM_SEH_HEAD = (void *)&f.seh_prev;
    f.this_home = (u32)param_1;

    cm_fn_00682200(param_1);

    param_1[1] = param_3;
    f.seh_state = 0;
    *param_1 = (u32)&PTR_FUN_00969178;
    *(u16 *)((char *)param_1 + 0x40) = param_2;
    *(u8 *)((char *)param_1 + 0x50) = 0x21;

    iVar = cm_fn_00687b10(param_1, 1);
    if (iVar != 0) {
        CM_SEH_HEAD = (void *)f.seh_prev;
        return param_1;
    }

    *(u8 *)((char *)param_1 + 0xee) = 0;
    *(u32 *)((char *)param_1 + 0x4c) = 1;
    *(u8 *)((char *)param_1 + 0x44) = 0xff;
    *(u32 *)((char *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((char *)param_1 + 0x2c) = 0;
    *(u32 *)((char *)param_1 + 0x0c) = 0;

    iVar = cm_fn_00515de0(param_1);
    if (iVar == 0) {
        cm_fn_00944cff((u32)STR_SRC, 0, 0, f.buf_b, f.buf_a);
        code = 0x50;
        arg4 = f.buf_b;
        arg5 = f.buf_a;
        goto emit;
    }

    iVar = cm_fn_00515cb0((u32)param_1);
    if (iVar == 0) {
        cm_fn_00944cff((u32)STR_SRC, 0, 0, f.buf_a, f.buf_b);
        code = 0x57;
        arg4 = f.buf_a;
        arg5 = f.buf_b;
        goto emit;
    }

    iVar = cm_fn_006835c0(param_1);
    if (iVar == 0) {
        cm_fn_00944cff((u32)STR_SRC, 0, 0, f.buf_a, f.buf_b);
        code = 0x5e;
        arg4 = f.buf_a;
        arg5 = f.buf_b;
        goto emit;
    }

    iVar = cm_fn_006827d0((u32)param_1, 0);
    if (iVar == 0) {
        cm_fn_00944cff((u32)STR_SRC, 0, 0, f.buf_a, f.buf_b);
        code = 0x67;
        arg4 = f.buf_a;
        arg5 = f.buf_b;
        goto emit;
    }

    alloc = (u32)cm_fn_00944cf1(0x5ce);
    f.spill = alloc;
    *(u8 *)&f.seh_state = 1;
    if (alloc == 0) {
        iVar = 0;
    } else {
        iVar = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
    }
    *(u8 *)&f.seh_state = 0;
    param_1[2] = iVar;
    if (iVar != 0) {
        cm_fn_0068a850((u32)param_1);
        CM_SEH_HEAD = (void *)f.seh_prev;
        return param_1;
    }
    cm_fn_00944cff((u32)STR_SRC, 0, 0, f.buf_a, f.buf_b);
    code = 0x6e;
    arg4 = f.buf_a;
    arg5 = f.buf_b;

emit:
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_FMT,
                   (u32)cm_fn_0090d130(), (u32)arg4, (u32)arg5, code);
    cm_fn_005e8290((const char *)STR_ERR, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_SEH_HEAD = (void *)f.seh_prev;
    return param_1;
}
