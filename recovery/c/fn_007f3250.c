/* Translation of the 526-byte routine at preferred-image VA 0x007f3250.
   The incoming this pointer arrives in ECX and two dword stack arguments are
   popped by the callee, so the entry uses thiscall with a receiver and two
   stack formals.  The first stack formal is consumed as a 16-bit value and the
   second as a full dword.  A linked exception frame is built before the scratch
   area is used: the dword stored into the frame state early is cleared there,
   and the later byte stores update only its low byte.  The two 256-byte error
   buffers are adjacent in one allocation, and every argument push is kept in
   its original position so the deferred cleanup and the nested no-argument
   call keep their relative order. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define S_00a7afa8 ((u32)0x00a7afa8)
#define S_009870e0 ((const char *)0x009870e0)
#define S_009870e8 ((u32)0x009870e8)
#define PTR_0096f6bc ((u32)0x0096f6bc)
#define HANDLER_00960c99 ((u32)0x00960c99)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_007f3e80(u32 self);
extern u32 CM_THISCALL cm_fn_007f3f80(u8 *object);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

typedef struct {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} cm_seh_frame;

typedef struct {
    volatile u32 saved_ebx;
    volatile u32 saved_esi;
    u8 buf_lo[256];
    u8 buf_hi[256];
} cm_scratch;

u32 * CM_THISCALL cm_fn_007f3250(u32 *param_1, u16 param_2, u32 param_3)
{
    cm_seh_frame frame;
    cm_scratch sc;
    u32 allocated;
    u32 result;
    u32 code;
    void *p1;
    void *p2;
    u8 *bytes;

    frame.state = (u32)-1;
    frame.handler = HANDLER_00960c99;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    sc.saved_esi = (u32)param_1;

    (void)cm_fn_00682200(param_1);

    bytes = (u8 *)param_1;
    param_1[1] = param_3;
    frame.state = 0;
    *param_1 = PTR_0096f6bc;
    *(u16 *)(bytes + 0x40) = param_2;
    *(u8 *)(bytes + 0x50) = 0x18;

    if (cm_fn_00687b10((int *)param_1, 1) != 0)
        goto epilogue;

    *(u8 *)(bytes + 0x44) = 0xff;
    *(u32 *)(bytes + 0x30) = 0xffffffffu;
    *(u32 *)(bytes + 0x2c) = 0;
    param_1[3] = 0;

    if (cm_fn_007f3f80((u8 *)param_1) == 0) {
        cm_fn_00944cff(S_00a7afa8, 0, 0, (void *)&sc.buf_hi, (void *)&sc.buf_lo);
        code = 0x42;
        p1 = (void *)&sc.buf_hi;
        p2 = (void *)&sc.buf_lo;
        goto report;
    }

    if (cm_fn_007f3e80((u32)param_1) == 0) {
        cm_fn_00944cff(S_00a7afa8, 0, 0, (void *)&sc.buf_lo, (void *)&sc.buf_hi);
        code = 0x49;
        p1 = (void *)&sc.buf_lo;
        p2 = (void *)&sc.buf_hi;
        goto report;
    }

    if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(S_00a7afa8, 0, 0, (void *)&sc.buf_lo, (void *)&sc.buf_hi);
        code = 0x50;
        p1 = (void *)&sc.buf_lo;
        p2 = (void *)&sc.buf_hi;
        goto report;
    }

    if (cm_fn_006827d0((int)param_1, 0) == 0) {
        cm_fn_00944cff(S_00a7afa8, 0, 0, (void *)&sc.buf_lo, (void *)&sc.buf_hi);
        code = 0x57;
        p1 = (void *)&sc.buf_lo;
        p2 = (void *)&sc.buf_hi;
        goto report;
    }

    allocated = (u32)(u32)cm_fn_00944cf1(0x5ce);
    sc.saved_ebx = allocated;
    *(volatile u8 *)&frame.state = 1;
    if (allocated != 0)
        result = (u32)cm_fn_0049ee70((u32 *)allocated, (u32)param_1);
    else
        result = 0;
    *(volatile u8 *)&frame.state = 0;
    param_1[2] = result;
    if (result != 0) {
        (void)cm_fn_0068a850((u32)param_1);
        goto epilogue;
    }
    cm_fn_00944cff(S_00a7afa8, 0, 0, (void *)&sc.buf_lo, (void *)&sc.buf_hi);
    code = 0x5e;
    p1 = (void *)&sc.buf_lo;
    p2 = (void *)&sc.buf_hi;

report:
    cm_fn_00944c9f((u32)&DAT_00ae24d0, S_009870e8,
                   (u32)cm_fn_0090d130(), (u32)p1, (u32)p2, code);
    cm_fn_005e8290(S_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

epilogue:
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
