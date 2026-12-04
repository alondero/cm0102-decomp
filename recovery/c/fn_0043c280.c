/* Translation of preferred-image VA 0x0043c280 from CM0102/Game/cm0102.exe
   (3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   The two incoming stack words are read as a 16-bit selector and a 32-bit
   value; ECX is the object receiver.  The two 256-byte scratch buffers are
   adjacent and share one allocation with the saved SEH triple. */
#include "cmre.h"

#define SEH_HANDLER_00954B19 ((void *)0x00954b19u)
#define VTABLE_00968770      ((u32)0x00968770u)
#define FMT_TRACE_0098B090   ((u32)0x0098b090u)
#define FMT_ERROR_009870E8   ((u32)0x009870e8u)
#define FMT_NOTIFY_009870E0  ((const char *)0x009870e0u)
#define SPRINTF_DEST         CM_GLOBAL(u8, 0x00ae24d0)
#define LAST_ERROR           CM_GLOBAL(u32, 0x00b67a34)
#define FS_PREV              CM_FS(void *, 0)

extern u32 CM_THISCALL cm_fn_004322d0(void *self);
extern u32 CM_THISCALL cm_fn_0043cc40(u32 self);
extern u32 CM_THISCALL cm_fn_0043d140(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

struct cm_frame {
    volatile u32 slot_214;      /* write-only home of the allocation result */
    volatile u32 this_home;     /* write-only saved receiver */
    u8 buf1[256];               /* lower scratch buffer */
    u8 buf2[256];               /* adjacent upper scratch buffer */
    struct {
        void *prev;
        void *handler;
        u32 state;
    } volatile seh;
};

u32 * CM_THISCALL cm_fn_0043c280(u32 *self, u16 arg2, u32 arg3)
{
    struct cm_frame f;
    u32 code;
    u32 fourth;
    u32 fifth;
    char *text;
    u32 alloc;
    u32 *created;

    /* Link the SEH record in the original push order: state, handler, prev. */
    f.seh.state = (u32)-1;
    f.seh.handler = SEH_HANDLER_00954B19;
    f.seh.prev = FS_PREV;
    FS_PREV = (void *)&f.seh;

    cm_fn_00682200((void *)self);
    f.this_home = (u32)self;
    *(u32 *)((u8 *)self + 4) = arg3;
    f.seh.state = 0;
    *(u32 *)self = VTABLE_00968770;
    *(u16 *)((u8 *)self + 0x40) = arg2;
    *(u8 *)((u8 *)self + 0x50) = 7;

    if (cm_fn_00687b10((int *)self, 1) != 0) {
        FS_PREV = f.seh.prev;
        return self;
    }

    *(u8 *)((u8 *)self + 0x51) = 0x0f;
    *(u8 *)((u8 *)self + 0x44) = 0xff;
    *(u32 *)((u8 *)self + 0x30) = (u32)-1;
    *(u32 *)((u8 *)self + 0x2c) = 1;
    *(u32 *)((u8 *)self + 0x0c) = (u32)cm_fn_00944e46(4);

    if (cm_fn_004322d0((void *)self) == 0) {
        cm_fn_00944cff(FMT_TRACE_0098B090, 0, 0, (void *)f.buf2, (void *)f.buf1);
        code = 0x4d;
        fourth = (u32)f.buf2;
        fifth = (u32)f.buf1;
        goto report;
    }
    if (cm_fn_0043cc40((u32)self) == 0) {
        cm_fn_00944cff(FMT_TRACE_0098B090, 0, 0, (void *)f.buf1, (void *)f.buf2);
        code = 0x54;
        fourth = (u32)f.buf1;
        fifth = (u32)f.buf2;
        goto report;
    }
    if (cm_fn_006835c0((int *)self) == 0) {
        cm_fn_00944cff(FMT_TRACE_0098B090, 0, 0, (void *)f.buf1, (void *)f.buf2);
        code = 0x5b;
        fourth = (u32)f.buf1;
        fifth = (u32)f.buf2;
        goto report;
    }
    if (cm_fn_006827d0((int)(u32)self, 0) == 0) {
        cm_fn_00944cff(FMT_TRACE_0098B090, 0, 0, (void *)f.buf1, (void *)f.buf2);
        code = 0x64;
        fourth = (u32)f.buf1;
        fifth = (u32)f.buf2;
        goto report;
    }

    alloc = (u32)cm_fn_00944cf1(0x5ce);
    f.slot_214 = alloc;
    *(volatile u8 *)&f.seh.state = 1;
    if (alloc == 0)
        created = 0;
    else
        created = cm_fn_0049ee70((u32 *)alloc, (u32)self);
    *(volatile u8 *)&f.seh.state = 0;
    *(u32 *)((u8 *)self + 8) = (u32)created;
    if (created != 0) {
        cm_fn_0043d140((u32)self);
        FS_PREV = f.seh.prev;
        return self;
    }
    cm_fn_00944cff(FMT_TRACE_0098B090, 0, 0, (void *)f.buf1, (void *)f.buf2);
    code = 0x6b;
    fourth = (u32)f.buf1;
    fifth = (u32)f.buf2;

report:
    /* The three pushes preceding the string lookup are deferred arguments of
       the formatted write: after that lookup's result they supply two strings
       and the numeric code, in that order. */
    text = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&SPRINTF_DEST, FMT_ERROR_009870E8, (u32)text,
                   fourth, fifth, code);
    cm_fn_005e8290(FMT_NOTIFY_009870E0, (const char *)&SPRINTF_DEST, 0);
    LAST_ERROR = 0;
    FS_PREV = f.seh.prev;
    return self;
}
