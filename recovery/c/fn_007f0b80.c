#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define ExceptionList CM_FS(void *, 0)

/* Original callees: explicit boundaries, bound by name to the pinned image. */
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_007f2820(u32 self);
extern u32 CM_THISCALL cm_fn_007f2970(volatile u8 *self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* One SEH record: prev/handler/state, linked and unlinked in listing order. */
struct cm_seh_frame {
    void * volatile prev;
    u32 volatile handler;
    u32 volatile state;
};

/* The two [esp+0x10]/[esp+0x110] scratch buffers kept adjacent, with the
   two dword homes that share the same original frame area. */
struct cm_scratch {
    u32 slot0;      /* L+0x000 */
    u32 this_home;  /* L+0x004 */
    u8 bufA[256];   /* L+0x008 .. L+0x107 */
    u8 bufB[256];   /* L+0x108 .. L+0x207 */
};

/* Common tail: the three pushes made before the 0x90d130 call and the call's
   own result are all arguments of the printf-style 0x944c9f call. */
static void cm_tail_007f0b80(u32 arg4, u32 arg5, u32 code)
{
    char *r = cm_fn_0090d130();
    cm_fn_00944c9f((u32)0x00ae24d0, (u32)0x009870e8, (u32)r, arg4, arg5, code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
}

u32 * CM_THISCALL cm_fn_007f0b80(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cm_seh_frame frame;
    struct cm_scratch scratch;
    u32 *this = param_1;
    u32 r;

    /* Prologue: push state, handler, prev; link into fs:[0]. */
    frame.state = (u32)-1;
    frame.handler = 0x00960c19u;
    frame.prev = ExceptionList;
    ExceptionList = &frame;

    scratch.this_home = (u32)this;

    (void)cm_fn_00682200((void *)this);

    *(volatile u16 *)((char *)this + 0x40) = param_2;
    *(volatile u32 *)((char *)this + 0x04) = param_3;

    frame.state = 0;

    *(volatile u32 *)((char *)this + 0x00) = 0x0096f608u;
    *(volatile u16 *)((char *)this + 0xe2) = 10000;
    *(volatile u16 *)((char *)this + 0xe4) = 10000;
    *(volatile u8  *)((char *)this + 0x50) = 0x18;

    if (cm_fn_00687b10((int *)this, 1) != 0) {
        if (*(volatile u16 *)((char *)this + 0x3c) != 4)
            goto done;
        if (*(volatile u16 *)((char *)this + 0x40) == 1999)
            goto done;
        *(volatile u32 *)((char *)this + 0xa3) = 0x007f3220u;
        goto done;
    }

    *(volatile u8  *)((char *)this + 0x44) = 0xff;
    *(volatile u32 *)((char *)this + 0x2c) = 0;
    *(volatile u32 *)((char *)this + 0x30) = 0xffffffffu;
    *(volatile u32 *)((char *)this + 0x0c) = 0;

    if (cm_fn_007f2970((volatile u8 *)this) == 0) {
        cm_fn_00944cff((u32)0x00a7af70, 0, 0, (void *)scratch.bufB, (void *)scratch.bufA);
        cm_tail_007f0b80((u32)scratch.bufB, (u32)scratch.bufA, 0x53);
        goto done;
    }
    if (cm_fn_007f2820((u32)this) == 0) {
        cm_fn_00944cff((u32)0x00a7af70, 0, 0, (void *)scratch.bufA, (void *)scratch.bufB);
        cm_tail_007f0b80((u32)scratch.bufA, (u32)scratch.bufB, 0x5a);
        goto done;
    }
    if (cm_fn_006835c0((int *)this) == 0) {
        cm_fn_00944cff((u32)0x00a7af70, 0, 0, (void *)scratch.bufA, (void *)scratch.bufB);
        cm_tail_007f0b80((u32)scratch.bufA, (u32)scratch.bufB, 0x61);
        goto done;
    }
    if (cm_fn_006827d0((int)this, 0) == 0) {
        cm_fn_00944cff((u32)0x00a7af70, 0, 0, (void *)scratch.bufA, (void *)scratch.bufB);
        cm_tail_007f0b80((u32)scratch.bufA, (u32)scratch.bufB, 0x68);
        goto done;
    }
    {
        u32 alloc = (u32)cm_fn_00944cf1(0x5ce);
        scratch.slot0 = alloc;
        *(volatile u8 *)&frame.state = 1;   /* 0x007f0d22 byte store */
        if (alloc == 0)
            r = 0;
        else
            r = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)this);
        *(volatile u8 *)&frame.state = 0;   /* 0x007f0d3a byte store */
        *(volatile u32 *)((char *)this + 0x08) = r;
        if (r != 0) {
            (void)cm_fn_0068a850((u32)this);
            goto done;
        }
        cm_fn_00944cff((u32)0x00a7af70, 0, 0, (void *)scratch.bufA, (void *)scratch.bufB);
        cm_tail_007f0b80((u32)scratch.bufA, (u32)scratch.bufB, 0x6f);
    }

done:
    ExceptionList = frame.prev;
    return this;
}
