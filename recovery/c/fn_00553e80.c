/* Translation of the preferred-image VA 0x00553e80 constructor-like routine.
   The entry ECX is the object; two stack arguments supply a 16-bit field value
   and a 32-bit field value.  The linked exception record is a real
   {prev, handler, state} frame whose state byte is cleared, set and cleared
   again on the allocation path.  Two adjacent 256-byte scratch buffers are
   carved from one region at fixed offsets; the original passes them to the
   message helper in an order that differs on the first branch. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define STR_009b8ea4 ((u32)0x009b8ea4)
#define STR_009870e0 ((const char *)0x009870e0)
#define STR_009870e8 ((u32)0x009870e8)

typedef struct {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} cm_seh_frame;

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_00554a40(u32 self);
extern u32 CM_THISCALL cm_fn_00554b60(void *self);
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

u32 * CM_THISCALL cm_fn_00553e80(u32 *param_1, u16 param_2, u32 param_3)
{
    cm_seh_frame frame;
    u8 scratch[0x208];
    u32 * const buf1 = (u32 *)(scratch + 8);
    u32 * const buf2 = (u32 *)(scratch + 0x108);
    u32 tail_first, tail_second, tail_code;
    u32 alloc, result;
    char *msg;

    frame.state = 0xffffffff;
    frame.handler = 0x957b79;
    frame.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    *(volatile u32 *)(scratch + 4) = (u32)param_1;
    cm_fn_00682200(param_1);

    param_1[1] = param_3;
    frame.state = 0;
    *param_1 = (u32)0x00969798;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 8;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffff;
    *(u32 *)((u8 *)param_1 + 0x2c) = 0;
    *(u32 *)((u8 *)param_1 + 0xc) = 0;

    if (cm_fn_00554b60(param_1) == 0) {
        cm_fn_00944cff(STR_009b8ea4, 0, 0, buf2, buf1);
        tail_first = (u32)buf2;
        tail_second = (u32)buf1;
        tail_code = 0x43;
    } else if (cm_fn_00554a40((u32)param_1) == 0) {
        cm_fn_00944cff(STR_009b8ea4, 0, 0, buf1, buf2);
        tail_first = (u32)buf1;
        tail_second = (u32)buf2;
        tail_code = 0x4a;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff(STR_009b8ea4, 0, 0, buf1, buf2);
        tail_first = (u32)buf1;
        tail_second = (u32)buf2;
        tail_code = 0x51;
    } else if (cm_fn_006827d0((int)param_1, 0) == 0) {
        cm_fn_00944cff(STR_009b8ea4, 0, 0, buf1, buf2);
        tail_first = (u32)buf1;
        tail_second = (u32)buf2;
        tail_code = 0x5a;
    } else {
        alloc = (u32)cm_fn_00944cf1(0x5ce);
        *(volatile u32 *)(scratch + 0) = alloc;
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
        cm_fn_00944cff(STR_009b8ea4, 0, 0, buf1, buf2);
        tail_first = (u32)buf1;
        tail_second = (u32)buf2;
        tail_code = 0x61;
    }

    msg = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, STR_009870e8, (u32)msg,
                   tail_first, tail_second, tail_code);
    cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
