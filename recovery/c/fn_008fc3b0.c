#include "cmre.h"

/* Translation of preferred-image VA 0x008fc3b0 (CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   The receiver is copied from ECX at VA 0x008fc3cd. The argument
   loads at VAs 0x008fc3d8 and 0x008fc3df read a dword and a word
   respectively; the return at VA 0x008fc57b pops both stack slots. */

#define PTR_97048C  CM_GLOBAL(u8 *, 0x0097048c)
#define DAT_AE24D0  CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_B67A34  CM_GLOBAL(u32, 0x00b67a34)

typedef struct {
    void *prev;
    void *handler;
    u32 state;
} cm_seh_frame;

typedef u32 (CM_THISCALL *cm_vtable_fn)(u32 self, u32 a1, u32 a2, u32 a3, u32 a4);

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_FASTCALL cm_fn_00518640(u32 self);
extern u32 CM_FASTCALL cm_fn_00518790(int param_1);
extern u32 CM_THISCALL cm_fn_0051fc00(int *param_1, char param_2);
extern void CM_THISCALL cm_fn_005223a0(u32 self);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_008fcb90(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* Offsets in the single 0x208-byte scratch allocation made after the SEH
   prologue. The two 256-byte error buffers are adjacent, as in the original. */
#define S_ALLOC 0x000
#define S_THIS  0x004
#define S_BUF1  0x008
#define S_BUF2  0x108

int * CM_THISCALL cm_fn_008fc3b0(int *param_1, volatile u16 param_2, volatile int param_3)
{
    volatile cm_seh_frame frame;
    u8 scratch[0x208];
    volatile u8 *p = (volatile u8 *)param_1;
    u32 self = (u32)param_1;
    u32 alloc;
    u32 indirect_result;
    char *err;
    u32 vt;
    u32 arg3;
    u16 arg2;
    cm_vtable_fn vtfn;

    /* SEH prologue: state, handler, previous head, then link the frame. */
    frame.state = 0xffffffffu;
    frame.handler = (void *)0x00964f79u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    /* The incoming object pointer is spilled near the base of the frame. */
    *(volatile u32 *)(scratch + S_THIS) = self;

    /* ECX is still the incoming object at the first FASTCALL. */
    cm_fn_00518640(self);

    /* Both stack arguments are consumed only after that call. */
    arg3 = (u32)param_3;
    arg2 = param_2;
    *(volatile u32 *)(p + 4) = arg3;

    frame.state = 0;

    *(volatile u32 *)p = (u32)&PTR_97048C;
    *(volatile u16 *)(p + 0x40) = arg2;
    *(volatile u8 *)(p + 0xab) = 0;
    *(volatile u8 *)(p + 0x44) = 0xff;
    *(volatile u32 *)(p + 0x30) = 0xffffffffu;
    *(volatile u32 *)(p + 0x2c) = 0;
    *(volatile u8 *)(p + 0x42) = 1;
    *(volatile u8 *)(p + 0x49) = 7;
    *(volatile u8 *)(p + 0x4a) = 3;
    *(volatile u8 *)(p + 0x50) = 0x26;
    *(volatile u8 *)(p + 0xb1) = 0;

    if (cm_fn_0051fc00(param_1, 1) != 0)
        goto epilogue;

    if (cm_fn_008fcb90(self) == 0) {
        /* First failure branch. */
        cm_fn_00944cff((u32)0x00aa180cu, 0, 0,
                       (void *)(scratch + S_BUF2), (void *)(scratch + S_BUF1));
        err = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_AE24D0, (u32)0x009870e8u, (u32)err,
                       (u32)(scratch + S_BUF2), (u32)(scratch + S_BUF1),
                       (u32)0x44);
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)&DAT_AE24D0, 0);
        DAT_B67A34 = 0;
        goto epilogue;
    }

    /* Indirect call through the vtable slot at offset 0x3c. The vtable pointer
       is reloaded from the object at this point, before the slot is read. */
    vt = *(volatile u32 *)p;
    *(volatile u32 *)(p + 0x28) = 0x927c0u;
    vtfn = (cm_vtable_fn)*(volatile u32 *)(vt + 0x3cu);
    indirect_result = vtfn(self, (u32)-1, (u32)((u8 *)param_1 + 0x3c),
                           (u32)((u8 *)param_1 + 0x3a), 0);
    *(volatile u32 *)(p + 0xa3) = indirect_result;

    if (cm_fn_00518790((int)self) == 0) {
        /* Second failure branch. */
        cm_fn_00944cff((u32)0x00aa180cu, 0, 0,
                       (void *)(scratch + S_BUF1), (void *)(scratch + S_BUF2));
        err = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_AE24D0, (u32)0x009870e8u, (u32)err,
                       (u32)(scratch + S_BUF1), (u32)(scratch + S_BUF2),
                       (u32)0x52);
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)&DAT_AE24D0, 0);
        DAT_B67A34 = 0;
        goto epilogue;
    }

    alloc = (u32)cm_fn_00944cf1(0x5ceu);
    *(volatile u32 *)(scratch + S_ALLOC) = alloc;
    *(volatile u8 *)&frame.state = 1;
    if (alloc == 0) {
        indirect_result = 0;
    } else {
        /* The allocated block is the receiver; the original object is the
           single stack argument. */
        indirect_result = (u32)cm_fn_0049ee70((u32 *)alloc, self);
    }
    *(volatile u8 *)&frame.state = 0;
    *(volatile u32 *)(p + 8) = indirect_result;
    if (indirect_result != 0) {
        cm_fn_005223a0(self);
        goto epilogue;
    }

    /* Third failure branch. */
    cm_fn_00944cff((u32)0x00aa180cu, 0, 0,
                    (void *)(scratch + S_BUF1), (void *)(scratch + S_BUF2));
    err = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_AE24D0, (u32)0x009870e8u, (u32)err,
                   (u32)(scratch + S_BUF1), (u32)(scratch + S_BUF2),
                   (u32)0x59);
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)&DAT_AE24D0, 0);
    DAT_B67A34 = 0;

epilogue:
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
