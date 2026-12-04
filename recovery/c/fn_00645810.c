/* Translation of preferred-image VA 0x00645810 (comp/leagues/ita_ser_b.cpp).
   ECX on entry is the receiver; the two caller stack words are a word field
   and a dword field copied into the receiver.  The prologue links a volatile
   SEH record; its state word is cleared early and its low byte is touched
   around the allocation path.  The two 256-byte scratch buffers are adjacent
   in the original frame, so they are one allocation with fixed offsets. */
#include "cmre.h"

#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096c480 CM_GLOBAL(u8, 0x0096c480)

struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};

/* L+0 holds the allocation result, L+4 the receiver home, then the two
   adjacent 256-byte buffers at L+8 and L+0x108. */
struct cm_frame_locals {
    volatile u32 saved_alloc;
    volatile u32 saved_this;
    u8 scratch[0x200];
};

extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_00687b10(int *self, char arg);
extern u32 CM_THISCALL cm_fn_006468a0(void *self);
extern u32 CM_THISCALL cm_fn_00646780(u32 self);
extern u32 CM_THISCALL cm_fn_00647230(u32 self);
extern u32 CM_FASTCALL cm_fn_006835c0(int *self);
extern u32 CM_THISCALL cm_fn_006827d0(int self, int arg);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *self, u32 arg);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void CM_CDECL cm_fn_005e8290(const char *arg1, const char *arg2, int arg3);

u32 * CM_THISCALL cm_fn_00645810(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct cm_seh_frame frame;
    struct cm_frame_locals locals;
    u8 *buf0 = locals.scratch;
    u8 *buf1 = locals.scratch + 0x100;
    u32 result;
    u32 *allocated;
    unsigned long long alloc;
    char *name;
    u32 arg4;
    u32 arg5;
    u32 code;

    /* Prologue: state, handler, predecessor, then link the frame. */
    frame.state = (u32)-1;
    frame.handler = (u32)0x0095ba09;
    frame.prev = ExceptionList;
    ExceptionList = (void *)&frame;

    locals.saved_this = (u32)param_1;
    cm_fn_00682200(param_1);

    result = param_3;
    {
        u16 word_field = param_2;
        u32 zero = 0;

        param_1[1] = result;
        frame.state = zero;
        *param_1 = (u32)&PTR_FUN_0096c480;
        *(u16 *)((u8 *)param_1 + 0x40) = word_field;
        *((u8 *)param_1 + 0x50) = 0x11;
        result = cm_fn_00687b10((int *)param_1, 1);
        if (result != 0) {
            ExceptionList = (void *)frame.prev;
            return param_1;
        }
        result = (u32)-1;
        *((u8 *)param_1 + 0xee) = 0;
        *((u8 *)param_1 + 0x44) = (u8)result;
        *(u32 *)((u8 *)param_1 + 0x30) = result;
        *(u32 *)((u8 *)param_1 + 0x2c) = zero;
        *(u32 *)((u8 *)param_1 + 0xc) = zero;
        *(u32 *)((u8 *)param_1 + 0x4c) = 1;
        result = cm_fn_006468a0(param_1);
        if (result == 0) {
            cm_fn_00944cff((u32)0x009ea384, zero, zero, buf1, buf0);
            arg4 = (u32)buf1;
            arg5 = (u32)buf0;
            code = 0x4b;
        } else {
            result = cm_fn_00646780((u32)param_1);
            if (result == 0) {
                cm_fn_00944cff((u32)0x009ea384, zero, zero, buf0, buf1);
                arg4 = (u32)buf0;
                arg5 = (u32)buf1;
                code = 0x52;
            } else {
                cm_fn_00647230((u32)param_1);
                result = cm_fn_006835c0((int *)param_1);
                if (result == 0) {
                    cm_fn_00944cff((u32)0x009ea384, zero, zero, buf0, buf1);
                    arg4 = (u32)buf0;
                    arg5 = (u32)buf1;
                    code = 0x5c;
                } else {
                    result = cm_fn_006827d0((int)(u32)param_1, 0);
                    if (result == 0) {
                        cm_fn_00944cff((u32)0x009ea384, zero, zero, buf0, buf1);
                        arg4 = (u32)buf0;
                        arg5 = (u32)buf1;
                        code = 0x65;
                    } else {
                        alloc = cm_fn_00944cf1(0x5ce);
                        locals.saved_alloc = (u32)alloc;
                        result = (u32)alloc;
                        *(volatile u8 *)&frame.state = 1;
                        if (result == 0) {
                            result = 0;
                        } else {
                            allocated = cm_fn_0049ee70((u32 *)result, (u32)param_1);
                            result = (u32)allocated;
                        }
                        *(volatile u8 *)&frame.state = 0;
                        *(u32 *)((u8 *)param_1 + 8) = result;
                        if (result != 0) {
                            cm_fn_0068a850((u32)param_1);
                            ExceptionList = (void *)frame.prev;
                            return param_1;
                        }
                        cm_fn_00944cff((u32)0x009ea384, zero, zero, buf0, buf1);
                        arg4 = (u32)buf0;
                        arg5 = (u32)buf1;
                        code = 0x6c;
                    }
                }
            }
        }
    }

    name = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, (u32)name,
                   arg4, arg5, code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    ExceptionList = (void *)frame.prev;
    return param_1;
}
