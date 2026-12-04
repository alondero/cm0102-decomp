/* Reconstruction of the league initialisation routine.
   The routine links an SEH frame, forwards its incoming receiver to a chain
   of original helpers, and builds one of several diagnostic messages into
   a pair of adjacent scratch buffers before printing it.  The receiver is
   returned in EAX; the two stack arguments are a word field value and a
   dword field value written into the receiver. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_006634e0(u32 self);
extern u32 CM_THISCALL cm_fn_00663620(void *self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

struct cmre_seh_frame {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
};

u32 * CM_THISCALL cm_fn_00662b30(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cmre_seh_frame frame;
    volatile u32 saved_this_home __attribute__((unused));
    volatile u32 alloc_home __attribute__((unused));
    u8 scratch[512];
    u8 *bufA = scratch;
    u8 *bufB = scratch + 0x100;
    u8 *printf_p2;
    u8 *printf_p3;
    u32 uVar5;
    u32 r;
    u32 alloc_low;

    frame.prev = (u32)CM_FS(void *, 0);
    frame.handler = 0x0095c0f9u;
    frame.state = 0xffffffffu;
    CM_FS(void *, 0) = (void *)&frame;

    saved_this_home = (u32)param_1;

    cm_fn_00682200((void *)param_1);

    param_1[1] = param_3;

    frame.state = 0;

    param_1[0] = 0x0096ca40u;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *((u8 *)param_1 + 0x50) = 0x13;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    *((u8 *)param_1 + 0x51) = 0x0f;
    *((u8 *)param_1 + 0x44) = 0xff;
    param_1[0x0c] = 0xffffffffu;
    param_1[0x0b] = 3;

    param_1[3] = (u32)cm_fn_00944e46(0x0c);

    if (cm_fn_00663620((void *)param_1) == 0) {
        cm_fn_00944cff(0x009eabc8u, 0, 0, (void *)bufB, (void *)bufA);
        printf_p2 = bufA;
        printf_p3 = bufB;
        uVar5 = 0x4b;
    } else if (cm_fn_006634e0((u32)param_1) == 0) {
        cm_fn_00944cff(0x009eabc8u, 0, 0, (void *)bufA, (void *)bufB);
        printf_p2 = bufB;
        printf_p3 = bufA;
        uVar5 = 0x52;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(0x009eabc8u, 0, 0, (void *)bufA, (void *)bufB);
        printf_p2 = bufB;
        printf_p3 = bufA;
        uVar5 = 0x59;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff(0x009eabc8u, 0, 0, (void *)bufA, (void *)bufB);
        printf_p2 = bufB;
        printf_p3 = bufA;
        uVar5 = 0x62;
    } else {
        alloc_low = (u32)cm_fn_00944cf1(0x5ce);
        alloc_home = alloc_low;
        *(volatile u8 *)&frame.state = 1;
        if (alloc_low != 0) {
            r = (u32)cm_fn_0049ee70((u32 *)alloc_low, (u32)param_1);
        } else {
            r = 0;
        }
        *(volatile u8 *)&frame.state = 0;
        param_1[2] = r;
        if (r != 0) {
            cm_fn_0068a850((u32)param_1);
            CM_FS(void *, 0) = (void *)frame.prev;
            return param_1;
        }
        cm_fn_00944cff(0x009eabc8u, 0, 0, (void *)bufA, (void *)bufB);
        printf_p2 = bufB;
        printf_p3 = bufA;
        uVar5 = 0x69;
    }

    cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u,
                   (u32)cm_fn_0090d130(), (u32)printf_p3, (u32)printf_p2, uVar5);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
