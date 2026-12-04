#include "cmre.h"

/* Preferred-image VA 0x007f7010, image base 0x00400000, CM0102 3.9.68.
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */

typedef struct {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} seh_frame_t;

extern void CM_THISCALL cm_fn_00417c10(u32 *param_1, u32 *param_2, u16 *param_3);
extern int CM_THISCALL cm_fn_0048d500(int *param_1, int *param_2);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 * CM_THISCALL cm_fn_0054c8e0(short *param_1, u32 *param_2, int param_3);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0068d080(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1f0(u8 *self, const u8 *target);
extern u32 CM_THISCALL cm_fn_00775580(u32 *self, u8 *argument);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

#define S16_AT(off) (*(volatile u16 *)&stk[off])
#define S32_AT(off) (*(volatile u32 *)&stk[off])

u32 CM_STDCALL cm_fn_007f7010(u32 param_1)
{
    u8 stk[0x260];
    seh_frame_t *frame = (seh_frame_t *)&stk[0x254];
    u32 result;
    u32 edi;
    u32 esi_val;
    u32 local260;
    u32 uVar4;
    u8 bVar3;

    /* SEH frame: push -1 (state), push handler, push prev, link (listing order). */
    frame->state = 0xffffffffu;
    frame->handler = 0x960f57u;
    frame->prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = frame;

    cm_fn_0054a110((u16 *)&stk[0x14]);
    frame->state = 0;
    cm_fn_0054a110((u16 *)&stk[0xc]);
    *(volatile u8 *)&frame->state = 1;   /* bl */

    if (param_1 == 0) {
        char *cresult;
        cm_fn_00944cff((u32)0x00a7b094, param_1, param_1,
                       (void *)&stk[0x154], (void *)&stk[0x54]);
        /* The three pushes before call 0x90d130 are deferred varargs for
           0x944c9f (right-to-left evaluation, single deferred cleanup). */
        cresult = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0), (u32)0x009870e8,
                       (u32)cresult, (u32)&stk[0x154], (u32)&stk[0x54],
                       0x176);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0,
                       (int)param_1);
        CM_GLOBAL(u32, 0x00b67a34) = param_1;
        result = 0;
    } else {
        u32 idx, base, recv;
        cm_fn_0068d080(param_1);
        cm_fn_00775580((u32 *)CM_GLOBAL(u32, 0x00b74318), (u8 *)param_1);
        *(volatile u32 *)(param_1 + 0xa) = *(volatile u32 *)(param_1 + 2);
        edi = cm_fn_0068d1b0(param_1);
        if (edi == 0) {
            result = 1;
        } else {
            for (;;) {
                idx = *(volatile u32 *)edi;
                if ((s32)idx <= -1) goto skip_item;
                base = (u32)CM_GLOBAL(u32, 0x00adadfc);
                recv = *(volatile u32 *)(base + idx * 4u);
                if (recv == 0) goto skip_item;

                esi_val = (u32)cm_fn_0048d500((int *)recv, (int *)&stk[0]);
                {
                    u16 cx = *(volatile u16 *)(esi_val + 0xe);
                    u16 dx = *(volatile u16 *)(esi_val + 0xc);
                    uVar4 = (u32)cm_fn_00549ef0((void *)&stk[0x34],
                                                (u32)dx, (u32)cx);
                }
                *(volatile u8 *)&frame->state = 2;
                cm_fn_00417c10((u32 *)&stk[0x14], (u32 *)&stk[0x24],
                               (u16 *)uVar4);
                local260 = S32_AT(0);
                *(volatile u8 *)&frame->state = 1;
                {
                    u32 off = local260 * 5u;
                    u16 dx2 = *(volatile u16 *)(esi_val + off * 4u - 6u);
                    u32 addr = esi_val + off * 4u;
                    u16 ax2 = *(volatile u16 *)(addr - 8u);
                    uVar4 = (u32)cm_fn_00549ef0((void *)&stk[0x4c],
                                                (u32)ax2, (u32)dx2);
                }
                *(volatile u8 *)&frame->state = 3;
                cm_fn_00417c10((u32 *)&stk[0xc], (u32 *)&stk[0x44],
                               (u16 *)uVar4);
                *(volatile u8 *)&frame->state = 1;
                cm_fn_009452ca(esi_val);

                {
                    const volatile u32 *r1 = cm_fn_0054c8e0((short *)&stk[0x14],
                                                            (u32 *)&stk[0x2c], 7);
                    u32 field0_1 = r1[0];
                    u32 field1_1 = r1[1];
                    u16 global_high1 = CM_GLOBAL(volatile u16, 0x00ae2c92);
                    u16 high1;

                    S32_AT(0x4) = field0_1;
                    S32_AT(0x8) = field1_1;
                    high1 = S16_AT(0x6);
                    *(volatile u8 *)&frame->state = 4;
                    bVar3 = high1 < global_high1 ||
                            (high1 == global_high1 &&
                             (s16)field0_1 <= CM_GLOBAL(volatile s16, 0x00ae2c90));
                }
                if (bVar3) {
                    const volatile u32 *r2 = cm_fn_0054c8e0((short *)&stk[0xc],
                                                            (u32 *)&stk[0x3c], 7);
                    u32 field0_2 = r2[0];
                    u32 field1_2 = r2[1];
                    u16 global_high2 = CM_GLOBAL(volatile u16, 0x00ae2c92);
                    u16 high2;

                    S32_AT(0x1c) = field0_2;
                    S32_AT(0x20) = field1_2;
                    high2 = S16_AT(0x1e);
                    bVar3 = high2 > global_high2 ||
                            (high2 == global_high2 &&
                             (s16)field0_2 >= CM_GLOBAL(volatile s16, 0x00ae2c90));
                }
                *(volatile u8 *)&frame->state = 1;
                if (!bVar3) {
                skip_item:
                    cm_fn_0068d1f0((u8 *)param_1, (const u8 *)edi);
                }
                edi = cm_fn_0068d1b0(param_1);
                if (edi == 0) {
                    result = 1;
                    break;
                }
            }
        }
    }
    CM_FS(void *, 0) = (void *)frame->prev;
    return result;
}
