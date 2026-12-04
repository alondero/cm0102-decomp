#include "cmre.h"

/* Reconstruction of preferred-image VA 0x005eb2b0, binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The local scratch block has the same internal offsets as the original
   frame: two 256-byte text buffers, two spill dwords and the linked SEH
   record immediately after them. */

typedef struct {
    void *prev;
    void *handler;
    u32 state;
} cm_seh_frame;

typedef struct {
    u8 spill[8];                     /* allocation EAX spill, this spill */
    u8 local_20c[256];               /* [esp+0x10] buffer */
    u8 local_10c[256];               /* [esp+0x110] buffer */
    volatile cm_seh_frame frame;     /* prev / handler / state */
} cm_scratch;

#define CM_SEH_HEAD CM_FS(void *, 0)
#define G_AE24D0 CM_GLOBAL(u8, 0x00ae24d0)
#define G_B67A34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void CM_CDECL cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_THISCALL cm_fn_005ebcb0(u32 self);
extern u32 CM_THISCALL cm_fn_005ebde0(void *self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_005eb2b0(u32 *self, u16 arg2, u32 arg3)
{
    volatile cm_scratch s;
    u32 tail1, tail2, tail3;
    u32 alloc_low;
    int rc;
    char *text;

    /* SEH prologue: state, handler, previous frame, then link. */
    s.frame.state = 0xffffffffu;
    s.frame.handler = (void *)0x0095aa29;
    s.frame.prev = CM_SEH_HEAD;
    CM_SEH_HEAD = (void *)&s.frame.prev;

    *(volatile u32 *)&s.spill[4] = (u32)self;

    (void)cm_fn_00682200((void *)self);

    *(u32 *)((u8 *)self + 4) = arg3;

    /* Clears the linked frame's state after the argument push. */
    s.frame.state = 0;

    *(u32 *)self = (u32)0x0096b61c;
    *(u16 *)((u8 *)self + 0x40) = arg2;
    *(u8 *)((u8 *)self + 0x50) = 0x20;

    rc = (int)cm_fn_00687b10((int *)self, 1);
    if (rc != 0) {
        CM_SEH_HEAD = s.frame.prev;
        return self;
    }

    *(u8 *)((u8 *)self + 0x44) = 0xff;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 0;
    *(u32 *)((u8 *)self + 0xc) = 0;

    rc = (int)cm_fn_005ebde0((void *)self);
    if (rc == 0) {
        (void)cm_fn_00944cff(0x009cdb1cu, 0, 0,
                             (void *)s.local_10c, (void *)s.local_20c);
        tail1 = (u32)s.local_10c;
        tail2 = (u32)s.local_20c;
        tail3 = 0x49;
        goto emit_message;
    }

    rc = (int)cm_fn_005ebcb0((u32)self);
    if (rc == 0) {
        (void)cm_fn_00944cff(0x009cdb1cu, 0, 0,
                             (void *)s.local_20c, (void *)s.local_10c);
        tail1 = (u32)s.local_20c;
        tail2 = (u32)s.local_10c;
        tail3 = 0x50;
    } else {
        rc = (int)cm_fn_006835c0((int *)self);
        if (rc == 0) {
            (void)cm_fn_00944cff(0x009cdb1cu, 0, 0,
                                 (void *)s.local_20c, (void *)s.local_10c);
            tail1 = (u32)s.local_20c;
            tail2 = (u32)s.local_10c;
            tail3 = 0x57;
            goto emit_message;
        }
        rc = (int)cm_fn_006827d0((int)(u32)self, 0);
        if (rc == 0) {
            (void)cm_fn_00944cff(0x009cdb1cu, 0, 0,
                                 (void *)s.local_20c, (void *)s.local_10c);
            tail1 = (u32)s.local_20c;
            tail2 = (u32)s.local_10c;
            tail3 = 0x60;
            goto emit_message;
        }

        alloc_low = (u32)cm_fn_00944cf1(0x5ce);
        *(volatile u32 *)&s.spill[0] = alloc_low;
        *(volatile u8 *)&s.frame.state = 1;
        if (alloc_low == 0) {
            text = (char *)0;
        } else {
            text = (char *)cm_fn_0049ee70((u32 *)alloc_low, (u32)self);
        }
        *(volatile u8 *)&s.frame.state = 0;
        *(u32 *)((u8 *)self + 8) = (u32)text;
        if (text != (char *)0) {
            (void)cm_fn_0068a850((u32)self);
            CM_SEH_HEAD = s.frame.prev;
            return self;
        }
        (void)cm_fn_00944cff(0x009cdb1cu, 0, 0,
                             (void *)s.local_20c, (void *)s.local_10c);
        tail1 = (u32)s.local_20c;
        tail2 = (u32)s.local_10c;
        tail3 = 0x67;
    }

emit_message:
    text = cm_fn_0090d130();
    (void)cm_fn_00944c9f((u32)&G_AE24D0, (u32)0x009870e8, (u32)text,
                         tail1, tail2, tail3);
    (void)cm_fn_005e8290((const char *)0x009870e0,
                         (const char *)&G_AE24D0, 0);
    G_B67A34 = 0;

    CM_SEH_HEAD = s.frame.prev;
    return self;
}
