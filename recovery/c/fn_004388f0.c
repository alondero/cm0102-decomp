#include "cmre.h"

#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 CM_THISCALL cm_fn_00439330(u32 self);
extern u32 CM_THISCALL cm_fn_00439430(void *self);
extern u32 CM_THISCALL cm_fn_004398d0(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* The routine builds a small object on the incoming ECX receiver, then walks a
   sequence of validation calls. Each failed check formats an error string into
   one of two adjacent scratch buffers and reports it through the shared tail.
   The scratch buffers are kept in a single allocation so their original
   adjacency (and any overflow from one into the other) is preserved. The SEH
   record is linked on entry and unlinked on every return path; the state word
   is cleared early and briefly tagged during the allocation step. */
u32 * CM_THISCALL cm_fn_004388f0(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct {
        void *prev;
        u32 handler;
        u32 state;
    } frame;
    u8 scratch[0x208];
    u8 *const lo = scratch + 8;     /* base L + 8, original [esp+0x10] */
    u8 *const hi = scratch + 0x108; /* base L + 0x108, original [esp+0x110] */
    u8 *msg1;
    u8 *msg2;
    u32 code;
    u32 allocLow;
    u32 allocResult;
    char *err;
    void *savedPrev;

    frame.state = 0xffffffff;
    frame.handler = 0x9549a9;
    frame.prev = ExceptionList;
    ExceptionList = (void *)&frame;

    *(u32 *)(scratch + 4) = (u32)param_1; /* dead spill of the receiver */

    cm_fn_00682200(param_1);

    *(u32 *)((u8 *)param_1 + 4) = param_3;
    frame.state = 0;
    *(u32 *)param_1 = 0x968554;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 7;

    if (cm_fn_00687b10((int *)param_1, (char)1) != 0) {
        savedPrev = frame.prev;
        ExceptionList = savedPrev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x51) = 0xf;
    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffff;
    *(u32 *)((u8 *)param_1 + 0x2c) = 1;

    *(u32 *)((u8 *)param_1 + 0xc) = (u32)cm_fn_00944e46(4);

    if (cm_fn_00439430(param_1) == 0) {
        cm_fn_00944cff((u32)0x98afd8, 0, 0, hi, lo);
        msg1 = hi;
        msg2 = lo;
        code = 0x4d;
    } else if (cm_fn_00439330((u32)param_1) == 0) {
        cm_fn_00944cff((u32)0x98afd8, 0, 0, lo, hi);
        msg1 = lo;
        msg2 = hi;
        code = 0x54;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)0x98afd8, 0, 0, lo, hi);
        msg1 = lo;
        msg2 = hi;
        code = 0x5b;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff((u32)0x98afd8, 0, 0, lo, hi);
        msg1 = lo;
        msg2 = hi;
        code = 0x64;
    } else {
        allocLow = (u32)cm_fn_00944cf1(0x5ce);
        *(u32 *)scratch = allocLow;
        *(volatile u8 *)&frame.state = 1;
        if (allocLow == 0) {
            allocResult = 0;
        } else {
            allocResult = (u32)cm_fn_0049ee70((u32 *)allocLow, (u32)param_1);
        }
        *(volatile u8 *)&frame.state = 0;
        *(u32 *)((u8 *)param_1 + 8) = allocResult;
        if (allocResult != 0) {
            cm_fn_004398d0((u32)param_1);
            savedPrev = frame.prev;
            ExceptionList = savedPrev;
            return param_1;
        }
        cm_fn_00944cff((u32)0x98afd8, 0, 0, lo, hi);
        msg1 = lo;
        msg2 = hi;
        code = 0x6b;
    }

    err = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x9870e8, (u32)err,
                   (u32)msg1, (u32)msg2, code);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

    savedPrev = frame.prev;
    ExceptionList = savedPrev;
    return param_1;
}
