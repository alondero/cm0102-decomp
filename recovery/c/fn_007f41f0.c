/* Preferred-image VA 0x007f41f0, image base 0x00400000, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Translation of the original thiscall routine that initialises an object,
   probes several conditions and, on failure, builds an error message. */
#include "cmre.h"

#define DAT_00ae24d0   CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34   CM_GLOBAL(u32, 0x00b67a34)
#define VTABLE_0096f770 CM_GLOBAL(u8, 0x0096f770)

#define STR_A7AFE4 ((char *)0x00a7afe4u)
#define STR_9870E0 ((char *)0x009870e0u)
#define STR_9870E8 ((char *)0x009870e8u)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_007f4e20(u32 self);
extern u32 CM_THISCALL cm_fn_007f4f20(void *self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* The original links a single { prev, handler, state } record into fs:[0]. */
typedef struct {
    volatile void *prev;
    volatile void *handler;
    volatile u32 state;
} cm_seh_frame;

u32 * CM_THISCALL cm_fn_007f41f0(u32 *param_1, u16 param_2, u32 param_3)
{
    /* One allocation keeps the two 256-byte scratch buffers adjacent, as they
       are in the original frame: [esp+0x10] and [esp+0x110]. */
    u8 scratch[0x208];
    u8 *buf20c = scratch + 8;
    u8 *buf10c = scratch + 0x108;
    cm_seh_frame frame;
    u32 alloc;
    u32 *allocated;
    int iVar1;
    u8 *argA;
    u8 *argB;
    u32 which;

    /* SEH prologue: state, handler, prev, then link the frame. */
    frame.state = 0xffffffffu;
    frame.handler = (void *)0x00960ce9u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    /* Spill of the incoming receiver into the scratch area. */
    *(u32 *)(scratch + 4) = (u32)param_1;

    iVar1 = (int)cm_fn_00682200(param_1);
    (void)iVar1;

    param_1[1] = param_3;
    /* DWORD write of ebx (zero) to the SEH state field. */
    frame.state = 0;
    param_1[0] = (u32)&VTABLE_0096f770;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x18;
    iVar1 = (int)cm_fn_00687b10((int *)param_1, 1);
    if (iVar1 != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 0;
    param_1[3] = 0;

    iVar1 = (int)cm_fn_007f4f20(param_1);
    if (iVar1 == 0) {
        cm_fn_00944cff((u32)STR_A7AFE4, 0, 0, buf10c, buf20c);
        argA = buf10c;
        argB = buf20c;
        which = 0x44;
        goto error_tail;
    }

    iVar1 = (int)cm_fn_007f4e20((u32)param_1);
    if (iVar1 == 0) {
        cm_fn_00944cff((u32)STR_A7AFE4, 0, 0, buf20c, buf10c);
        argA = buf20c;
        argB = buf10c;
        which = 0x4b;
    } else {
        iVar1 = (int)cm_fn_006835c0((int *)param_1);
        if (iVar1 == 0) {
            cm_fn_00944cff((u32)STR_A7AFE4, 0, 0, buf20c, buf10c);
            argA = buf20c;
            argB = buf10c;
            which = 0x52;
            goto error_tail;
        }
        iVar1 = (int)cm_fn_006827d0((int)(u32)param_1, 0);
        if (iVar1 == 0) {
            cm_fn_00944cff((u32)STR_A7AFE4, 0, 0, buf20c, buf10c);
            argA = buf20c;
            argB = buf10c;
            which = 0x59;
            goto error_tail;
        }
        alloc = (u32)cm_fn_00944cf1(0x5ce);
        *(u32 *)(scratch + 0) = alloc;
        /* Byte write of 1 to the low byte of the SEH state field. */
        frame.state = (frame.state & 0xffffff00u) | 1u;
        if (alloc != 0) {
            allocated = cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
            iVar1 = (int)(u32)allocated;
        } else {
            iVar1 = 0;
        }
        /* Byte write of bl (zero) to the low byte of the SEH state field. */
        frame.state = (frame.state & 0xffffff00u) | 0u;
        param_1[2] = (u32)iVar1;
        if (iVar1 != 0) {
            cm_fn_0068a850((u32)param_1);
            CM_FS(void *, 0) = (void *)frame.prev;
            return param_1;
        }
        cm_fn_00944cff((u32)STR_A7AFE4, 0, 0, buf20c, buf10c);
        argA = buf20c;
        argB = buf10c;
        which = 0x60;
    }

error_tail:
    /* The three dwords pushed before cm_fn_0090d130 are the trailing varargs
       of cm_fn_00944c9f; MSVC pushed them early around the nested call. */
    {
        char *fmt_result = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_9870E8,
                       (u32)fmt_result, (u32)argA, (u32)argB, which);
        cm_fn_005e8290(STR_9870E0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }
}
