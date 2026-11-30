/* Translation of the function at preferred-image VA 0x00406bf0.
   The routine is a thiscall constructor-like method: ECX is the object,
   and two dword stack arguments (a 16-bit field value and a 32-bit field
   value) are popped by the callee on return. */
#include "cmre.h"

#define ExceptionList      CM_FS(void *, 0)
#define DAT_00ae24d0       CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34       CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_009673d8   CM_GLOBAL(u8 *, 0x009673d8)
#define s_fmt_009874ec     ((char *)0x009874ec)
#define s_fmt_009870e8     ((char *)0x009870e8)
#define s_Error_009870e0   ((char *)0x009870e0)

extern u32 CM_THISCALL cm_fn_00407cd0(u32 self);
extern u32 CM_THISCALL cm_fn_00407e50(void *self);
extern void CM_THISCALL cm_fn_004093f0(int param_1);
extern u32 CM_THISCALL cm_fn_00409fe0(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3,
                                   void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* One contiguous scratch region: the two 256-byte buffers are adjacent and
   the SEH record follows them, matching the original stack layout. */
typedef struct {
    u32 alloc_result;
    u32 saved_this;
    u8 buf1[0x100];
    u8 buf2[0x100];
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} Frame;

u32 * CM_THISCALL cm_fn_00406bf0(u32 *self, u16 param_2, u32 param_3)
{
    Frame f;
    u8 *base;
    u32 r, v;
    void *vp2, *vp3;
    unsigned long long alloc;
    u32 *allocated;
    char *s;

    base = (u8 *)self;

    /* Link the structured exception handler record, in listing order. */
    f.prev = ExceptionList;
    f.handler = (u32)0x009535e9;
    f.state = (u32)-1;
    ExceptionList = (void *)&f;

    /* Scratch home for the object pointer; the original writes it once. */
    f.saved_this = (u32)self;

    cm_fn_00682200((void *)self);

    *(u32 *)(base + 0x04) = param_3;
    *(u32 *)(base + 0x00) = (u32)&PTR_FUN_009673d8;
    *(u16 *)(base + 0x40) = param_2;
    *(u8 *)(base + 0x50) = 3;

    /* The original clears the whole SEH state word here. */
    f.state = 0;

    r = cm_fn_00687b10((int *)self, 1);
    if (r != 0)
        goto epilogue;

    r = 0xffffffffU;
    *(u8 *)(base + 0x51) = 0xf;
    *(u8 *)(base + 0x44) = (u8)r;
    *(u32 *)(base + 0x30) = r;
    *(u32 *)(base + 0x2c) = 6;

    alloc = cm_fn_00944e46(0x18);
    *(u32 *)(base + 0x0c) = (u32)alloc;

    r = cm_fn_00407e50((void *)self);
    if (r == 0) {
        cm_fn_00944cff((u32)s_fmt_009874ec, 0, 0,
                       (void *)f.buf2, (void *)f.buf1);
        vp2 = (void *)f.buf2;
        vp3 = (void *)f.buf1;
        v = 0x4e;
        goto common;
    }

    r = cm_fn_00407cd0((u32)self);
    if (r == 0) {
        cm_fn_00944cff((u32)s_fmt_009874ec, 0, 0,
                       (void *)f.buf1, (void *)f.buf2);
        vp2 = (void *)f.buf1;
        vp3 = (void *)f.buf2;
        v = 0x55;
        goto common;
    }

    r = cm_fn_006835c0((int *)self);
    if (r == 0) {
        cm_fn_00944cff((u32)s_fmt_009874ec, 0, 0,
                       (void *)f.buf1, (void *)f.buf2);
        vp2 = (void *)f.buf1;
        vp3 = (void *)f.buf2;
        v = 0x5b;
        goto common;
    }

    r = cm_fn_006827d0((int)self, 0);
    if (r == 0) {
        cm_fn_00944cff((u32)s_fmt_009874ec, 0, 0,
                       (void *)f.buf1, (void *)f.buf2);
        vp2 = (void *)f.buf1;
        vp3 = (void *)f.buf2;
        v = 0x62;
        goto common;
    }

    alloc = cm_fn_00944cf1(0x5ce);
    f.alloc_result = (u32)alloc;
    *(volatile u8 *)&f.state = 1;
    if ((u32)alloc == 0) {
        r = 0;
    } else {
        allocated = cm_fn_0049ee70((u32 *)(u32)alloc, (u32)self);
        r = (u32)allocated;
    }
    *(volatile u8 *)&f.state = 0;
    *(u32 *)(base + 0x08) = r;
    if (r != 0) {
        cm_fn_004093f0((int)self);
        cm_fn_00409fe0((u32)self);
        goto epilogue;
    }
    cm_fn_00944cff((u32)s_fmt_009874ec, 0, 0,
                   (void *)f.buf1, (void *)f.buf2);
    vp2 = (void *)f.buf1;
    vp3 = (void *)f.buf2;
    v = 0x69;

common:
    /* The pushes made before the no-argument helper belong to the
       formatting call that follows it: the helper's result is the first
       variadic argument, then the two buffer pointers, then the code. */
    s = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_fmt_009870e8, (u32)s,
                   (u32)vp2, (u32)vp3, v);
    cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

epilogue:
    ExceptionList = (void *)f.prev;
    return self;
}
