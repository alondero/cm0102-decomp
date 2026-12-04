#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 CM_THISCALL cm_fn_004322d0(void *self);
extern u32 CM_THISCALL cm_fn_00436d90(u32 self);
extern u32 CM_THISCALL cm_fn_00437290(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern char * cm_fn_0090d130(...);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_004363f0(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct {
        void *prev;
        void *handler;
        u32 state;
    } frame;
    u8 scratch[0x200];
    u8 *buf_lo = scratch;
    u8 *buf_hi = scratch + 0x100;
    void *allocated;
    u32 result;
    u32 tail_const;
    u32 tail_result;
    void *tail_a;
    void *tail_b;
    u32 spill;

    frame.state = (u32)-1;
    frame.handler = (void *)0x9548a9;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    cm_fn_00682200(param_1);
    param_1[1] = param_3;
    frame.state = 0;
    *param_1 = (u32)&CM_GLOBAL(u8, 0x009683ec);
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *((u8 *)param_1 + 0x50) = 7;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *((u8 *)param_1 + 0x51) = 0xf;
    *((u8 *)param_1 + 0x44) = (u8)0xff;
    *((u32 *)((u8 *)param_1 + 0x30)) = (u32)-1;
    *((u32 *)((u8 *)param_1 + 0x2c)) = 1;

    allocated = (void *)(u32)cm_fn_00944e46(4);
    *((u32 *)((u8 *)param_1 + 0xc)) = (u32)allocated;

    if (cm_fn_004322d0(param_1) == 0) {
        cm_fn_00944cff((u32)0x0098af54, 0, 0, buf_hi, buf_lo);
        tail_a = buf_hi;
        tail_b = buf_lo;
        tail_const = 0x4d;
        goto tail;
    }

    if (cm_fn_00436d90((u32)param_1) == 0) {
        cm_fn_00944cff((u32)0x0098af54, 0, 0, buf_lo, buf_hi);
        tail_a = buf_lo;
        tail_b = buf_hi;
        tail_const = 0x54;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)0x0098af54, 0, 0, buf_lo, buf_hi);
        tail_a = buf_lo;
        tail_b = buf_hi;
        tail_const = 0x5b;
        goto tail;
    } else if (cm_fn_006827d0((int)param_1, 0) == 0) {
        cm_fn_00944cff((u32)0x0098af54, 0, 0, buf_lo, buf_hi);
        tail_a = buf_lo;
        tail_b = buf_hi;
        tail_const = 0x64;
        goto tail;
    } else {
        allocated = (void *)(u32)cm_fn_00944cf1(0x5ce);
        spill = (u32)allocated;
        *(volatile u8 *)&frame.state = 1;
        if (allocated == (void *)0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0049ee70((u32 *)allocated, (u32)param_1);
        }
        *(volatile u8 *)&frame.state = 0;
        (void)spill;
        *((u32 *)((u8 *)param_1 + 8)) = result;
        if (result != 0) {
            cm_fn_00437290((u32)param_1);
            CM_FS(void *, 0) = frame.prev;
            return param_1;
        }
        cm_fn_00944cff((u32)0x0098af54, 0, 0, buf_lo, buf_hi);
        tail_a = buf_lo;
        tail_b = buf_hi;
        tail_const = 0x6b;
    }

tail:
    tail_result = (u32)cm_fn_0090d130(tail_a, tail_b, tail_const);
    /* The formatter in the original consumes the three stack arguments left
       behind by the message builder as its remaining varargs. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, tail_result,
                   tail_a, tail_b, tail_const);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
