#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_00970f80 CM_GLOBAL(u8 *, 0x00970f80)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_THISCALL cm_fn_00925b30(u32 self);
extern u32 CM_THISCALL cm_fn_00925c50(void *self);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* The original links one SEH record whose fields, from low address up, are
   prev, handler and state.  A byte write to state/handler must update the
   linked record rather than an unrelated scratch array. */
struct cm_seh_frame {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
};

u32 * CM_THISCALL cm_fn_00924e30(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cm_seh_frame frame;
    /* One allocation keeps the two 0x100-byte scratch buffers adjacent at the
       original offsets; offset 0 receives the allocation result and offset 4
       the saved receiver. */
    u8 scratch[0x208];
    u8 *bufX;
    u8 *bufY;
    u8 *pb1;
    u8 *pb2;
    u32 mode;
    u32 allocated;
    u32 result;
    u32 r;

    bufX = scratch + 8;
    bufY = scratch + 0x108;

    frame.state = (u32)-1;
    frame.handler = (u32)0x00965ce9;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;

    *(volatile u32 *)(scratch + 4) = (u32)param_1;
    (void)cm_fn_00682200(param_1);

    param_1[1] = param_3;
    frame.state = 0;
    *param_1 = (u32)&PTR_FUN_00970f80;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x28;

    r = cm_fn_00687b10((int *)param_1, (char)1);
    if (r != 0) {
        CM_FS(u32, 0) = frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 0;
    param_1[3] = 0;

    r = cm_fn_00925c50(param_1);
    if (r == 0) {
        cm_fn_00944cff((u32)0x00ad56b8, 0, 0, bufY, bufX);
        pb1 = bufY;
        pb2 = bufX;
        mode = 0x47;
    } else {
        r = cm_fn_00925b30((u32)param_1);
        if (r == 0) {
            cm_fn_00944cff((u32)0x00ad56b8, 0, 0, bufX, bufY);
            pb1 = bufX;
            pb2 = bufY;
            mode = 0x4e;
        } else {
            r = cm_fn_006835c0((int *)param_1);
            if (r == 0) {
                cm_fn_00944cff((u32)0x00ad56b8, 0, 0, bufX, bufY);
                pb1 = bufX;
                pb2 = bufY;
                mode = 0x55;
            } else {
                r = cm_fn_006827d0((int)param_1, 0);
                if (r == 0) {
                    cm_fn_00944cff((u32)0x00ad56b8, 0, 0, bufX, bufY);
                    pb1 = bufX;
                    pb2 = bufY;
                    mode = 0x5e;
                } else {
                    allocated = (u32)cm_fn_00944cf1(0x5ce);
                    *(volatile u32 *)(scratch + 0) = allocated;
                    frame.state = (frame.state & 0xffffff00u) | 1u;
                    if (allocated == 0) {
                        result = 0;
                    } else {
                        result = (u32)cm_fn_0049ee70((u32 *)allocated, (u32)param_1);
                    }
                    frame.state = frame.state & 0xffffff00u;
                    param_1[2] = result;
                    if (result != 0) {
                        cm_fn_0068a850((u32)param_1);
                        CM_FS(u32, 0) = frame.prev;
                        return param_1;
                    }
                    cm_fn_00944cff((u32)0x00ad56b8, 0, 0, bufX, bufY);
                    pb1 = bufX;
                    pb2 = bufY;
                    mode = 0x65;
                }
            }
        }
    }

    /* The pushes made before the no-argument call belong to the following
       variadic call, so the mode and the two buffer addresses are its last
       three arguments and the returned pointer is the third. */
    result = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, result,
                   (u32)pb1, (u32)pb2, mode);
    cm_fn_005e8290((const char *)0x009870e0,
                   (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

    CM_FS(u32, 0) = frame.prev;
    return param_1;
}
