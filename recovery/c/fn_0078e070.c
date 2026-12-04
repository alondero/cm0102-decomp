#include "cmre.h"

#define SEH_HANDLER_0095E4A9 ((void *)0x0095e4a9)
#define VTABLE_0096DCCC      0x0096dcccu
#define FMT_00A696D0         0x00a696d0u
#define FMT_009870E8         0x009870e8u
#define STR_009870E0         ((const char *)0x009870e0)
#define DAT_00AE24D0         CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00B67A34         CM_GLOBAL(u32, 0x00b67a34)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_0078ec60(u32 self);
extern u32 CM_THISCALL cm_fn_0078ed80(void *object);
extern char * cm_fn_0090d130(u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* The original's linked SEH record: prev, handler, state at successive words. */
struct cm78_seh {
    void *prev;
    void *handler;
    u32 state;
};

u32 * CM_THISCALL cm_fn_0078e070(u32 *self, u16 arg2, u32 arg3)
{
    volatile struct cm78_seh frame;
    u8 scratch[0x200];
    u8 *bufA = scratch;
    u8 *bufB = scratch + 0x100;
    u32 this_home __attribute__((unused));
    u32 alloc_home __attribute__((unused));
    u32 rc;
    u32 alloc;
    unsigned long long alloc64;
    char *text;
    u32 code;
    u8 *msg_arg1;
    u8 *msg_arg2;

    /* Link the SEH frame in the original order: state, handler, prev, link. */
    frame.state = 0xffffffffu;
    frame.handler = SEH_HANDLER_0095E4A9;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    this_home = (u32)self;

    (void)cm_fn_00682200((void *)self);

    *(u32 *)((u8 *)self + 4) = arg3;
    frame.state = 0;
    *(u32 *)self = VTABLE_0096DCCC;
    *(u16 *)((u8 *)self + 0x40) = arg2;
    *(u8 *)((u8 *)self + 0x50) = 0x24;

    rc = cm_fn_00687b10((int *)self, 1);
    if (rc != 0) {
        CM_FS(void *, 0) = frame.prev;
        return self;
    }

    *(u8 *)((u8 *)self + 0x44) = 0xff;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 0;
    *(u32 *)((u8 *)self + 0xc) = 0;

    rc = cm_fn_0078ed80((void *)self);
    if (rc == 0) {
        (void)cm_fn_00944cff(FMT_00A696D0, 0, 0, (void *)bufB, (void *)bufA);
        code = 0x45;
        msg_arg1 = bufB;
        msg_arg2 = bufA;
    } else {
        rc = cm_fn_0078ec60((u32)self);
        if (rc == 0) {
            (void)cm_fn_00944cff(FMT_00A696D0, 0, 0, (void *)bufA, (void *)bufB);
            code = 0x4c;
            msg_arg1 = bufA;
            msg_arg2 = bufB;
        } else {
            rc = cm_fn_006835c0((int *)self);
            if (rc == 0) {
                (void)cm_fn_00944cff(FMT_00A696D0, 0, 0, (void *)bufA, (void *)bufB);
                code = 0x53;
                msg_arg1 = bufA;
                msg_arg2 = bufB;
            } else {
                rc = cm_fn_006827d0((int)(u32)self, 0);
                if (rc == 0) {
                    (void)cm_fn_00944cff(FMT_00A696D0, 0, 0, (void *)bufA, (void *)bufB);
                    code = 0x5c;
                    msg_arg1 = bufA;
                    msg_arg2 = bufB;
                } else {
                    alloc64 = cm_fn_00944cf1(0x5ce);
                    alloc = (u32)alloc64;
                    alloc_home = alloc;
                    frame.state = 1;
                    if (alloc != 0) {
                        rc = (u32)(u32)(u32)cm_fn_0049ee70((u32 *)alloc, (u32)self);
                    } else {
                        rc = 0;
                    }
                    frame.state = 0;
                    *(u32 *)((u8 *)self + 8) = rc;
                    if (rc != 0) {
                        (void)cm_fn_0068a850((u32)self);
                        CM_FS(void *, 0) = frame.prev;
                        return self;
                    }
                    (void)cm_fn_00944cff(FMT_00A696D0, 0, 0, (void *)bufA, (void *)bufB);
                    code = 0x63;
                    msg_arg1 = bufA;
                    msg_arg2 = bufB;
                }
            }
        }
    }

    /* The three pushes made in each branch stay on the stack through both
       calls: 0x90d130 reads them as its arguments, and cdecl leaves them in
       place for the sprintf call to consume as further varargs. */
    text = cm_fn_0090d130((u32)msg_arg1, (u32)msg_arg2, code);
    (void)cm_fn_00944c9f((u32)&DAT_00AE24D0, FMT_009870E8, (u32)text,
                         (u32)msg_arg1, (u32)msg_arg2, code);
    cm_fn_005e8290(STR_009870E0, (const char *)&DAT_00AE24D0, 0);
    DAT_00B67A34 = 0;
    CM_FS(void *, 0) = frame.prev;
    return self;
}
