#include "cmre.h"

/* Original routine is a thiscall taking the object in ECX and two dword stack
   arguments; it returns the same object pointer in EAX.  The object is a
   several-field record whose offsets are kept as raw byte offsets. */

#define STR_9EA83C ((const char *)0x009ea83c)
#define STR_9870E0 ((const char *)0x009870e0)
#define STR_9870E8 ((const char *)0x009870e8)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0065c0e0(u32 self);
extern u32 CM_THISCALL cm_fn_0065c1e0(void *self);
extern void CM_THISCALL cm_fn_0065c8e0(u32 self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* The two 256-byte scratch buffers are adjacent in the original frame; the
   leading word slots hold two dead stores. */
struct cm_scratch {
    u32 slot0;
    u32 slot4;
    u8 buf1[256];
    u8 buf2[256];
};

struct cm_seh_frame {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
};

#define FIELD_BYTE(obj, off) (*(u8 *)((u8 *)(obj) + (off)))
#define FIELD_WORD(obj, off) (*(u16 *)((u8 *)(obj) + (off)))

#define TAIL(arg4, arg5, code) do {                                            \
        char *tail_s = cm_fn_0090d130();                                       \
        cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0), (u32)STR_9870E8,       \
                       (u32)tail_s, (u32)(arg4), (u32)(arg5), (u32)(code));    \
        cm_fn_005e8290(STR_9870E0, (const char *)0x00ae24d0, 0);               \
        CM_GLOBAL(u32, 0x00b67a34) = 0;                                        \
    } while (0)

u32 * CM_THISCALL cm_fn_0065b4e0(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cm_scratch scratch;
    volatile struct cm_seh_frame frame;
    u32 alloc;
    u32 r;
    u32 result49;

    frame.state = (u32)-1;
    frame.handler = (u32)0x0095bd19;
    frame.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    (void)cm_fn_00682200((void *)param_1);
    param_1[1] = param_3;
    scratch.slot4 = (u32)param_1;
    frame.state = 0;
    *param_1 = (u32)0x0096c804;
    FIELD_WORD(param_1, 0x40) = param_2;
    FIELD_BYTE(param_1, 0x50) = 0x11;

    r = cm_fn_00687b10((int *)param_1, (char)1);
    if (r != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    FIELD_BYTE(param_1, 0x44) = 0xff;
    param_1[0x30 / 4] = (u32)-1;
    param_1[0x2c / 4] = 2;
    alloc = (u32)cm_fn_00944e46(8);
    param_1[3] = alloc;

    r = cm_fn_0065c1e0((void *)param_1);
    if (r == 0) {
        cm_fn_00944cff((u32)STR_9EA83C, 0, 0, (void *)scratch.buf2, (void *)scratch.buf1);
        TAIL(scratch.buf2, scratch.buf1, 0x49);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    r = cm_fn_0065c0e0((u32)param_1);
    if (r == 0) {
        cm_fn_00944cff((u32)STR_9EA83C, 0, 0, (void *)scratch.buf1, (void *)scratch.buf2);
        TAIL(scratch.buf1, scratch.buf2, 0x50);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    cm_fn_0065c8e0((u32)param_1);
    r = cm_fn_006835c0((int *)param_1);
    if (r == 0) {
        cm_fn_00944cff((u32)STR_9EA83C, 0, 0, (void *)scratch.buf1, (void *)scratch.buf2);
        TAIL(scratch.buf1, scratch.buf2, 0x5a);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    r = cm_fn_006827d0((int)param_1, 0);
    if (r == 0) {
        cm_fn_00944cff((u32)STR_9EA83C, 0, 0, (void *)scratch.buf1, (void *)scratch.buf2);
        TAIL(scratch.buf1, scratch.buf2, 0x63);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    alloc = (u32)cm_fn_00944cf1(0x5ce);
    scratch.slot0 = alloc;
    *(volatile u8 *)&frame.state = 1;
    if (alloc != 0) {
        result49 = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
    } else {
        result49 = 0;
    }
    *(volatile u8 *)&frame.state = 0;
    param_1[2] = result49;
    if (result49 != 0) {
        (void)cm_fn_0068a850((u32)param_1);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    cm_fn_00944cff((u32)STR_9EA83C, 0, 0, (void *)scratch.buf1, (void *)scratch.buf2);
    TAIL(scratch.buf1, scratch.buf2, 0x6a);
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
