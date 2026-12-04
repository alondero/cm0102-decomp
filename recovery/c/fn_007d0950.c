#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096e7a4 CM_GLOBAL(u8 *, 0x0096e7a4)
#define FILE_NAME ((char *)0x00a7875c)
#define FORMAT_STRING ((char *)0x009870e8)
#define ERROR_STRING ((const char *)0x009870e0)

/* The exception registration record is a single linked node.  Its state word
   is written once as a whole word and later through byte stores. */
typedef struct {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} CmSehFrame;

extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_00687b10(int *self, char arg);
extern u32 CM_THISCALL cm_fn_007d16a0(void *self);
extern u32 CM_THISCALL cm_fn_007d1520(u32 self);
extern u32 CM_FASTCALL cm_fn_006835c0(int *self);
extern u32 CM_THISCALL cm_fn_006827d0(int self, int arg);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *self, u32 arg);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern char * cm_fn_0090d130(char *arg1, char *arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void cm_fn_005e8290(const char *arg1, const char *arg2, int arg3);

u32 * CM_THISCALL cm_fn_007d0950(u32 *param_1, u16 param_2, u32 param_3)
{
    CmSehFrame frame;
    u8 scratch[0x208];
    char *buf_a;
    char *buf_b;
    char *first;
    char *second;
    u32 code;
    u32 allocation;
    u32 result;
    u16 incoming_word;
    u32 incoming_dword;

    /* Link the registration node, writing state, handler and predecessor in
       the original order before publishing it through the FS segment. */
    frame.state = 0xffffffffu;
    frame.handler = 0x95fa79u;
    frame.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    buf_a = (char *)(scratch + 8);
    buf_b = (char *)(scratch + 0x108);

    /* A dead home for the receiver is retained at the original scratch
       offset; nothing reloads it in this routine. */
    *(u32 *)(scratch + 4) = (u32)(unsigned long)param_1;

    cm_fn_00682200(param_1);

    incoming_dword = param_3;
    incoming_word = param_2;

    param_1[1] = incoming_dword;
    *(u32 *)param_1 = (u32)&PTR_FUN_0096e7a4;
    *(u16 *)((u8 *)param_1 + 0x40) = incoming_word;
    *((u8 *)param_1 + 0x50) = 0x17;

    frame.state = 0;
    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    *((u8 *)param_1 + 0x44) = 0xff;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 0;
    *(u32 *)((u8 *)param_1 + 0x0c) = 0;

    if (cm_fn_007d16a0(param_1) == 0) {
        cm_fn_00944cff((u32)(unsigned long)FILE_NAME, 0, 0, (void *)buf_b, (void *)buf_a);
        first = buf_b;
        second = buf_a;
        code = 0x43;
        goto common_path;
    }

    if (cm_fn_007d1520((u32)(unsigned long)param_1) == 0) {
        cm_fn_00944cff((u32)(unsigned long)FILE_NAME, 0, 0, (void *)buf_a, (void *)buf_b);
        first = buf_a;
        second = buf_b;
        code = 0x4a;
        goto common_path;
    }

    if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)(unsigned long)FILE_NAME, 0, 0, (void *)buf_a, (void *)buf_b);
        first = buf_a;
        second = buf_b;
        code = 0x51;
        goto common_path;
    }

    if (cm_fn_006827d0((int)(u32)(unsigned long)param_1, 0) == 0) {
        cm_fn_00944cff((u32)(unsigned long)FILE_NAME, 0, 0, (void *)buf_a, (void *)buf_b);
        first = buf_a;
        second = buf_b;
        code = 0x5a;
        goto common_path;
    }

    allocation = (u32)cm_fn_00944cf1(0x5ce);
    *(u32 *)scratch = allocation;
    *(volatile u8 *)&frame.state = 1;
    if (allocation == 0) {
        result = 0;
    } else {
        result = (u32)(unsigned long)cm_fn_0049ee70((u32 *)(unsigned long)allocation,
                                                    (u32)(unsigned long)param_1);
    }
    *(volatile u8 *)&frame.state = 0;
    param_1[2] = result;
    if (result != 0) {
        cm_fn_0068a850((u32)(unsigned long)param_1);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }
    cm_fn_00944cff((u32)(unsigned long)FILE_NAME, 0, 0, (void *)buf_a, (void *)buf_b);
    first = buf_a;
    second = buf_b;
    code = 0x61;

common_path:
    result = (u32)(unsigned long)cm_fn_0090d130(first, second, code);
    /* The original defers cdecl cleanup until after all three calls, so the
       three arguments of the previous call remain on the stack and are read
       as further varargs by the formatting call.  Pass them explicitly to
       preserve those stack slots. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)(unsigned long)FORMAT_STRING, result,
                   (u32)(unsigned long)first, (u32)(unsigned long)second, code);
    cm_fn_005e8290(ERROR_STRING, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
