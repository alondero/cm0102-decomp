#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* original global storage */
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* explicit original boundaries (signatures from the brief) */
extern u32 CM_THISCALL cm_fn_0043a500(u32 self);
extern u32 CM_THISCALL cm_fn_0043a600(void *self);
extern u32 CM_THISCALL cm_fn_0043add0(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* The three SEH pushes form one linked record: prev (low address), handler,
   state (high address). Byte writes to the state update its low byte. */
typedef struct {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} cm_seh_frame;

u32 * CM_THISCALL cm_fn_00439a40(u32 *this, u16 arg1, u32 arg2)
{
    cm_seh_frame frame;
    u8 scratch[0x208];
    void *bufA = scratch + 0x8;
    void *bufB = scratch + 0x108;
    unsigned long long q;
    u32 allocResult;
    u32 callResult;
    u32 pushConst;
    void *pushBuf4;
    void *pushBuf5;
    char *errStr;

    /* SEH prologue in listing order: state, handler, prev, link. */
    frame.state = 0xffffffffu;
    frame.handler = 0x00954a19u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    /* ECX is still the incoming this pointer at the first call. */
    *(volatile void **)scratch = (void *)this;   /* saved-home write (mov [esp+0xc], esi) */
    cm_fn_00682200(this);
    this[1] = arg2;
    *(volatile u32 *)&frame.state = 0;           /* mov [esp+0x21c], ebx; ebx is zero */
    *this = 0x00968608u;
    *(u16 *)((u8 *)this + 0x40) = arg1;
    *(u8 *)((u8 *)this + 0x50) = 7;

    callResult = cm_fn_00687b10((int *)this, 1);
    if (callResult != 0) goto epilogue;

    *(u8 *)((u8 *)this + 0x51) = 0xf;
    *(u8 *)((u8 *)this + 0x44) = 0xff;
    *(u32 *)((u8 *)this + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)this + 0x2c) = 3;
    q = cm_fn_00944e46(0xc);
    *(u32 *)((u8 *)this + 0xc) = (u32)q;

    callResult = cm_fn_0043a600(this);
    if (callResult == 0) {
        cm_fn_00944cff(0x0098b014u, 0, 0, bufB, bufA);
        pushConst = 0x4e; pushBuf4 = bufB; pushBuf5 = bufA;
        goto common_call;
    }

    callResult = cm_fn_0043a500((u32)this);
    if (callResult == 0) {
        cm_fn_00944cff(0x0098b014u, 0, 0, bufA, bufB);
        pushConst = 0x55; pushBuf4 = bufA; pushBuf5 = bufB;
        goto common_call;
    }

    callResult = cm_fn_006835c0((int *)this);
    if (callResult == 0) {
        cm_fn_00944cff(0x0098b014u, 0, 0, bufA, bufB);
        pushConst = 0x5b; pushBuf4 = bufA; pushBuf5 = bufB;
        goto common_call;
    }

    callResult = cm_fn_006827d0((int)this, 0);
    if (callResult == 0) {
        cm_fn_00944cff(0x0098b014u, 0, 0, bufA, bufB);
        pushConst = 0x62; pushBuf4 = bufA; pushBuf5 = bufB;
        goto common_call;
    }

    /* allocation branch */
    q = cm_fn_00944cf1(0x5ce);
    allocResult = (u32)q;
    *(volatile u32 *)scratch = allocResult;      /* mov [esp+8], eax (write-only home) */
    *(volatile u8 *)&frame.state = 1;            /* mov byte [esp+0x218], 1 */
    if (allocResult == 0) {
        callResult = 0;
    } else {
        callResult = (u32)cm_fn_0049ee70((u32 *)allocResult, (u32)this);
    }
    *(volatile u8 *)&frame.state = 0;            /* mov byte [esp+0x218], bl; bl = 0 */
    *(u32 *)((u8 *)this + 8) = callResult;
    if (callResult != 0) {
        cm_fn_0043add0((u32)this);
        goto epilogue;
    }
    cm_fn_00944cff(0x0098b014u, 0, 0, bufA, bufB);
    pushConst = 0x69; pushBuf4 = bufA; pushBuf5 = bufB;

common_call:
    errStr = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u,
                   (u32)errStr, pushBuf4, pushBuf5, pushConst);
    cm_fn_005e8290((const char *)0x009870e0,
                   (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

epilogue:
    CM_FS(void *, 0) = (void *)frame.prev;
    return this;
}
