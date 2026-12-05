#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00433540(u32 self);
extern u32 CM_THISCALL cm_fn_00433640(void *self);
extern u32 CM_THISCALL cm_fn_00433b40(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern char * cm_fn_0090d130(...);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

typedef struct {
    void *prev;
    u32 handler;
    u32 state;
} cm_seh_frame;

u32 * CM_THISCALL cm_fn_00432b50(u32 *this, u16 param_2, u32 param_3)
{
    volatile cm_seh_frame frame;
    u8 scratch[0x210];
    u32 buf_a;
    u32 buf_b;
    u32 alloc;
    u32 result;
    u32 fmt_val;
    u32 arg5;
    u32 arg6;
    u32 uvar5;
    u16 ax;
    u32 call_ret;

    /* SEH frame: state=-1, handler=0x954739, prev=old fs:[0], then link. */
    frame.state = 0xffffffffu;
    frame.handler = 0x00954739u;
    frame.prev = (void *)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    buf_a = (u32)(scratch + 0x10);
    buf_b = (u32)(scratch + 0x110);

    call_ret = cm_fn_00682200((void *)this);

    ax = param_2;
    *(u32 *)((u8 *)this + 4) = param_3;

    *(u32 *)(scratch + 0xc) = (u32)this;

    /* dword write of ebx (zero) to the frame state. */
    frame.state = 0;

    *(u32 *)this = 0x9681d0u;
    *(u16 *)((u8 *)this + 0x40) = ax;
    *(u8 *)((u8 *)this + 0x50) = 7;

    call_ret = cm_fn_00687b10((int *)this, (char)1);
    if (call_ret != 0) {
        CM_FS(void *, 0) = frame.prev;
        return this;
    }

    *(u8 *)((u8 *)this + 0x51) = 0x0f;
    *(u8 *)((u8 *)this + 0x44) = 0xff;
    *(u32 *)((u8 *)this + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)this + 0x2c) = 1;

    call_ret = (u32)cm_fn_00944e46(4);
    *(u32 *)((u8 *)this + 0xc) = call_ret;

    call_ret = cm_fn_00433640((void *)this);
    if (call_ret == 0) {
        cm_fn_00944cff(0x0098ae90u, 0, 0, (void *)buf_b, (void *)buf_a);
        arg5 = buf_a;
        arg6 = buf_b;
        uvar5 = 0x4c;
    } else {
        call_ret = cm_fn_00433540((u32)this);
        if (call_ret == 0) {
            cm_fn_00944cff(0x0098ae90u, 0, 0, (void *)buf_a, (void *)buf_b);
            arg5 = buf_b;
            arg6 = buf_a;
            uvar5 = 0x53;
        } else {
            call_ret = cm_fn_006835c0((int *)this);
            if (call_ret == 0) {
                cm_fn_00944cff(0x0098ae90u, 0, 0, (void *)buf_a, (void *)buf_b);
                arg5 = buf_b;
                arg6 = buf_a;
                uvar5 = 0x59;
            } else {
                call_ret = cm_fn_006827d0((int)this, 0);
                if (call_ret == 0) {
                    cm_fn_00944cff(0x0098ae90u, 0, 0, (void *)buf_a, (void *)buf_b);
                    arg5 = buf_b;
                    arg6 = buf_a;
                    uvar5 = 0x60;
                } else {
                    alloc = (u32)cm_fn_00944cf1(0x5ce);
                    *(u32 *)(scratch + 8) = alloc;
                    frame.state = (frame.state & 0xffffff00u) | 1u;
                    if (alloc != 0) {
                        result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)this);
                    } else {
                        result = 0;
                    }
                    frame.state = frame.state & 0xffffff00u;
                    *(u32 *)((u8 *)this + 8) = result;
                    if (result != 0) {
                        (void)cm_fn_00433b40((u32)this);
                        CM_FS(void *, 0) = frame.prev;
                        return this;
                    }
                    cm_fn_00944cff(0x0098ae90u, 0, 0, (void *)buf_a, (void *)buf_b);
                    arg5 = buf_b;
                    arg6 = buf_a;
                    uvar5 = 0x67;
                }
            }
        }
    }

    fmt_val = (u32)cm_fn_0090d130((char *)arg6, (char *)arg5, uvar5);
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, fmt_val,
                   arg6, arg5, uvar5);
    cm_fn_005e8290((const char *)0x009870e0,
                   (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;

    CM_FS(void *, 0) = frame.prev;
    return this;
}
