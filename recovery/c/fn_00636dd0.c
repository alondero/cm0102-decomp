#include "cmre.h"

extern u32 CM_THISCALL cm_fn_0049ee70(u32 self,u32 arg);
extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_FASTCALL cm_fn_006375c0(u32 self);
extern u32 CM_THISCALL cm_fn_006376c0(void *self);
extern u32 CM_THISCALL cm_fn_006379c0(int *param_1,int param_2);
extern u32 CM_THISCALL cm_fn_00637dd0(u32 self);
extern void CM_FASTCALL cm_fn_00638420(int *param_1);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination,u32 format,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1,u32 arg2,u32 arg3,void *arg4,void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* Semantic gate: passes at -O0 and -O2 on the canonical fixtures in 3.9.68
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The scratch record keeps the original frame offsets: allocation at E+0,
   receiver at E+4, then the two 0x100 message buffers at E+8 and E+0x108, so
   reads through the buffers handed to the CRT keep their original relative
   addresses. The SEH registration is a linked frame whose state field is
   updated with the original dword/byte widths. */
u32 * CM_THISCALL cm_fn_00636dd0(u32 *param_1,u16 param_2,u32 param_3)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    struct {
        volatile u32 allocation;
        u32 *volatile receiver;
        u8 low[0x100];
        u8 high[0x100];
    } scratch;
    u8 *p, *q;
    u32 n, line, context;
    u16 id;
    char *text;
    frame.state = 0xffffffff;
    frame.handler = 0x95b479;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    scratch.receiver = param_1;
    cm_fn_00682200(param_1);
    context = param_3;
    id = param_2;
    *(volatile u32 *)((u8 *)param_1 + 4) = context;
    frame.state = 0;
    *(volatile u32 *)param_1 = 0x96be20;
    *(volatile u16 *)((u8 *)param_1 + 0x40) = id;
    *(volatile u8 *)((u8 *)param_1 + 0x4a) = 3;
    *(volatile u8 *)((u8 *)param_1 + 0x49) = 5;
    *(volatile u8 *)((u8 *)param_1 + 0x50) = 0x10;
    *(volatile u8 *)((u8 *)param_1 + 0x51) = 0x0c;
    if (cm_fn_00687b10((int *)param_1,1)) goto done;
    *(volatile u16 *)((u8 *)param_1 + 0xd9) = 0x28;
    *(volatile u8 *)((u8 *)param_1 + 0x44) = 0xff;
    *(volatile u32 *)((u8 *)param_1 + 0x30) = 0xffffffff;
    *(volatile u32 *)((u8 *)param_1 + 0x2c) = 8;
    n = (u32)cm_fn_00944e46(0x20);
    *(volatile u32 *)((u8 *)param_1 + 0xc) = n;
    cm_fn_00637dd0((u32)param_1);
    n = (u32)cm_fn_00944cf1(0x5ce);
    scratch.allocation = n;
    *(volatile u8 *)&frame.state = 1;
    if (n) n = cm_fn_0049ee70(n,(u32)param_1);
    *(volatile u8 *)&frame.state = 0;
    *(volatile u32 *)((u8 *)param_1 + 8) = n;
    if (!n) {
        cm_fn_00944cff(0x9e9f4c,0,0,scratch.high,scratch.low);
        p = scratch.high; q = scratch.low; line = 0x4f;
        goto report;
    }
    cm_fn_00638420((int *)param_1);
    if (!cm_fn_006376c0(param_1)) line = 0x59;
    else if (!cm_fn_006375c0((u32)param_1)) line = 0x60;
    else if (!cm_fn_006835c0((int *)param_1)) line = 0x66;
    else if (!cm_fn_006827d0((int)param_1,0)) line = 0x6d;
    else {
        for (n = 0; n < 7; ++n) cm_fn_006379c0((int *)param_1,n);
        goto done;
    }
    cm_fn_00944cff(0x9e9f4c,0,0,scratch.low,scratch.high);
    p = scratch.low; q = scratch.high;
report:
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,text,p,q,line);
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    CM_GLOBAL(volatile u32,0xb67a34) = 0;
done:
    CM_FS(void *,0) = frame.prev;
    return param_1;
}
