#include "cmre.h"

/* Literal addresses used as constants in the listing. */
#define HANDLER_00957ad9 ((u32)0x00957ad9)
#define STR_009b8e30 ((char *)0x009b8e30)
#define STR_009870e0 ((char *)0x009870e0)
#define STR_009870e8 ((char *)0x009870e8)

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_00969630 CM_GLOBAL(u8 *, 0x00969630)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_00552290(u32 self);
extern u32 CM_THISCALL cm_fn_005523b0(void *object);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* The SEH registration record linked into fs:[0]. */
typedef volatile struct {
    u32 prev;
    u32 handler;
    u32 state;
} cm_seh_frame;

/* Scratch area: offsets are relative to the stack pointer after the prologue
   pushes.  The two 256-byte buffers are adjacent, as in the original. */
struct scratch_layout {
    u8 pad0[8];
    volatile u32 alloc_home;   /* [esp+0x08] */
    volatile u32 this_home;    /* [esp+0x0c] */
    u8 bufA[0x100];            /* [esp+0x10] */
    u8 bufB[0x100];            /* [esp+0x110] */
};

u32 * CM_THISCALL cm_fn_005516f0(u32 *self, u16 arg2, u32 arg3)
{
    cm_seh_frame frame;
    struct scratch_layout scratch;
    u8 *bufA = scratch.bufA;
    u8 *bufB = scratch.bufB;
    u8 *p4;
    u8 *p5;
    u32 code;
    u32 result;
    u32 alloc;
    u32 a;

    /* SEH prologue: push state=-1, push handler, push prev, then link. */
    frame.state = 0xffffffffu;
    frame.handler = HANDLER_00957ad9;
    frame.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    scratch.this_home = (u32)self;

    /* ECX still holds the incoming receiver at this call. */
    cm_fn_00682200((void *)self);

    *(u32 *)((u8 *)self + 0x04) = arg3;
    frame.state = 0;   /* DWORD write of ebx=0 to the state slot */

    *(u32 *)self = (u32)&PTR_00969630;
    *(u16 *)((u8 *)self + 0x40) = arg2;
    *(u8 *)((u8 *)self + 0x50) = 8;

    result = cm_fn_00687b10((int *)self, 1);
    if (result != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return self;
    }

    *(u8 *)((u8 *)self + 0x44) = 0xff;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 0;
    *(u32 *)((u8 *)self + 0x0c) = 0;

    result = cm_fn_005523b0((void *)self);
    if (result == 0) {
        cm_fn_00944cff((u32)STR_009b8e30, 0, 0, bufB, bufA);
        p4 = bufB;
        p5 = bufA;
        code = 0x42;
    } else {
        result = cm_fn_00552290((u32)self);
        if (result == 0) {
            cm_fn_00944cff((u32)STR_009b8e30, 0, 0, bufA, bufB);
            p4 = bufA;
            p5 = bufB;
            code = 0x49;
        } else {
            result = cm_fn_006835c0((int *)self);
            if (result == 0) {
                cm_fn_00944cff((u32)STR_009b8e30, 0, 0, bufA, bufB);
                p4 = bufA;
                p5 = bufB;
                code = 0x50;
            } else {
                result = cm_fn_006827d0((int)self, 0);
                if (result == 0) {
                    cm_fn_00944cff((u32)STR_009b8e30, 0, 0, bufA, bufB);
                    p4 = bufA;
                    p5 = bufB;
                    code = 0x59;
                } else {
                    alloc = (u32)cm_fn_00944cf1(0x5ce);
                    scratch.alloc_home = alloc;
                    *(volatile u8 *)&frame.state = 1;
                    if (alloc == 0) {
                        result = 0;
                    } else {
                        result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)self);
                    }
                    *(volatile u8 *)&frame.state = 0;
                    *(u32 *)((u8 *)self + 0x08) = result;
                    if (result != 0) {
                        cm_fn_0068a850((u32)self);
                        CM_FS(void *, 0) = (void *)frame.prev;
                        return self;
                    }
                    cm_fn_00944cff((u32)STR_009b8e30, 0, 0, bufA, bufB);
                    p4 = bufA;
                    p5 = bufB;
                    code = 0x60;
                }
            }
        }
    }

    /* The three values pushed before cm_fn_0090d130 belong to the next call. */
    a = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_009870e8,
                   a, (u32)p4, (u32)p5, code);
    cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

    CM_FS(void *, 0) = (void *)frame.prev;
    return self;
}
