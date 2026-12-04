#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_00968284 CM_GLOBAL(u8 *, 0x00968284)

extern u32 CM_THISCALL cm_fn_00434810(u32 self);
extern u32 CM_THISCALL cm_fn_00434f80(u32 self);
extern u32 CM_THISCALL cm_fn_0043a600(void *self);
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

/* Preferred-image VA 0x00433d50, CM0102 3.9.68, image base 0x00400000.
   The incoming ECX is the object pointer; two stack words are popped by RET 8.
   The SEH record is one linked frame: prev (old fs:[0]), handler and state.
   The two 256-byte message buffers are adjacent in the 0x208-byte local area:
   A at local+8, B at local+0x108; local+0 and local+4 hold two spilled dwords. */
u32 * CM_THISCALL cm_fn_00433d50(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct {
        void *prev;
        void *handler;
        u32 state;
    } frame;
    u8 scratch[0x208];
    u8 *A;
    u8 *B;
    u8 *p1;
    u8 *p2;
    u32 code;
    u32 r;
    u32 minus_one;
    unsigned long long alloc;

    frame.state = (u32)-1;
    frame.handler = (void *)0x009547a9;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    A = scratch + 8;
    B = scratch + 0x108;

    *(u32 *)(scratch + 4) = (u32)param_1;
    cm_fn_00682200(param_1);

    *(u32 *)((u8 *)param_1 + 4) = param_3;
    frame.state = 0;
    *(u32 *)param_1 = (u32)&PTR_FUN_00968284;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 7;
    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    minus_one = (u32)-1;
    *(u8 *)((u8 *)param_1 + 0x51) = 0xf;
    *(u8 *)((u8 *)param_1 + 0x44) = (u8)minus_one;
    *(u32 *)((u8 *)param_1 + 0x30) = minus_one;
    *(u32 *)((u8 *)param_1 + 0x2c) = 3;

    *(u32 *)((u8 *)param_1 + 0xc) = (u32)cm_fn_00944e46(0xc);

    if (cm_fn_0043a600(param_1) == 0) {
        cm_fn_00944cff((u32)0x0098aed0, 0, 0, (void *)B, (void *)A);
        p1 = B;
        p2 = A;
        code = 0x4e;
    } else if (cm_fn_00434810((u32)param_1) == 0) {
        cm_fn_00944cff((u32)0x0098aed0, 0, 0, (void *)A, (void *)B);
        p1 = A;
        p2 = B;
        code = 0x55;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)0x0098aed0, 0, 0, (void *)A, (void *)B);
        p1 = A;
        p2 = B;
        code = 0x5b;
    } else if (cm_fn_006827d0((int)param_1, 0) == 0) {
        cm_fn_00944cff((u32)0x0098aed0, 0, 0, (void *)A, (void *)B);
        p1 = A;
        p2 = B;
        code = 0x62;
    } else {
        alloc = cm_fn_00944cf1(0x5ce);
        *(u32 *)(scratch + 0) = (u32)alloc;
        frame.state = (frame.state & 0xffffff00u) | 1u;
        r = 0;
        if ((u32)alloc != 0) {
            r = (u32)cm_fn_0049ee70((u32 *)((u32)alloc), (u32)param_1);
        }
        frame.state = (frame.state & 0xffffff00u);
        *(u32 *)((u8 *)param_1 + 8) = r;
        if (r != 0) {
            cm_fn_00434f80((u32)param_1);
            CM_FS(void *, 0) = frame.prev;
            return param_1;
        }
        cm_fn_00944cff((u32)0x0098aed0, 0, 0, (void *)A, (void *)B);
        p1 = A;
        p2 = B;
        code = 0x69;
    }

    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8,
                   (u32)cm_fn_0090d130(), (u32)p1, (u32)p2, code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
