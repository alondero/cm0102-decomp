#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096c3cc CM_GLOBAL(u32, 0x0096c3cc)

/* Callees bound to original code.  Every thiscall/fastcall declaration takes
   its ECX receiver as the first declared parameter; the listing sets ECX to
   the object (ESI) or to the allocation result before each such call, using
   the preferred-image VAs 006406f3, 00640725, 00640750, 0064078b, 006407c5,
   006407cc, 00640808, 0064085e and 006408d2 on the pinned 3.9.68 image whose
   SHA-256 is 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00641510(u32 self);
extern u32 CM_THISCALL cm_fn_00641640(void *self);
extern void CM_THISCALL cm_fn_00642a70(u32 self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* One linked SEH record: prev/handler/state, linked at entry and unlinked
   before each return.  The state word is written as bytes at two sites. */
struct cm_seh_frame {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
};

u32 * CM_THISCALL cm_fn_006406d0(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cm_seh_frame frame;
    /* Adjacent 256-byte scratch records: the two lea bases 0x10/0x110 of the
       settled frame are 0x100 apart. */
    u8 scratch[512];
    u8 *bufA = scratch;
    u8 *bufB = scratch + 0x100;
    u16 arg2;
    u32 arg3;
    u32 eax_val;
    u32 alloc_ptr;
    u8 *x;
    u8 *y;
    u32 code;

    frame.state = 0xffffffffu;
    frame.handler = 0x95b959u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    cm_fn_00682200(param_1);
    arg3 = param_3;
    arg2 = param_2;
    param_1[1] = arg3;
    frame.state = 0;
    param_1[0] = (u32)&PTR_FUN_0096c3cc;
    *(u16 *)(param_1 + 0x10) = arg2;
    *(u8 *)(param_1 + 0x14) = 0x11;
    eax_val = cm_fn_00687b10((int *)param_1, 1);
    if (eax_val != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    *(u8 *)((u32)param_1 + 0xee) = 0;
    param_1[0x13] = 1;
    *(u8 *)(param_1 + 0x11) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 0;
    param_1[3] = 0;

    eax_val = cm_fn_00641640(param_1);
    if (eax_val == 0) {
        cm_fn_00944cff(0x9ea2a8u, 0, 0, bufB, bufA);
        x = bufB;
        y = bufA;
        code = 0x53;
        goto emit_error;
    }

    eax_val = cm_fn_00641510((u32)param_1);
    if (eax_val == 0) {
        cm_fn_00944cff(0x9ea2a8u, 0, 0, bufA, bufB);
        x = bufA;
        y = bufB;
        code = 0x5a;
        goto emit_error;
    }

    cm_fn_00642a70((u32)param_1);
    eax_val = cm_fn_006835c0((int *)param_1);
    if (eax_val == 0) {
        cm_fn_00944cff(0x9ea2a8u, 0, 0, bufA, bufB);
        x = bufA;
        y = bufB;
        code = 100;
        goto emit_error;
    }

    eax_val = cm_fn_006827d0((int)(u32)param_1, 0);
    if (eax_val == 0) {
        cm_fn_00944cff(0x9ea2a8u, 0, 0, bufA, bufB);
        x = bufA;
        y = bufB;
        code = 0x6d;
        goto emit_error;
    }

    alloc_ptr = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u8 *)&frame.state = 1;
    if (alloc_ptr == 0) {
        eax_val = 0;
    } else {
        eax_val = (u32)cm_fn_0049ee70((u32 *)alloc_ptr, (u32)param_1);
    }
    *(volatile u8 *)&frame.state = 0;
    param_1[2] = eax_val;
    if (eax_val != 0) {
        cm_fn_0068a850((u32)param_1);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    cm_fn_00944cff(0x9ea2a8u, 0, 0, bufA, bufB);
    x = bufA;
    y = bufB;
    code = 0x74;

emit_error:
    /* The three values pushed before the helper at 006408a0 are deferred
       arguments of the format call at 006408b0; that call and the one at
       006408c0 free all nine stack words together at 006408c5. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x9870e8u,
                   (u32)cm_fn_0090d130(), (u32)x, (u32)y, code);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
