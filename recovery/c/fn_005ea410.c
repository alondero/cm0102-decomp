#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096b568 CM_GLOBAL(u8 *, 0x0096b568)

#define FMT_PATH ((u32)0x009cdae4)
#define FMT_ERROR ((u32)0x009870e8)
#define STR_ERROR ((const char *)0x009870e0)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_THISCALL cm_fn_005ead60(u32 self);
extern u32 CM_THISCALL cm_fn_005eae90(void *object);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* The prologue links one SEH record {prev, handler, state}.  The listing
   writes the state field once as a dword and twice as a byte, so the record
   is volatile and the byte writes are made through byte lvalues. */
typedef struct {
    volatile u32 prev;
    u32 handler;
    volatile u32 state;
} cm_seh_frame;

u32 * CM_THISCALL cm_fn_005ea410(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile cm_seh_frame frame;
    u8 scratch[0x208];
    u8 *p1;
    u8 *p2;
    u32 code;
    u32 alloc;
    u32 result;

    /* scratch+0x00 is L+0 (holds the 00944cf1 result), scratch+0x04 is L+4
       (holds the this pointer).  The two 256-byte buffers are contiguous at
       L+0x08 and L+0x108, immediately below the linked SEH record. */
    *(u32 *)(scratch + 0x04) = (u32)param_1;

    frame.prev = (u32)CM_FS(void *, 0);
    frame.handler = 0x0095a9d9;
    frame.state = (u32)-1;
    CM_FS(void *, 0) = (void *)&frame;

    cm_fn_00682200(param_1);

    param_1[1] = param_3;
    frame.state = 0;
    *param_1 = (u32)&PTR_FUN_0096b568;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x20;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0x0c] = (u32)-1;
    param_1[0x0b] = 0;
    param_1[0x03] = 0;

    if (cm_fn_005eae90(param_1) == 0) {
        cm_fn_00944cff(FMT_PATH, 0, 0, (void *)(scratch + 0x108), (void *)(scratch + 0x08));
        p1 = scratch + 0x108;
        p2 = scratch + 0x08;
        code = 0x49;
        goto emit;
    }
    if (cm_fn_005ead60((u32)param_1) == 0) {
        cm_fn_00944cff(FMT_PATH, 0, 0, (void *)(scratch + 0x08), (void *)(scratch + 0x108));
        p1 = scratch + 0x08;
        p2 = scratch + 0x108;
        code = 0x50;
        goto emit;
    }
    if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(FMT_PATH, 0, 0, (void *)(scratch + 0x08), (void *)(scratch + 0x108));
        p1 = scratch + 0x08;
        p2 = scratch + 0x108;
        code = 0x57;
        goto emit;
    }
    if (cm_fn_006827d0((int)param_1, 0) == 0) {
        cm_fn_00944cff(FMT_PATH, 0, 0, (void *)(scratch + 0x08), (void *)(scratch + 0x108));
        p1 = scratch + 0x08;
        p2 = scratch + 0x108;
        code = 0x60;
        goto emit;
    }

    alloc = (u32)cm_fn_00944cf1(0x5ce);
    *(u32 *)(scratch + 0x00) = alloc;
    *(volatile u8 *)&frame.state = 1;
    if (alloc == 0) {
        result = 0;
    } else {
        result = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
    }
    *(volatile u8 *)&frame.state = 0;
    param_1[2] = result;
    if (result != 0) {
        cm_fn_0068a850((u32)param_1);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }
    cm_fn_00944cff(FMT_PATH, 0, 0, (void *)(scratch + 0x08), (void *)(scratch + 0x108));
    p1 = scratch + 0x08;
    p2 = scratch + 0x108;
    code = 0x67;

emit:
    /* The pushes made before the void call to 0090d130 belong to 00944c9f:
       its first vararg is that call's EAX, then the two buffers, then code. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, FMT_ERROR,
                   (u32)cm_fn_0090d130(), (u32)p1, (u32)p2, code);
    cm_fn_005e8290(STR_ERROR, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
