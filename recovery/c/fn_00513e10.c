#include "cmre.h"

/* Original globals and constants used directly by the listing. */
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define VTABLE_009690c4 ((u32)0x009690c4)
#define FMT_009b53c0 ((u32)0x009b53c0)
#define FMT_009870e8 ((u32)0x009870e8)
#define STR_ERROR_009870e0 ((const char *)0x009870e0)
#define HANDLER_00957359 ((void *)0x00957359)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_005147b0(u32 self);
extern u32 CM_THISCALL cm_fn_005148e0(void *self);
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

/* The linked SEH registration record.  Its state cell is also reused as a
   local by the original code (dword and byte writes). */
struct cmre_seh_frame {
    void *prev;
    void *handler;
    u32 state;
};

u32 * CM_THISCALL cm_fn_00513e10(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct cmre_seh_frame frame;
    volatile u8 scratch[0x208];
    void *buf_a;
    void *buf_b;
    void *seh_prev;
    u32 alloc;
    u32 result;
    u32 code;
    char *msg;
    u32 first;
    u32 second;

    /* Scratch layout, relative to the top of the sub esp,0x208 allocation:
       +0x00 allocation pointer, +0x04 saved this, +0x08 BUF_A (256 bytes),
       +0x108 BUF_B (256 bytes).  The two buffers stay adjacent. */
    buf_a = (void *)(scratch + 8);
    buf_b = (void *)(scratch + 0x108);

    /* Link the SEH frame in listing order: state, handler, prev, link. */
    frame.prev = CM_FS(void *, 0);
    frame.handler = HANDLER_00957359;
    frame.state = (u32)-1;
    CM_FS(void *, 0) = (void *)&frame;

    /* Save this into its scratch home, then forward the incoming ECX. */
    *(volatile u32 *)(void *)(scratch + 4) = (u32)param_1;
    cm_fn_00682200((void *)param_1);

    param_1[1] = param_3;

    /* push 1; mov ecx,esi; state dword store; field initialisation. */
    frame.state = 0;
    *param_1 = VTABLE_009690c4;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x21;
    result = cm_fn_00687b10((int *)param_1, 1);
    if (result != 0)
        goto epilogue;

    /* eax = -1 after the failed call. */
    *(u8 *)((u8 *)param_1 + 0xee) = 0;
    param_1[0x13] = 1;
    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = (u32)-1;
    param_1[0xb] = 0;
    param_1[3] = 0;

    result = cm_fn_005148e0((void *)param_1);
    if (result == 0) {
        cm_fn_00944cff(FMT_009b53c0, 0, 0, buf_b, buf_a);
        first = (u32)buf_b;
        second = (u32)buf_a;
        code = 0x50;
        goto common;
    }

    result = cm_fn_005147b0((u32)param_1);
    if (result == 0) {
        cm_fn_00944cff(FMT_009b53c0, 0, 0, buf_a, buf_b);
        first = (u32)buf_a;
        second = (u32)buf_b;
        code = 0x57;
        goto common;
    }

    result = cm_fn_006835c0((int *)param_1);
    if (result == 0) {
        cm_fn_00944cff(FMT_009b53c0, 0, 0, buf_a, buf_b);
        first = (u32)buf_a;
        second = (u32)buf_b;
        code = 0x5e;
        goto common;
    }

    result = cm_fn_006827d0((int)param_1, 0);
    if (result == 0) {
        cm_fn_00944cff(FMT_009b53c0, 0, 0, buf_a, buf_b);
        first = (u32)buf_a;
        second = (u32)buf_b;
        code = 0x67;
        goto common;
    }

    alloc = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u32 *)(void *)scratch = alloc;
    *(volatile u8 *)&frame.state = 1;
    if (alloc == 0) {
        result = 0;
    } else {
        result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
    }
    *(volatile u8 *)&frame.state = 0;
    param_1[2] = result;
    if (result != 0) {
        cm_fn_0068a850((u32)param_1);
        goto epilogue;
    }

    cm_fn_00944cff(FMT_009b53c0, 0, 0, buf_a, buf_b);
    first = (u32)buf_a;
    second = (u32)buf_b;
    code = 0x6e;

common:
    msg = cm_fn_0090d130();
    /* The three pushes at each dispatch site, plus EAX from 0090d130 and
       the two literals pushed here, are the six arguments of 00944c9f:
       one add esp,0x24 cleans those six and the three of 005e8290. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, FMT_009870e8, (u32)msg,
                   first, second, code);
    cm_fn_005e8290(STR_ERROR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

epilogue:
    seh_prev = frame.prev;
    CM_FS(void *, 0) = seh_prev;
    return param_1;
}
