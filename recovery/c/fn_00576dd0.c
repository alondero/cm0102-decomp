#include "cmre.h"

#define ERROR_BYTE     CM_GLOBAL(u8, 0x00ae24d0)
#define CLEAR_GLOBAL   CM_GLOBAL(u32, 0x00b67a34)
#define ERROR_FORMAT   ((u32)0x009870e8)
#define ERROR_LABEL    ((const char *)0x009870e0)
#define SOURCE_PATH    ((u32)0x009c4424)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern u32 CM_THISCALL cm_fn_00577f70(u32 self);
extern u32 CM_THISCALL cm_fn_005780c0(void *self);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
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

/* The three SEH words linked through the thread information block: the
   predecessor, the handler address, and the byte-sized state that is cleared
   and briefly flagged around the construction step. */
struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};

u32 * CM_THISCALL cm_fn_00576dd0(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct cm_seh_frame frame;
    u8 scratch[0x208];
    u8 *buf_low;
    u8 *buf_high;
    u8 *first;
    u8 *second;
    u32 result;
    u32 alloc;
    u32 code;

    buf_low = scratch + 8;
    buf_high = scratch + 0x108;

    frame.state = 0xffffffffu;
    frame.handler = 0x00958489u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    *(volatile u32 *)(scratch + 4) = (u32)param_1;

    cm_fn_00682200((void *)param_1);

    *(u32 *)((u8 *)param_1 + 4) = param_3;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    frame.state = 0;
    *(u32 *)param_1 = (u32)0x00969e84;
    *(u16 *)((u8 *)param_1 + 0xe2) = 6000u;
    *(u16 *)((u8 *)param_1 + 0xe4) = 1000u;
    *(u8 *)((u8 *)param_1 + 0x50) = 9u;

    result = cm_fn_00687b10((int *)param_1, 1);
    if (result != 0) goto done;

    *(u8 *)((u8 *)param_1 + 0x44) = 0xffu;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 1u;

    *(u32 *)((u8 *)param_1 + 0xc) = (u32)cm_fn_00944e46(4u);

    result = cm_fn_005780c0((void *)param_1);
    if (result == 0) {
        cm_fn_00944cff(SOURCE_PATH, 0, 0, (void *)buf_high, (void *)buf_low);
        code = 0x4e;
        first = buf_high;
        second = buf_low;
        goto report;
    }

    result = cm_fn_00577f70((u32)param_1);
    if (result == 0) {
        cm_fn_00944cff(SOURCE_PATH, 0, 0, (void *)buf_low, (void *)buf_high);
        code = 0x55;
    } else {
        result = cm_fn_006835c0((int *)param_1);
        if (result == 0) {
            cm_fn_00944cff(SOURCE_PATH, 0, 0, (void *)buf_low, (void *)buf_high);
            code = 0x5c;
            first = buf_low;
            second = buf_high;
            goto report;
        }
        result = cm_fn_006827d0((int)(u32)param_1, 0);
        if (result == 0) {
            cm_fn_00944cff(SOURCE_PATH, 0, 0, (void *)buf_low, (void *)buf_high);
            code = 0x65;
            first = buf_low;
            second = buf_high;
            goto report;
        }
        alloc = (u32)cm_fn_00944cf1(0x5ceu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = (frame.state & 0xffffff00u) | 1u;
        if (alloc == 0) result = 0;
        else result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
        frame.state &= 0xffffff00u;
        *(u32 *)((u8 *)param_1 + 8) = result;
        if (result != 0) {
            cm_fn_0068a850((u32)param_1);
            goto done;
        }
        cm_fn_00944cff(SOURCE_PATH, 0, 0, (void *)buf_low, (void *)buf_high);
        code = 0x6d;
    }
    first = buf_low;
    second = buf_high;

report:
    cm_fn_00944c9f((u32)&ERROR_BYTE, ERROR_FORMAT,
                   (u32)cm_fn_0090d130(), (u32)first, (u32)second, code);
    cm_fn_005e8290(ERROR_LABEL, (const char *)&ERROR_BYTE, 0);
    CLEAR_GLOBAL = 0;

done:
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
