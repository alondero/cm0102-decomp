#include "cmre.h"

/* Preferred-image VA 0x00437400, image base 0x00400000.
   ECX is read before it is written, so the entry register is the receiver.
   Two stack arguments are consumed and the original returns 8 bytes of them. */

#define SEH_HANDLER     0x00954919u
#define VTABLE_VALUE    0x009684a0u
#define COPY_FORMAT     0x0098af98u
#define ERROR_STRING    0x009870e0u
#define ERROR_FORMAT    0x009870e8u

#define BYTE_AE24D0     CM_GLOBAL(u8, 0x00ae24d0)
#define DWORD_B67A34    CM_GLOBAL(u32, 0x00b67a34)
#define THREAD_SEH      CM_FS(void *, 0)

extern u32 CM_THISCALL cm_fn_00437ec0(u32 self);
extern u32 CM_THISCALL cm_fn_00437fc0(void *self);
extern u32 CM_THISCALL cm_fn_00438590(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* The message builder has no parameters of its own.  The buffers and the
   source line pushed ahead of it are the trailing arguments of the variadic
   formatter, whose first argument is the builder's return value. */
#define REPORT(first_pushed, second_pushed, line)                              \
    cm_fn_00944c9f((u32)(unsigned long)&BYTE_AE24D0, ERROR_FORMAT,             \
                   (u32)(unsigned long)cm_fn_0090d130(),                       \
                   (u32)(unsigned long)(second_pushed),                        \
                   (u32)(unsigned long)(first_pushed), (u32)(line));           \
    cm_fn_005e8290((const char *)ERROR_STRING, (const char *)&BYTE_AE24D0, 0)

typedef struct {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} cmre_seh_frame;

u32 * CM_THISCALL cm_fn_00437400(u32 *self, u16 arg1, u32 arg2)
{
    /* One allocation keeps the two 256-byte scratch buffers, the saved
       receiver, the allocation-size home and the linked exception record at
       their original relative offsets. */
    volatile u8 scratch[0x214];
    volatile cmre_seh_frame *frame;
    void *buf_near;
    void *buf_far;

    frame = (volatile cmre_seh_frame *)(scratch + 0x208);
    buf_near = (void *)(scratch + 8);
    buf_far = (void *)(scratch + 0x108);

    frame->state = 0xffffffffu;
    frame->handler = SEH_HANDLER;
    frame->prev = THREAD_SEH;
    THREAD_SEH = (void *)frame;

    *(volatile u32 *)(scratch + 4) = (u32)self;
    cm_fn_00682200(self);

    self[1] = arg2;
    frame->state = 0;
    self[0] = (u32)(unsigned long)&CM_GLOBAL(u8, VTABLE_VALUE);
    *(u16 *)((u8 *)self + 0x40) = arg1;
    *(u8 *)((u8 *)self + 0x50) = 7;

    if (cm_fn_00687b10((int *)self, 1) != 0) {
        THREAD_SEH = (void *)frame->prev;
        return self;
    }

    *(u8 *)((u8 *)self + 0x51) = 0x0fu;
    *(u8 *)((u8 *)self + 0x44) = 0xffu;
    self[0xc] = 0xffffffffu;
    self[0xb] = 3;
    self[3] = (u32)cm_fn_00944e46(0xc);

    if (cm_fn_00437fc0(self) == 0) {
        cm_fn_00944cff(COPY_FORMAT, 0, 0, buf_far, buf_near);
        REPORT(buf_near, buf_far, 0x4eu);
        DWORD_B67A34 = 0;
        THREAD_SEH = (void *)frame->prev;
        return self;
    }

    if (cm_fn_00437ec0((u32)self) == 0) {
        cm_fn_00944cff(COPY_FORMAT, 0, 0, buf_near, buf_far);
        REPORT(buf_far, buf_near, 0x55u);
        DWORD_B67A34 = 0;
        THREAD_SEH = (void *)frame->prev;
        return self;
    }

    if (cm_fn_006835c0((int *)self) == 0) {
        cm_fn_00944cff(COPY_FORMAT, 0, 0, buf_near, buf_far);
        REPORT(buf_far, buf_near, 0x5bu);
        DWORD_B67A34 = 0;
        THREAD_SEH = (void *)frame->prev;
        return self;
    }

    if (cm_fn_006827d0((int)(u32)self, 0) == 0) {
        cm_fn_00944cff(COPY_FORMAT, 0, 0, buf_near, buf_far);
        REPORT(buf_far, buf_near, 0x62u);
        DWORD_B67A34 = 0;
        THREAD_SEH = (void *)frame->prev;
        return self;
    }

    {
        u32 block = (u32)cm_fn_00944cf1(0x5ce);
        u32 result;
        *(volatile u32 *)(scratch + 0) = block;
        *(volatile u8 *)&frame->state = 1;
        if (block == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0049ee70((u32 *)block, (u32)self);
        }
        *(volatile u8 *)&frame->state = 0;
        self[2] = result;
        if (result != 0) {
            cm_fn_00438590((u32)self);
            THREAD_SEH = (void *)frame->prev;
            return self;
        }
        cm_fn_00944cff(COPY_FORMAT, 0, 0, buf_near, buf_far);
        REPORT(buf_far, buf_near, 0x69u);
        DWORD_B67A34 = 0;
        THREAD_SEH = (void *)frame->prev;
        return self;
    }
}
