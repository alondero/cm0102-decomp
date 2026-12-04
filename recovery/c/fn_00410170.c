/* Translation of fn_00410170 (preferred-image VA 0x00410170).
   Image base 0x00400000, CM0102 3.9.68, SHA-256 0c78e7da...f86. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

typedef struct {
    void *prev;
    void *handler;
    u32 state;
} cm_seh_frame;

typedef u32 (CM_THISCALL *cm_indirect_fn)(u32 self);

extern u32 CM_THISCALL cm_fn_0040f3d0(u32 self);
extern u32 CM_THISCALL cm_fn_0040f8a0(int *self, int param_2);
extern u32 CM_FASTCALL cm_fn_0040fdf0(int param_1);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern u32 cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_006827d0(int self, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *self);
extern u32 CM_THISCALL cm_fn_006847c0(int *self, short *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

u32 CM_THISCALL cm_fn_00410170(int *param_1, u32 *param_2, int param_3)
{
    volatile cm_seh_frame frame;
    volatile u8 scratch[0x218];
    u32 *edip = param_2;
    u32 x, y;
    u32 callee_eax = 0;
    u16 ax_val, cx_val;
    u32 bp = 0;
    s16 dx_val;
    u32 cl;
    u32 ret_eax = 0;
    u32 iVar1;
    char *msg;
    u32 code = 0;
    void *puVar3 = NULL, *puVar4 = NULL;

    /* SEH prologue: push -1, push 0x953966, push fs:[0], link. */
    frame.state = (u32)-1;
    frame.handler = (void *)0x00953966;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    /* 0x00410198 - 0x004101a1: save *edi and *(edi+4) to scratch. */
    x = *(volatile u32 *)edip;
    y = *(volatile u32 *)(edip + 1);
    *(volatile u32 *)&scratch[0x10] = x;
    *(volatile u32 *)&scratch[0x14] = y;

    /* 0x004101a5 - 0x004101b7: arg2 test, unconditional state clear. */
    frame.state = 0;
    if (param_3 == 0)
        goto label_410368;

    /* 0x004101bf - 0x004101d7. */
    {
        u16 d = *(u16 *)((char *)param_1 + 0xb8);
        u16 a = *(u16 *)((char *)param_1 + 0xb6);
        u32 second;
        d = (u16)(d + *(u16 *)((char *)param_1 + 0x40));
        second = (u32)d;
        {
            unsigned long long r = cm_fn_00549ef0((void *)&scratch[8], (u32)a, second);
            callee_eax = (u32)r;
        }
    }

    /* 0x004101dc - 0x004101fe. */
    x = *(volatile u32 *)edip;
    y = *(volatile u32 *)(edip + 1);
    ax_val = *(volatile u16 *)&scratch[0xa];
    *(volatile u32 *)&scratch[0] = x;
    *(volatile u32 *)&scratch[4] = y;
    cx_val = *(volatile u16 *)&scratch[2];
    frame.state = (frame.state & 0xffffff00u) | 1u;
    if (cx_val < ax_val) goto label_410330_fail;

    /* 0x00410204 - 0x00410214. */
    bp = *(volatile u32 *)&scratch[8];
    if (cx_val > ax_val) goto label_41021a;
    dx_val = (s16)(u16)x;
    cl = ((s32)dx_val < (s32)(s16)(u16)bp) ? 1u : 0u;
    if (cl != 0) goto label_410330_fail;

label_41021a:
    /* 0x0041021a - 0x0041023e. */
    x = *(volatile u32 *)edip;
    y = *(volatile u32 *)(edip + 1);
    *(volatile u32 *)&scratch[0] = x;
    if ((u16)(x >> 16) != ax_val) goto label_410368;
    *(volatile u32 *)&scratch[4] = y;
    if ((u16)x != (u16)bp) goto label_410368;
    if (*(u32 *)((char *)param_1 + 0x45) != 0) goto label_410368;

    /* 0x00410244 - 0x0041025b. */
    cm_fn_0040fdf0((int)param_1);
    {
        u32 vptr = *(volatile u32 *)param_1;
        cm_indirect_fn f = (cm_indirect_fn)(*(volatile u32 *)(vptr + 0x5c));
        f((u32)param_1);
    }
    iVar1 = cm_fn_0040f3d0((u32)param_1);
    if (iVar1 != 0) goto label_41028d;

    /* 0x0041025d - 0x0041028b: first error report. */
    puVar4 = (void *)&scratch[0x118];
    puVar3 = (void *)&scratch[0x18];
    code = 0x3dd;
    cm_fn_00944cff((u32)0x00987ba0, 0, 0, puVar4, puVar3);
    goto label_410302;

label_41028d:
    /* 0x0041028d - 0x004102c6: second error report. */
    iVar1 = cm_fn_006835c0((int *)param_1);
    if (iVar1 == 0) {
        puVar4 = (void *)&scratch[0x18];
        puVar3 = (void *)&scratch[0x118];
        code = 0x3e3;
        cm_fn_00944cff((u32)0x00987ba0, 0, 0, puVar4, puVar3);
        goto label_410302;
    }
    iVar1 = cm_fn_006827d0((int)param_1, 0);
    if (iVar1 != 0) goto label_410334;

    /* 0x004102d4 - 0x00410301: third error report. */
    puVar4 = (void *)&scratch[0x18];
    puVar3 = (void *)&scratch[0x118];
    code = 0x3ea;
    cm_fn_00944cff((u32)0x00987ba0, 0, 0, puVar4, puVar3);

label_410302:
    /* 0x00410302 - 0x0041032a. */
    msg = cm_fn_0090d130();
    cm_fn_00944c9f((u32)0x00ae24d0, (u32)0x009870e8, (u32)msg,
                   (u32)puVar4, (u32)puVar3, code);
    /* 0x0041031f..0x00410332: EAX keeps 0x005e8290's return; xor al,al clears only AL */
    ret_eax = cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    ret_eax &= 0xffffff00u;
    goto label_410378;

label_410334:
    /* 0x00410334 - 0x00410361. */
    cm_fn_0040f8a0((int *)param_1, 0);
    cm_fn_0040f8a0((int *)param_1, 1);
    cm_fn_009452ca(*(u32 *)((char *)param_1 + 0xee));
    *(u32 *)((char *)param_1 + 0xee) = 0;
    *(u16 *)((char *)param_1 + 0xf2) = 0;
    *(u32 *)((char *)param_1 + 0x45) = 1;
    /* fall through to 0x410368 */

label_410368:
    /* 0x00410368 - 0x00410378. */
    {
        u32 result = cm_fn_006847c0((int *)param_1, (short *)param_2, param_3);
        ret_eax = result;
    }
    goto label_410378;

label_410330_fail:
    ret_eax = ((callee_eax & 0xffff0000u) | ax_val) & 0xffffff00u;

label_410378:
    CM_FS(void *, 0) = frame.prev;
    return ret_eax;
}
