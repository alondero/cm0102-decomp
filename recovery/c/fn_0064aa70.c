/* Faithful translation of the thiscall routine at preferred-image VA 0x0064aa70.
   The incoming ECX is the object pointer; two stack words are the 16-bit mode
   value and the 32-second field.  The routine installs an SEH frame, fills the
   object, probes a chain of capabilities and reports the last failing probe. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_0064b670(u32 self);
extern u32 CM_THISCALL cm_fn_0064b770(void *self);
extern void CM_THISCALL cm_fn_0064be90(u32 self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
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

u32 * CM_THISCALL cm_fn_0064aa70(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct cm_seh_frame seh;
    u8 scratch[0x208];
    u8 *buf1;
    u8 *buf2;
    void *saved_prev;
    u32 mode_word;
    u32 alloc_ptr;
    u32 probe_result;
    u32 report_arg4;
    u32 report_arg5;
    u32 report_code;
    char *report_text;

    /* Link the SEH frame in listing order: state, handler, predecessor, link. */
    seh.state = 0xffffffffu;
    seh.handler = 0x0095ba99u;
    seh.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)(u32)&seh;

    /* The two report buffers stay adjacent in one scratch block.  The first
       two words hold the spilled object pointer and allocation result. */
    buf1 = scratch + 8;
    buf2 = scratch + 0x108;

    *(u32 *)(scratch + 4) = (u32)param_1;

    cm_fn_00682200((void *)param_1);

    mode_word = param_3;
    probe_result = (u32)param_2;
    param_1[1] = mode_word;
    seh.state = 0;
    *(u32 *)param_1 = 0x0096c534u;
    *(u16 *)((u8 *)param_1 + 0x40) = (u16)probe_result;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x11;

    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        saved_prev = seh.prev;
        CM_FS(void *, 0) = saved_prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xffu;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 2u;
    *(u32 *)((u8 *)param_1 + 0xc) = (u32)cm_fn_00944e46(8);

    if (cm_fn_0064b770((void *)param_1) == 0) {
        cm_fn_00944cff((u32)0x009ea474, 0, 0, (void *)buf2, (void *)buf1);
        report_code = 0x49;
        report_arg4 = (u32)buf2;
        report_arg5 = (u32)buf1;
    } else if (cm_fn_0064b670((u32)param_1) == 0) {
        cm_fn_00944cff((u32)0x009ea474, 0, 0, (void *)buf1, (void *)buf2);
        report_code = 0x50;
        report_arg4 = (u32)buf1;
        report_arg5 = (u32)buf2;
    } else {
        cm_fn_0064be90((u32)param_1);
        if (cm_fn_006835c0((int *)param_1) == 0) {
            cm_fn_00944cff((u32)0x009ea474, 0, 0, (void *)buf1, (void *)buf2);
            report_code = 0x5a;
            report_arg4 = (u32)buf1;
            report_arg5 = (u32)buf2;
        } else if (cm_fn_006827d0((int)(u32)param_1, 0) == 0) {
            cm_fn_00944cff((u32)0x009ea474, 0, 0, (void *)buf1, (void *)buf2);
            report_code = 0x63;
            report_arg4 = (u32)buf1;
            report_arg5 = (u32)buf2;
        } else {
            alloc_ptr = (u32)cm_fn_00944cf1(0x5ce);
            *(u32 *)(scratch + 0) = alloc_ptr;
            *(volatile u8 *)&seh.state = 1;
            if (alloc_ptr != 0) {
                probe_result = (u32)cm_fn_0049ee70((u32 *)alloc_ptr, (u32)param_1);
            } else {
                probe_result = 0;
            }
            *(volatile u8 *)&seh.state = 0;
            param_1[2] = probe_result;
            if (probe_result != 0) {
                cm_fn_0068a850((u32)param_1);
                saved_prev = seh.prev;
                CM_FS(void *, 0) = saved_prev;
                return param_1;
            }
            cm_fn_00944cff((u32)0x009ea474, 0, 0, (void *)buf1, (void *)buf2);
            report_code = 0x6a;
            report_arg4 = (u32)buf1;
            report_arg5 = (u32)buf2;
        }
    }

    report_text = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, (u32)report_text,
                   report_arg4, report_arg5, report_code);
    cm_fn_005e8290((const char *)0x009870e0,
                   (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

    saved_prev = seh.prev;
    CM_FS(void *, 0) = saved_prev;
    return param_1;
}
