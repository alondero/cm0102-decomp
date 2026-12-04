/* Faithful C translation of preferred-image VA 0x008539a0 (comp\leagues\spa_second.cpp).
   Binary: CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define SEH_HANDLER_00962759 ((u32)0x00962759)
#define VTABLE_0096FBD0 ((u32)0x0096fbd0)
#define FILE_00A828BC ((char *)0x00a828bc)
#define STR_009870E0 ((char *)0x009870e0)
#define STR_009870E8 ((char *)0x009870e8)
#define DAT_00AE24D0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00B67A34 CM_GLOBAL(u32, 0x00b67a34)
#define FS_HEAD CM_FS(void *, 0)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_00855b40(u32 self);
extern u32 CM_THISCALL cm_fn_00855cc0(u8 *object);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

struct cmre_seh_frame {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
};

/* The original keeps two adjacent 256-byte scratch buffers, preceded by two
   DWORD slots, in one allocation below the linked SEH frame. */
struct cmre_scratch {
    volatile u32 alloc_slot;
    volatile u32 self_slot;
    volatile u8 buf1[256];
    volatile u8 buf2[256];
};

u32 * CM_THISCALL cm_fn_008539a0(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cmre_seh_frame frame;
    struct cmre_scratch scratch;
    void *saved_prev;
    u32 allocated;
    u32 result;
    char *text;
    u32 fmt_first;
    u32 fmt_second;
    u32 fmt_line;
    int status;

    frame.prev = FS_HEAD;
    frame.handler = SEH_HANDLER_00962759;
    frame.state = 0xffffffffu;
    FS_HEAD = &frame;
    scratch.self_slot = (u32)param_1;

    (void)cm_fn_00682200((void *)param_1);

    param_1[1] = param_3;
    frame.state = 0;
    *param_1 = VTABLE_0096FBD0;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x1a;

    if (cm_fn_00687b10((int *)param_1, (char)1) != 0) {
        saved_prev = (void *)frame.prev;
        FS_HEAD = saved_prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 0;
    param_1[3] = 0;

    status = (int)cm_fn_00855cc0((u8 *)param_1);
    if (status == 0) {
        (void)cm_fn_00944cff((u32)FILE_00A828BC, 0, 0,
                             (void *)scratch.buf2, (void *)scratch.buf1);
        fmt_first = (u32)scratch.buf2;
        fmt_second = (u32)scratch.buf1;
        fmt_line = 0x46u;
        text = cm_fn_0090d130();
    } else {
        status = (int)cm_fn_00855b40((u32)param_1);
        if (status == 0) {
            (void)cm_fn_00944cff((u32)FILE_00A828BC, 0, 0,
                                 (void *)scratch.buf1, (void *)scratch.buf2);
            fmt_first = (u32)scratch.buf1;
            fmt_second = (u32)scratch.buf2;
            fmt_line = 0x4du;
            text = cm_fn_0090d130();
        } else {
            status = (int)cm_fn_006835c0((int *)param_1);
            if (status == 0) {
                (void)cm_fn_00944cff((u32)FILE_00A828BC, 0, 0,
                                     (void *)scratch.buf1, (void *)scratch.buf2);
                fmt_first = (u32)scratch.buf1;
                fmt_second = (u32)scratch.buf2;
                fmt_line = 0x54u;
                text = cm_fn_0090d130();
            } else {
                status = (int)cm_fn_006827d0((int)param_1, 0);
                if (status == 0) {
                    (void)cm_fn_00944cff((u32)FILE_00A828BC, 0, 0,
                                         (void *)scratch.buf1, (void *)scratch.buf2);
                    fmt_first = (u32)scratch.buf1;
                    fmt_second = (u32)scratch.buf2;
                    fmt_line = 0x5bu;
                    text = cm_fn_0090d130();
                } else {
                    allocated = (u32)cm_fn_00944cf1(0x5ceu);
                    scratch.alloc_slot = allocated;
                    frame.state = (frame.state & 0xffffff00u) | 1u;
                    if (allocated == 0) {
                        result = 0;
                    } else {
                        result = (u32)cm_fn_0049ee70((u32 *)allocated, (u32)param_1);
                    }
                    frame.state = frame.state & 0xffffff00u;
                    param_1[2] = result;
                    if (result != 0) {
                        (void)cm_fn_0068a850((u32)param_1);
                        saved_prev = (void *)frame.prev;
                        FS_HEAD = saved_prev;
                        return param_1;
                    }
                    (void)cm_fn_00944cff((u32)FILE_00A828BC, 0, 0,
                                         (void *)scratch.buf1, (void *)scratch.buf2);
                    fmt_first = (u32)scratch.buf1;
                    fmt_second = (u32)scratch.buf2;
                    fmt_line = 0x62u;
                    text = cm_fn_0090d130();
                }
            }
        }
    }

    (void)cm_fn_00944c9f((u32)&DAT_00AE24D0, (u32)STR_009870E8, (u32)text,
                         fmt_first, fmt_second, fmt_line);
    cm_fn_005e8290(STR_009870E0, (const char *)&DAT_00AE24D0, 0);
    DAT_00B67A34 = 0;

    saved_prev = (void *)frame.prev;
    FS_HEAD = saved_prev;
    return param_1;
}
