/* Translation of the constructor-style routine at preferred-image VA 0x008fcf60.
   Thiscall receiver in ECX, two stack arguments (u16 then u32), ret 8.
   The original installs a three-word SEH frame, fills two adjacent scratch
   buffers through the formatting helper, reports the failure code through the
   message helpers, and returns the receiver.  All other code stays behind
   explicit original boundaries. */
#include "cmre.h"

#define PREV_SEH        CM_FS(void *, 0)
#define DAT_00ae24d0    CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34    CM_GLOBAL(u32, 0x00b67a34)
#define PTR_0097052c    CM_GLOBAL(u8 *, 0x0097052c)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_008fddc0(u32 self);
extern u32 CM_THISCALL cm_fn_008fdf90(void *object);
extern char * cm_fn_0090d130(u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_008fcf60(u32 *self, u16 arg1, u32 arg2)
{
    /* One allocation covering the whole local frame: the first word is the
       slot written with the allocation result, the next word holds the saved
       receiver, and the two 256-byte buffers follow at 8 and 0x108. */
    u8 scratch[0x208];
    volatile struct {
        void *prev;
        u32 handler;
        u32 state;
    } frame;
    u8 *bufLo;
    u8 *bufHi;
    u8 *msgLeft;
    u8 *msgRight;
    u32 code;
    u32 result;
    u32 alloc;

    bufLo = scratch + 8;
    bufHi = scratch + 0x108;

    frame.state = 0xffffffffu;
    frame.handler = 0x964fc9u;
    frame.prev = PREV_SEH;
    PREV_SEH = (void *)&frame;

    *(u32 *)(scratch + 4) = (u32)self;

    cm_fn_00682200(self);

    self[1] = arg2;
    frame.state = 0;
    *self = (u32)&PTR_0097052c;
    *(u16 *)((u8 *)self + 0x40) = arg1;
    *(u8 *)((u8 *)self + 0x50) = 0x25;

    if (cm_fn_00687b10((int *)self, 1) != 0) {
        PREV_SEH = frame.prev;
        return self;
    }

    *(u8 *)((u8 *)self + 0x44) = 0xff;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 0;
    *(u32 *)((u8 *)self + 0x0c) = 0;

    if (cm_fn_008fdf90(self) == 0) {
        cm_fn_00944cff((u32)0x00aa1840, 0, 0, (void *)bufHi, (void *)bufLo);
        msgLeft = bufHi;
        msgRight = bufLo;
        code = 0x48;
    } else if (cm_fn_008fddc0((u32)self) == 0) {
        cm_fn_00944cff((u32)0x00aa1840, 0, 0, (void *)bufLo, (void *)bufHi);
        msgLeft = bufLo;
        msgRight = bufHi;
        code = 0x4f;
    } else if (cm_fn_006835c0((int *)self) == 0) {
        cm_fn_00944cff((u32)0x00aa1840, 0, 0, (void *)bufLo, (void *)bufHi);
        msgLeft = bufLo;
        msgRight = bufHi;
        code = 0x56;
    } else if (cm_fn_006827d0((int)(u32)self, 0) == 0) {
        cm_fn_00944cff((u32)0x00aa1840, 0, 0, (void *)bufLo, (void *)bufHi);
        msgLeft = bufLo;
        msgRight = bufHi;
        code = 0x5f;
    } else {
        alloc = (u32)cm_fn_00944cf1(0x5ce);
        *(u32 *)scratch = alloc;
        frame.state = 1;
        result = alloc;
        if (alloc != 0) {
            result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)self);
        }
        frame.state = 0;
        self[2] = result;
        if (result != 0) {
            cm_fn_0068a850((u32)self);
            PREV_SEH = frame.prev;
            return self;
        }
        cm_fn_00944cff((u32)0x00aa1840, 0, 0, (void *)bufLo, (void *)bufHi);
        msgLeft = bufLo;
        msgRight = bufHi;
        code = 0x66;
    }

    result = (u32)cm_fn_0090d130((u32)msgLeft, (u32)msgRight, code);
    /* The original shares one stack cleanup between the message lookup, the
       formatted write and the error report, so the lookup's three arguments
       remain visible as further varargs of the formatting helper. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, result,
                   (u32)msgLeft, (u32)msgRight, code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    PREV_SEH = frame.prev;
    return self;
}
