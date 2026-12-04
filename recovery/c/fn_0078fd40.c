#include "cmre.h"

/* Preferred-image VA 0x0078fd40.  The entry ECX is the object receiver and
   the two stack arguments are a 16-bit field value and a 32-bit field value.
   The linked exception record is one three-word volatile object; its state
   word is cleared with a DWORD store early and touched with BYTE stores late. */

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_0096de20 CM_GLOBAL(u8 *, 0x0096de20)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_007909a0(u32 self);
extern u32 CM_THISCALL cm_fn_00790b00(void *self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};

u32 * CM_THISCALL cm_fn_0078fd40(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct cm_seh_frame frame;
    /* One allocation keeps the two 0x100 scratch areas adjacent; the first
       two words are separate stack homes used by this routine. */
    u8 scratch[0x208];
    u8 *buf1 = scratch + 8;
    u8 *buf2 = scratch + 0x108;
    unsigned long long wide;
    u32 allocated;
    u32 result;
    u32 code;
    void *first;
    void *second;
    char *text;

    /* Link the exception record in the original field order. */
    frame.state = (u32)-1;
    frame.handler = (u32)0x0095e569;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    /* The receiver is saved to its stack home before the first call, which
       keeps the incoming ECX as its own receiver. */
    *(volatile u32 *)(scratch + 4) = (u32)param_1;
    (void)cm_fn_00682200((void *)param_1);
    *(u32 *)((u8 *)param_1 + 4) = param_3;
    frame.state = 0;
    *param_1 = (u32)&PTR_0096de20;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x15;
    if (cm_fn_00687b10((int *)param_1, (char)1) != 0) {
        void *saved = frame.prev;
        CM_FS(void *, 0) = saved;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffff;
    *(u32 *)((u8 *)param_1 + 0x2c) = 1;
    wide = cm_fn_00944e46(4);
    *(u32 *)((u8 *)param_1 + 0xc) = (u32)wide;

    if (cm_fn_00790b00((void *)param_1) == 0) {
        /* This branch passes the scratch areas in the reverse order. */
        cm_fn_00944cff((u32)0x00a69740, 0, 0, (void *)buf2, (void *)buf1);
        code = 0x49;
        first = buf2;
        second = buf1;
    } else if (cm_fn_007909a0((u32)param_1) == 0) {
        cm_fn_00944cff((u32)0x00a69740, 0, 0, (void *)buf1, (void *)buf2);
        code = 0x50;
        first = buf1;
        second = buf2;
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)0x00a69740, 0, 0, (void *)buf1, (void *)buf2);
        code = 0x57;
        first = buf1;
        second = buf2;
    } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
        cm_fn_00944cff((u32)0x00a69740, 0, 0, (void *)buf1, (void *)buf2);
        code = 0x60;
        first = buf1;
        second = buf2;
    } else {
        wide = cm_fn_00944cf1(0x5ce);
        allocated = (u32)wide;
        *(volatile u32 *)(scratch + 0) = allocated;
        *(volatile u8 *)&frame.state = 1;
        if (allocated == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0049ee70((u32 *)allocated, (u32)param_1);
        }
        *(volatile u8 *)&frame.state = 0;
        *(u32 *)((u8 *)param_1 + 8) = result;
        if (result != 0) {
            (void)cm_fn_0068a850((u32)param_1);
            {
                void *saved = frame.prev;
                CM_FS(void *, 0) = saved;
            }
            return param_1;
        }
        cm_fn_00944cff((u32)0x00a69740, 0, 0, (void *)buf1, (void *)buf2);
        code = 0x67;
        first = buf1;
        second = buf2;
    }

    /* The pushes preceding the string helper are varargs of the formatting
       call that follows it; one cdecl cleanup covers all nine pushes. */
    text = cm_fn_0090d130();
    (void)cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8,
                         (u32)text, (u32)first, (u32)second, code);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    {
        void *saved = frame.prev;
        CM_FS(void *, 0) = saved;
    }
    return param_1;
}
