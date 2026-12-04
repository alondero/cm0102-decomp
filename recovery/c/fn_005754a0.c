#include "cmre.h"

/* Scratch frame laid out to mirror the original [esp+...] displacements:
   alloc home at -0x214, this home at -0x210, two 256-byte buffers at
   -0x20c / -0x10c, then the linked SEH record at -0xc / -8 / -4. */
typedef struct {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} cm_seh_frame;

typedef struct {
    volatile u32 alloc_home;
    volatile u32 this_home;
    u8 buf_a[256];
    u8 buf_b[256];
    cm_seh_frame seh;
} cm_scratch;

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_00576630(u32 self);
extern u32 CM_THISCALL cm_fn_00576780(void *self);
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
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_005754a0(u32 *param_1, u16 param_2, u32 param_3)
{
    cm_scratch s;
    u32 alloc_ptr;
    u32 r;
    u32 code;
    u8 *m1;
    u8 *m2;

    /* SEH prologue: state, handler, saved predecessor, then link. */
    s.seh.state = (u32)-1;
    s.seh.handler = 0x958419u;
    s.seh.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&s.seh;

    /* EBX/ESI saved by the original; EBX is zeroed and ESI is the receiver. */
    s.this_home = (u32)param_1;

    (void)cm_fn_00682200(param_1);

    param_1[1] = param_3;
    s.seh.state = 0;

    *param_1 = (u32)&CM_GLOBAL(void *, 0x00969dd0);
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 9u;

    if (cm_fn_00687b10((int *)param_1, 1) != 0)
        goto done;

    *(u8 *)((u8 *)param_1 + 0x44) = 0xffu;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 1u;

    param_1[3] = (u32)cm_fn_00944e46(4u);

    if (cm_fn_00576780(param_1) == 0) {
        cm_fn_00944cff(0x009c43e8u, 0, 0, s.buf_b, s.buf_a);
        m1 = s.buf_b;
        m2 = s.buf_a;
        code = 0x4au;
    } else if (cm_fn_00576630((u32)param_1) == 0) {
        cm_fn_00944cff(0x009c43e8u, 0, 0, s.buf_a, s.buf_b);
        m1 = s.buf_a;
        m2 = s.buf_b;
        code = 0x51u;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(0x009c43e8u, 0, 0, s.buf_a, s.buf_b);
        m1 = s.buf_a;
        m2 = s.buf_b;
        code = 0x58u;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff(0x009c43e8u, 0, 0, s.buf_a, s.buf_b);
        m1 = s.buf_a;
        m2 = s.buf_b;
        code = 0x61u;
    } else {
        alloc_ptr = (u32)cm_fn_00944cf1(0x5ceu);
        s.alloc_home = alloc_ptr;
        *(u8 *)&s.seh.state = 1u;
        if (alloc_ptr != 0)
            r = (u32)cm_fn_0049ee70((u32 *)alloc_ptr, (u32)param_1);
        else
            r = 0;
        *(u8 *)&s.seh.state = 0u;
        param_1[2] = r;
        if (r != 0) {
            (void)cm_fn_0068a850((u32)param_1);
            goto done;
        }
        cm_fn_00944cff(0x009c43e8u, 0, 0, s.buf_a, s.buf_b);
        m1 = s.buf_a;
        m2 = s.buf_b;
        code = 0x68u;
    }

    {
        u32 msg = (u32)cm_fn_0090d130();
        (void)cm_fn_00944c9f((u32)(u32)&CM_GLOBAL(u8, 0x00ae24d0),
                             0x009870e8u, msg, (u32)m1, (u32)m2, code);
        cm_fn_005e8290((const char *)0x009870e0u,
                       (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0u;
    }

done:
    CM_FS(void *, 0) = (void *)(u32)s.seh.prev;
    return param_1;
}
