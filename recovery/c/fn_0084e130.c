#include "cmre.h"

/* Faithful translation of the 3.9.68 routine at preferred-image VA 0x0084e130.
   Binary: CM0102/Game/cm0102.exe, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   The original takes ECX as its receiver and pops two stack words on return.
   Its stack scratch area begins just above the two saved registers; within
   that area two adjacent 256-byte records are addressed at offsets 0x08 and
   0x108.  The SEH record is a distinct volatile object linked through FS:[0]
   and unlinked on every exit path. */

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

typedef struct {
    void *prev;
    void *handler;
    u32 state;
} SehFrame;

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *self, u32 arg);
extern void CM_CDECL cm_fn_005e8290(const char *arg1, const char *arg2, int arg3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int arg1, int arg2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *arg1);
extern u32 CM_THISCALL cm_fn_00687b10(int *self, char arg);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_0084fc70(u32 self);
extern u32 CM_THISCALL cm_fn_0084fdf0(void *self);
extern u32 * CM_THISCALL cm_fn_00851020(u32 *self, u16 arg);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_0084e130(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile SehFrame frame;
    u8 scratch[0x208];
    u8 *a;
    u8 *b;
    u8 *v1;
    u8 *v2;
    u32 alloc;
    u32 result;
    u32 obj;
    u32 ptr;
    u32 code;

    a = scratch + 0x008;
    b = scratch + 0x108;

    frame.state = 0xffffffffu;
    frame.handler = (void *)0x009626a7u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    *(u32 *)(void *)(scratch + 4) = (u32)param_1;

    cm_fn_00682200((void *)param_1);

    param_1[1] = param_3;
    frame.state = 0;
    *(u32 *)(void *)param_1 = 0x0096fa68u;
    *(u16 *)(void *)((char *)param_1 + 0x40) = param_2;
    *(u8 *)(void *)((char *)param_1 + 0x50) = 0x1au;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *(u8 *)(void *)((char *)param_1 + 0x44) = 0xffu;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 0;
    param_1[3] = 0;

    if (cm_fn_0084fdf0((void *)param_1) == 0) {
        cm_fn_00944cff((u32)0x00a82844u, 0, 0, (void *)b, (void *)a);
        v1 = b;
        v2 = a;
        code = 0x47u;
    } else if (cm_fn_0084fc70((u32)param_1) == 0) {
        cm_fn_00944cff((u32)0x00a82844u, 0, 0, (void *)a, (void *)b);
        v1 = a;
        v2 = b;
        code = 0x4eu;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)0x00a82844u, 0, 0, (void *)a, (void *)b);
        v1 = a;
        v2 = b;
        code = 0x55u;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff((u32)0x00a82844u, 0, 0, (void *)a, (void *)b);
        v1 = a;
        v2 = b;
        code = 0x5cu;
    } else {
        alloc = (u32)cm_fn_00944cf1(0x5ceu);
        *(u32 *)(void *)scratch = alloc;
        *(volatile u8 *)&frame.state = 1;
        result = alloc != 0 ? (u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1) : 0;
        *(volatile u8 *)&frame.state = 0;
        param_1[2] = result;
        if (result != 0) {
            cm_fn_0068a850((u32)param_1);
            obj = *(u32 *)(void *)((char *)param_1 + 4);
            ptr = *(u32 *)(void *)((char *)obj + 0x5du);
            if ((*(u8 *)(void *)((char *)ptr + 0x11cu) & 4) != 0) {
                *(u32 *)(void *)((char *)param_1 + 0xeeu) = 0;
                CM_FS(void *, 0) = frame.prev;
                return param_1;
            }
            alloc = (u32)cm_fn_00944cf1(0xeeu);
            *(u32 *)(void *)scratch = alloc;
            *(volatile u8 *)&frame.state = 2;
            if (alloc != 0) {
                /* 0x0084e34f: fresh reload of the word at +0x40; ECX high half is 0
                   (0x00944cf1 returns with ECX = 1 from its last pop). */
                result = (u32)cm_fn_00851020((u32 *)alloc, *(volatile u16 *)(void *)((char *)param_1 + 0x40));
                *(u32 *)(void *)((char *)param_1 + 0xeeu) = result;
            } else {
                *(u32 *)(void *)((char *)param_1 + 0xeeu) = 0;
            }
            CM_FS(void *, 0) = frame.prev;
            return param_1;
        }
        cm_fn_00944cff((u32)0x00a82844u, 0, 0, (void *)a, (void *)b);
        v1 = a;
        v2 = b;
        code = 0x63u;
    }

    result = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8u, result,
                   (u32)v1, (u32)v2, code);
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
