#include "cmre.h"

/* SEH record built by the original prologue's three pushes. */
typedef struct {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} cmre_seh_frame;

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_00969c68 CM_GLOBAL(u8 *, 0x00969c68)
#define FMT_009c4374 ((u32)0x009c4374)
#define FMT_009870e8 ((u32)0x009870e8)
#define STR_009870e0 ((const char *)0x009870e0)

/* Receiver-bearing boundaries: ECX is set to the object immediately before
   each of these calls in the original (unchanged from entry for 0x682200). */
extern u32 CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern u32 CM_THISCALL cm_fn_00572bf0(u32 self);
extern u32 CM_THISCALL cm_fn_00572d90(void *self);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
/* The canonical callee record takes no arguments; the three dwords the
   original pushes before this call are trailing varargs of the next call. */
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_00571680(u32 *self, u16 param_2, u32 param_3)
{
    cmre_seh_frame frame;
    /* One allocation for the two adjacent 256-byte scratch buffers and the
       four bytes immediately below them, as in the original frame. */
    volatile u8 scratch[0x208];
    void *buf1;
    void *buf2;
    void *v_arg4;
    void *v_arg5;
    u32 code;
    u32 alloc_ptr;
    u32 result;

    frame.state = 0xffffffffu;
    frame.handler = (u32)0x00958359;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    *(volatile u32 *)(scratch + 4) = (u32)(unsigned long)(void *)self;
    (void)cm_fn_00682200(self);

    self[1] = param_3;
    frame.state = 0;
    *self = (u32)(unsigned long)(void *)&PTR_FUN_00969c68;
    *(u16 *)((u8 *)self + 0x40) = param_2;
    *(u8 *)((u8 *)self + 0x50) = 9;

    if (cm_fn_00687b10((int *)self, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return self;
    }

    *(u8 *)((u8 *)self + 0x44) = 0xff;
    self[0xc] = 0xffffffffu;
    self[0xb] = 1;
    self[3] = (u32)cm_fn_00944e46(4);

    buf1 = (void *)(scratch + 8);
    buf2 = (void *)(scratch + 0x108);

    if (cm_fn_00572d90(self) == 0) {
        cm_fn_00944cff(FMT_009c4374, 0, 0, buf2, buf1);
        v_arg4 = buf2;
        v_arg5 = buf1;
        code = 0x49;
    } else if (cm_fn_00572bf0((u32)(unsigned long)(void *)self) == 0) {
        cm_fn_00944cff(FMT_009c4374, 0, 0, buf1, buf2);
        v_arg4 = buf1;
        v_arg5 = buf2;
        code = 0x50;
    } else if (cm_fn_006835c0((int *)self) == 0) {
        cm_fn_00944cff(FMT_009c4374, 0, 0, buf1, buf2);
        v_arg4 = buf1;
        v_arg5 = buf2;
        code = 0x57;
    } else if (cm_fn_006827d0((int)(u32)(unsigned long)(void *)self, 0) == 0) {
        cm_fn_00944cff(FMT_009c4374, 0, 0, buf1, buf2);
        v_arg4 = buf1;
        v_arg5 = buf2;
        code = 0x60;
    } else {
        alloc_ptr = (u32)cm_fn_00944cf1(0x5ce);
        *(volatile u32 *)scratch = alloc_ptr;
        *(volatile u8 *)&frame.state = 1;
        if (alloc_ptr == 0) {
            result = 0;
        } else {
            result = (u32)(unsigned long)(void *)
                cm_fn_0049ee70((u32 *)alloc_ptr,
                               (u32)(unsigned long)(void *)self);
        }
        *(volatile u8 *)&frame.state = (u8)0;
        self[2] = result;
        if (result != 0) {
            (void)cm_fn_0068a850((u32)(unsigned long)(void *)self);
            CM_FS(void *, 0) = (void *)frame.prev;
            return self;
        }
        cm_fn_00944cff(FMT_009c4374, 0, 0, buf1, buf2);
        v_arg4 = buf1;
        v_arg5 = buf2;
        code = 0x68;
    }

    /* The nested no-argument call is evaluated where the original calls it,
       between the pushes of the trailing varargs and the two fixed args. */
    (void)cm_fn_00944c9f((u32)(unsigned long)(void *)&DAT_00ae24d0,
                         FMT_009870e8,
                         (u32)(unsigned long)(void *)cm_fn_0090d130(),
                         (u32)(unsigned long)v_arg4,
                         (u32)(unsigned long)v_arg5,
                         code);
    cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return self;
}
