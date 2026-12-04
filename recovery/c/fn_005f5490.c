/* Reconstruction of the preferred-image VA 0x005f5490 routine from the
   pinned Championship Manager 01/02 3.9.68 image (SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   ECX is read before it is written, so the entry is thiscall: the object
   arrives in ECX and the two stack words are the u16 and u32 arguments;
   the original RET pops 8 bytes of stack arguments. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define LAB_0095ad29 CM_GLOBAL(u8, 0x0095ad29)
#define PTR_FUN_0096b86c CM_GLOBAL(u8 *, 0x0096b86c)
#define s_E__dev_CM3_cm3_00_01_cm3_code_co_009cee08 ((char *)0x009cee08)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_005f6240(u32 self);
extern u32 CM_THISCALL cm_fn_005f6340(u32 obj);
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

/* One linked SEH record: prev, handler and state, in that order.  The
   original writes the state as a whole word and, later, as single bytes
   through the same linked record, so a single volatile record is used. */
struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};

u32 * CM_THISCALL cm_fn_005f5490(u32 *param_1,u16 param_2,u32 param_3)
{
    volatile struct cm_seh_frame frame;
    u8 scratch[512];              /* two adjacent 256-byte scratch buffers */
    volatile u32 saved_alloc;
    volatile u32 saved_this __attribute__((unused));
    u8 *buf20c;
    u8 *buf10c;
    u32 iVar1;
    u32 msg_no;
    u8 *msg_arg1;
    u8 *msg_arg2;
    u16 word_arg;

    buf20c = scratch;
    buf10c = scratch + 0x100;

    /* SEH prologue: push -1, push handler, push prev, link the frame. */
    frame.state = 0xffffffff;
    frame.handler = (u32)0x0095ad29;
    frame.prev = (void *)ExceptionList;
    ExceptionList = (void * __seg_fs)&frame.prev;

    /* The original saves the object in a scratch slot at this point. */
    saved_this = (u32)param_1;

    cm_fn_00682200(param_1);

    /* Both stack arguments are loaded from their caller-owned slots. */
    iVar1 = param_3;
    word_arg = param_2;

    /* ebx is zeroed here; the SEH state word is overwritten with it. */
    frame.state = 0;

    param_1[1] = iVar1;
    *(u32 *)param_1 = (u32)(&PTR_FUN_0096b86c);
    *(u16 *)((u8 *)param_1 + 0x40) = word_arg;
    *(u8 *)((u8 *)param_1 + 0x50) = 0xf;

    /* The object is in ECX and the pushed 1 is the second argument. */
    iVar1 = cm_fn_00687b10((int *)param_1, 1);
    if (iVar1 != 0) {
        ExceptionList = (void * __seg_fs)frame.prev;
        return param_1;
    }

    iVar1 = 0xffffffff;
    *(u8 *)((u8 *)param_1 + 0x44) = (u8)iVar1;
    param_1[0xc] = iVar1;
    param_1[0xb] = 6;

    saved_alloc = (u32)cm_fn_00944e46(0x18);
    param_1[3] = saved_alloc;

    iVar1 = cm_fn_005f6340((u32)param_1);
    if (iVar1 == 0) {
        cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_009cee08,
                       0, 0, buf10c, buf20c);
        msg_arg1 = buf10c;
        msg_arg2 = buf20c;
        msg_no = 0x49;
        goto cm_error_path;
    }

    iVar1 = cm_fn_005f6240((u32)param_1);
    if (iVar1 == 0) {
        cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_009cee08,
                       0, 0, buf20c, buf10c);
        msg_no = 0x50;
    } else {
        iVar1 = cm_fn_006835c0((int *)param_1);
        if (iVar1 == 0) {
            cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_009cee08,
                           0, 0, buf20c, buf10c);
            msg_arg1 = buf20c;
            msg_arg2 = buf10c;
            msg_no = 0x57;
            goto cm_error_path;
        }
        iVar1 = cm_fn_006827d0((int)(u32)param_1, 0);
        if (iVar1 == 0) {
            cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_009cee08,
                           0, 0, buf20c, buf10c);
            msg_arg1 = buf20c;
            msg_arg2 = buf10c;
            msg_no = 0x60;
            goto cm_error_path;
        }

        saved_alloc = (u32)cm_fn_00944cf1(0x5ce);
        *(volatile u8 *)&frame.state = 1;
        if (saved_alloc == 0) {
            iVar1 = 0;
        } else {
            iVar1 = (u32)cm_fn_0049ee70((u32 *)saved_alloc, (u32)param_1);
        }
        *(volatile u8 *)&frame.state = 0;
        param_1[2] = iVar1;
        if (iVar1 != 0) {
            cm_fn_0068a850((u32)param_1);
            ExceptionList = (void * __seg_fs)frame.prev;
            return param_1;
        }

        cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_co_009cee08,
                       0, 0, buf20c, buf10c);
        msg_no = 0x67;
    }

    msg_arg1 = buf20c;
    msg_arg2 = buf10c;

cm_error_path:
    iVar1 = (u32)cm_fn_0090d130();
    /* MSVC pushed the message number and the two scratch buffers before
       the call above; they are the remaining variadic arguments here. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0,
                   (u32)s_v_s__s__s__d_009870e8, iVar1,
                   (u32)msg_arg1, (u32)msg_arg2, msg_no);
    cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

    ExceptionList = (void * __seg_fs)frame.prev;
    return param_1;
}
