/* Translation of preferred-image VA 0x00573380 from CM0102 3.9.68.
   Preferred image base 0x00400000; pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#define DAT_AE24D0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_B67A34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_969D1C CM_GLOBAL(u8 *, 0x00969d1c)

typedef struct {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} seh_frame_t;

/* One scratch allocation: the L+0 spill, the saved this at L+4, then the
   two adjacent 256-byte buffers at L+8 and L+0x108. */
typedef struct {
    volatile u32 spill;
    volatile u32 selfslot;
    volatile u8 bufA[0x100];
    volatile u8 bufB[0x100];
} scratch_t;

extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_00687b10(void *self, u32 arg);
extern u32 CM_THISCALL cm_fn_00574b70(void *self);
extern u32 CM_THISCALL cm_fn_00574a20(void *self);
extern u32 CM_FASTCALL cm_fn_006835c0(int *self);
extern u32 CM_THISCALL cm_fn_006827d0(u32 self, u32 arg);
extern u32 CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *buf, u32 self);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void *a4, void *a5);
extern char * CM_CDECL cm_fn_0090d130(...);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dst, u32 fmt, ...);
extern void CM_CDECL cm_fn_005e8290(const char *a, const char *b, int c);

u32 * CM_THISCALL cm_fn_00573380(u32 *self, u16 arg2, u32 arg3)
{
    seh_frame_t frame;
    scratch_t scratch;
    u32 r;
    u32 alloc;
    u32 result;
    void *b1;
    void *b2;
    u32 code;

    /* SEH record linked in listing order: state, handler, prev, then link. */
    frame.state = (u32)-1;
    frame.handler = 0x9583c9u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    scratch.selfslot = (u32)self;

    cm_fn_00682200(self);

    *(u16 *)((u8 *)self + 0x40) = arg2;
    *(u32 *)((u8 *)self + 0x4) = arg3;

    frame.state = 0;

    *(u32 *)self = (u32)&PTR_969D1C;
    *(u8 *)((u8 *)self + 0x50) = 9;
    *(u16 *)((u8 *)self + 0xe2) = 0x2710;
    *(u16 *)((u8 *)self + 0xe4) = 0x2710;

    r = cm_fn_00687b10(self, 1);
    if (r != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return self;
    }

    *(u8 *)((u8 *)self + 0x44) = 0xff;
    *(u32 *)((u8 *)self + 0x30) = (u32)-1;
    *(u32 *)((u8 *)self + 0x2c) = 0;
    *(u32 *)((u8 *)self + 0xc) = 0;

    r = cm_fn_00574b70(self);
    if (r == 0) {
        cm_fn_00944cff((u32)0x009c43b0, 0, 0,
                       (void *)scratch.bufB, (void *)scratch.bufA);
        b1 = (void *)scratch.bufB;
        b2 = (void *)scratch.bufA;
        code = 0x4d;
    } else {
        r = cm_fn_00574a20(self);
        if (r == 0) {
            cm_fn_00944cff((u32)0x009c43b0, 0, 0,
                           (void *)scratch.bufA, (void *)scratch.bufB);
            b1 = (void *)scratch.bufA;
            b2 = (void *)scratch.bufB;
            code = 0x54;
        } else {
            r = cm_fn_006835c0((int *)self);
            if (r == 0) {
                cm_fn_00944cff((u32)0x009c43b0, 0, 0,
                               (void *)scratch.bufA, (void *)scratch.bufB);
                b1 = (void *)scratch.bufA;
                b2 = (void *)scratch.bufB;
                code = 0x5b;
            } else {
                r = cm_fn_006827d0((u32)self, 0);
                if (r == 0) {
                    cm_fn_00944cff((u32)0x009c43b0, 0, 0,
                                   (void *)scratch.bufA, (void *)scratch.bufB);
                    b1 = (void *)scratch.bufA;
                    b2 = (void *)scratch.bufB;
                    code = 100;
                } else {
                    alloc = cm_fn_00944cf1(0x5ce);
                    scratch.spill = alloc;
                    *(volatile u8 *)&frame.state = 1;
                    if (alloc == 0) {
                        result = 0;
                    } else {
                        result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)self);
                    }
                    *(volatile u8 *)&frame.state = 0;
                    *(u32 *)((u8 *)self + 8) = result;
                    if (result != 0) {
                        cm_fn_0068a850((u32)self);
                        CM_FS(void *, 0) = (void *)frame.prev;
                        return self;
                    }
                    cm_fn_00944cff((u32)0x009c43b0, 0, 0,
                                   (void *)scratch.bufA, (void *)scratch.bufB);
                    b1 = (void *)scratch.bufA;
                    b2 = (void *)scratch.bufB;
                    code = 0x6b;
                }
            }
        }
    }

    result = (u32)cm_fn_0090d130(b1, b2, code);
    /* MSVC defers cleanup of the three pushes made before cm_fn_0090d130;
       the format at 0x009870e8 consumes them as varargs 4-6. */
    cm_fn_00944c9f((u32)&DAT_AE24D0, (u32)0x009870e8, result,
                   b1, b2, code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_AE24D0, 0);
    DAT_B67A34 = 0;

    CM_FS(void *, 0) = (void *)frame.prev;
    return self;
}
