#include "cmre.h"

/* Constants recovered from the original instruction operands. */
#define SEH_HANDLER      0x954659u
#define VTABLE_PTR       0x968068u
#define FMT_0098AE10     0x0098ae10u
#define FMT_009870E8     0x009870e8u
#define STR_ERROR        0x009870e0u
#define BYTE_AE24D0      CM_GLOBAL(u8, 0x00ae24d0)
#define DWORD_B67A34     CM_GLOBAL(u32, 0x00b67a34)

/* One linked exception-registration record: prev / handler / state. */
typedef struct seh_frame {
    struct seh_frame *prev;
    u32 handler;
    u32 state;
} seh_frame;

extern u32 CM_THISCALL cm_fn_00430ef0(u32 self);
extern u32 CM_THISCALL cm_fn_00430ff0(void *object);
extern u32 CM_THISCALL cm_fn_00431610(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_004304b0(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile seh_frame frame;
    u8 scratch[0x210];
    u8 *bufA = scratch + 8;     /* lea [esp+0x10] after the two saved registers */
    u8 *bufB = scratch + 0x108; /* lea [esp+0x110] */
    u32 saved_this;
    char *msg;
    unsigned long long alloc;
    u32 result;
    u32 tail_a, tail_b, tail_code;

    /* Link the frame: state=-1, handler, prev, then store the head. */
    frame.prev = (seh_frame *)CM_FS(void *, 0);
    frame.handler = SEH_HANDLER;
    frame.state = 0xffffffffu;
    CM_FS(void *, 0) = (void *)&frame;

    saved_this = (u32)param_1;
    cm_fn_00682200(param_1);

    param_1[1] = param_3;
    frame.state = 0;            /* full dword clear of the state */
    *param_1 = VTABLE_PTR;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 7;
    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x51) = 0xf;
    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 1;
    param_1[3] = (u32)cm_fn_00944e46(4);

    if (cm_fn_00430ff0(param_1) == 0) {
        cm_fn_00944cff(FMT_0098AE10, 0, 0, bufB, bufA);
        tail_a = (u32)bufB;
        tail_b = (u32)bufA;
        tail_code = 0x4c;
        msg = cm_fn_0090d130();
    } else if (cm_fn_00430ef0((u32)param_1) == 0) {
        cm_fn_00944cff(FMT_0098AE10, 0, 0, bufA, bufB);
        tail_a = (u32)bufA;
        tail_b = (u32)bufB;
        tail_code = 0x53;
        msg = cm_fn_0090d130();
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(FMT_0098AE10, 0, 0, bufA, bufB);
        tail_a = (u32)bufA;
        tail_b = (u32)bufB;
        tail_code = 0x59;
        msg = cm_fn_0090d130();
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff(FMT_0098AE10, 0, 0, bufA, bufB);
        tail_a = (u32)bufA;
        tail_b = (u32)bufB;
        tail_code = 0x60;
        msg = cm_fn_0090d130();
    } else {
        alloc = cm_fn_00944cf1(0x5ce);
        *(volatile u8 *)&frame.state = 1;
        if ((u32)alloc != 0)
            result = (u32)cm_fn_0049ee70((u32 *)(u32)alloc, (u32)param_1);
        else
            result = 0;
        *(volatile u8 *)&frame.state = 0;
        param_1[2] = result;
        if (result != 0) {
            cm_fn_00431610((u32)param_1);
            CM_FS(void *, 0) = (void *)frame.prev;
            return param_1;
        }
        cm_fn_00944cff(FMT_0098AE10, 0, 0, bufA, bufB);
        tail_a = (u32)bufA;
        tail_b = (u32)bufB;
        tail_code = 0x67;
        msg = cm_fn_0090d130();
    }

    (void)saved_this;
    cm_fn_00944c9f((u32)&BYTE_AE24D0, FMT_009870E8, (u32)msg, tail_a, tail_b, tail_code);
    cm_fn_005e8290((const char *)STR_ERROR, (const char *)&BYTE_AE24D0, 0);
    DWORD_B67A34 = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
