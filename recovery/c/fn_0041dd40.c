#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_00967940 CM_GLOBAL(u8 *, 0x00967940)
#define STR_989b18 ((u32)0x00989b18)
#define STR_9870e0 ((const char *)0x009870e0)
#define STR_9870e8 ((u32)0x009870e8)

typedef struct {
    void *prev;
    void *handler;
    u32 state;
} CmSehFrame;

extern u32 CM_THISCALL cm_fn_0041e8b0(u32 self);
extern u32 CM_THISCALL cm_fn_0041e9e0(void *self);
extern u32 * CM_THISCALL cm_fn_0049ee70(void *self, void *arg);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(void *self, int arg);
extern u32 CM_FASTCALL cm_fn_006835c0(void *self);
extern u32 CM_THISCALL cm_fn_00687b10(void *self, int arg);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_0041dd40(u32 *self, u16 arg1, u32 arg2)
{
    volatile CmSehFrame frame;
    u32 scratch[0x82];
    u8 *sb = (u8 *)scratch;
    void *buf3;
    void *buf4;
    u32 code;
    u32 result;
    char *estr;

    /* Link the SEH record: state, handler, saved predecessor, then fs:[0]. */
    frame.state = (u32)-1;
    frame.handler = (void *)0x00953fa9;
    frame.prev = ExceptionList;
    ExceptionList = (void *)&frame;

    /* Spill the incoming receiver into its stack home. */
    *(volatile u32 *)(sb + 4) = (u32)self;

    /* ECX is still the incoming receiver at this boundary call. */
    cm_fn_00682200(self);

    /* Incoming stack arguments. */
    *(volatile u32 *)((u8 *)self + 4) = arg2;

    /* Clear the SEH state dword, then initialise the object fields. */
    frame.state = 0;
    *(volatile u32 *)self = (u32)&PTR_FUN_00967940;
    *(volatile u16 *)((u8 *)self + 0x40) = arg1;
    *((volatile u8 *)self + 0x49) = 7;
    *((volatile u8 *)self + 0x4a) = 3;
    *((volatile u8 *)self + 0x50) = 4;

    if (cm_fn_00687b10(self, 1) != 0)
        goto done;

    *((volatile u8 *)self + 0x44) = 0xff;
    *(volatile u32 *)((u8 *)self + 0x30) = (u32)-1;
    *(volatile u32 *)((u8 *)self + 0x2c) = 0;
    *(volatile u32 *)((u8 *)self + 0x0c) = 0;

    if (cm_fn_0041e9e0(self) == 0) {
        cm_fn_00944cff(STR_989b18, 0, 0, (void *)(sb + 0x108), (void *)(sb + 8));
        buf3 = (void *)(sb + 0x108);
        buf4 = (void *)(sb + 8);
        code = 0x4b;
        goto report;
    }
    if (cm_fn_0041e8b0((u32)self) == 0) {
        cm_fn_00944cff(STR_989b18, 0, 0, (void *)(sb + 8), (void *)(sb + 0x108));
        buf3 = (void *)(sb + 8);
        buf4 = (void *)(sb + 0x108);
        code = 0x52;
        goto report;
    }
    if (cm_fn_006835c0(self) == 0) {
        cm_fn_00944cff(STR_989b18, 0, 0, (void *)(sb + 8), (void *)(sb + 0x108));
        buf3 = (void *)(sb + 8);
        buf4 = (void *)(sb + 0x108);
        code = 0x59;
        goto report;
    }
    if (cm_fn_006827d0(self, 0) == 0) {
        cm_fn_00944cff(STR_989b18, 0, 0, (void *)(sb + 8), (void *)(sb + 0x108));
        buf3 = (void *)(sb + 8);
        buf4 = (void *)(sb + 0x108);
        code = 0x62;
        goto report;
    }

    /* Only EAX (the low half of the 64-bit result) is consumed. */
    result = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u32 *)(sb + 0) = result;
    *(volatile u8 *)&frame.state = 1;
    if (result == 0)
        result = 0;
    else
        result = (u32)cm_fn_0049ee70((void *)result, self);
    *(volatile u8 *)&frame.state = 0;
    *(volatile u32 *)((u8 *)self + 8) = result;
    if (result != 0) {
        cm_fn_0068a850((u32)self);
        goto done;
    }
    cm_fn_00944cff(STR_989b18, 0, 0, (void *)(sb + 8), (void *)(sb + 0x108));
    buf3 = (void *)(sb + 8);
    buf4 = (void *)(sb + 0x108);
    code = 0x69;

report:
    /* The dwords staged before the no-argument 0x0090d130 call are
       variadic arguments of the following sprintf-like call. */
    estr = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, STR_9870e8, (u32)estr, buf3, buf4, code);
    cm_fn_005e8290(STR_9870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

done:
    ExceptionList = frame.prev;
    return self;
}
