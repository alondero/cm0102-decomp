/* Translation of the preferred-image VA 0x005d99b0 routine (comp\leagues\ger_first.cpp).
 *
 * The routine receives its object in ECX (thiscall) and two stack arguments:
 * a 16-bit value and a 32-bit value.  It installs an SEH frame, initialises
 * several object fields, runs a chain of validation calls, and on failure
 * formats a diagnostic through two CRT helpers.  All callees are explicit
 * boundaries to the original code.
 */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_0096b0e4 CM_GLOBAL(u8 *, 0x0096b0e4)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_005db230(u32 self);
extern u32 CM_THISCALL cm_fn_005db400(void *object);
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

/* The original frame is the three-dword MSVC registration record.  The
 * handler marker and the state are written before the frame is linked; the
 * two later byte stores update only the low byte of state. */
struct cm_ger_seh {
    void *prev;
    void *handler;
    u32 state;
};

u32 * CM_THISCALL cm_fn_005d99b0(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct cm_ger_seh frame;
    union {
        volatile u32 head[2];
        volatile u8 bytes[0x208];
    } scratch;
    void *diag_a;
    void *diag_b;
    u32 diag_code;
    u32 created;

    /* SEH setup: state and handler first, then read the predecessor and link. */
    frame.state = 0xffffffffu;
    frame.handler = (void *)(u32)0x0095a589u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    /* Write-only local slot carrying the incoming object pointer. */
    scratch.head[1] = (u32)param_1;

    cm_fn_00682200((void *)param_1);

    /* Object initialisation: wide field, word field, byte field and vtable. */
    *(volatile u32 *)((u8 *)param_1 + 4) = param_3;
    frame.state = 0;
    *(volatile u32 *)param_1 = (u32)&PTR_0096b0e4;
    *(volatile u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(volatile u8 *)((u8 *)param_1 + 0x50) = 0x0du;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *(volatile u8 *)((u8 *)param_1 + 0x44) = 0xffu;
    *(volatile u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(volatile u32 *)((u8 *)param_1 + 0x2c) = 0;
    *(volatile u32 *)((u8 *)param_1 + 0x0c) = 0;

    if (cm_fn_005db400((void *)param_1) == 0) {
        cm_fn_00944cff(0x009cd414u, 0, 0, (void *)&scratch.bytes[0x108],
                       (void *)&scratch.bytes[8]);
        diag_a = (void *)&scratch.bytes[0x108];
        diag_b = (void *)&scratch.bytes[8];
        diag_code = 0x47;
    } else if (cm_fn_005db230((u32)param_1) == 0) {
        cm_fn_00944cff(0x009cd414u, 0, 0, (void *)&scratch.bytes[8],
                       (void *)&scratch.bytes[0x108]);
        diag_a = (void *)&scratch.bytes[8];
        diag_b = (void *)&scratch.bytes[0x108];
        diag_code = 0x4e;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(0x009cd414u, 0, 0, (void *)&scratch.bytes[8],
                       (void *)&scratch.bytes[0x108]);
        diag_a = (void *)&scratch.bytes[8];
        diag_b = (void *)&scratch.bytes[0x108];
        diag_code = 0x55;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff(0x009cd414u, 0, 0, (void *)&scratch.bytes[8],
                       (void *)&scratch.bytes[0x108]);
        diag_a = (void *)&scratch.bytes[8];
        diag_b = (void *)&scratch.bytes[0x108];
        diag_code = 0x5e;
    } else {
        u32 alloc = (u32)cm_fn_00944cf1(0x5ceu);
        scratch.head[0] = alloc;
        ((volatile u8 *)&frame.state)[0] = 1;
        if (alloc == 0) {
            created = 0;
        } else {
            created = (u32)(u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
        }
        ((volatile u8 *)&frame.state)[0] = 0;
        *(volatile u32 *)((u8 *)param_1 + 8) = created;
        if (created != 0) {
            cm_fn_0068a850((u32)param_1);
            CM_FS(void *, 0) = frame.prev;
            return param_1;
        }
        cm_fn_00944cff(0x009cd414u, 0, 0, (void *)&scratch.bytes[8],
                       (void *)&scratch.bytes[0x108]);
        diag_a = (void *)&scratch.bytes[8];
        diag_b = (void *)&scratch.bytes[0x108];
        diag_code = 0x65;
    }

    /* The three values queued before the helper call are the last varargs of
     * the following formatted write; the helper result is the first vararg. */
    {
        char *text = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, (u32)text,
                       (u32)diag_a, (u32)diag_b, diag_code);
    }
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
