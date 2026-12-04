#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_008ff150(u32 self);
extern u32 CM_THISCALL cm_fn_008ff280(void *self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_008fe6f0(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile struct {
        void *prev;
        u32 handler;
        u32 state;
    } frame;
    struct {
        u32 spill;
        u8 pad[4];
        u8 bufA[256];
        u8 bufB[256];
    } s;
    u32 res;
    u32 alloc_lo;
    char *msg;
    u32 code;
    void *first;
    void *second;

    /* Structured exception handler: state, handler, then previous record are
       laid down in that order before the chain head is replaced. */
    frame.state = (u32)-1;
    frame.handler = 0x00965019u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    cm_fn_00682200(param_1);

    param_1[1] = param_3;
    *param_1 = 0x009705e0u;
    *(u16 *)(param_1 + 0x10) = param_2;
    *(u8 *)(param_1 + 0x14) = 0x25;
    frame.state = 0;
    res = cm_fn_00687b10((int *)param_1, 1);
    if (res != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *(u8 *)(param_1 + 0x11) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 0;
    param_1[3] = 0;

    res = cm_fn_008ff280(param_1);
    if (res == 0) {
        cm_fn_00944cff((u32)0x00aa187cu, 0, 0, s.bufB, s.bufA);
        code = 0x48;
        first = s.bufB;
        second = s.bufA;
    } else {
        res = cm_fn_008ff150((u32)param_1);
        if (res == 0) {
            cm_fn_00944cff((u32)0x00aa187cu, 0, 0, s.bufA, s.bufB);
            code = 0x4f;
            first = s.bufA;
            second = s.bufB;
        } else {
            res = cm_fn_006835c0((int *)param_1);
            if (res == 0) {
                cm_fn_00944cff((u32)0x00aa187cu, 0, 0, s.bufA, s.bufB);
                code = 0x56;
                first = s.bufA;
                second = s.bufB;
            } else {
                res = cm_fn_006827d0((int)param_1, 0);
                if (res == 0) {
                    cm_fn_00944cff((u32)0x00aa187cu, 0, 0, s.bufA, s.bufB);
                    code = 0x5f;
                    first = s.bufA;
                    second = s.bufB;
                } else {
                    alloc_lo = (u32)cm_fn_00944cf1(0x5ceu);
                    s.spill = alloc_lo;
                    *(volatile u8 *)&frame.state = 1;
                    if (alloc_lo != 0) {
                        res = (u32)cm_fn_0049ee70((u32 *)alloc_lo, (u32)param_1);
                    } else {
                        res = 0;
                    }
                    *(volatile u8 *)&frame.state = 0;
                    param_1[2] = res;
                    if (res != 0) {
                        cm_fn_0068a850((u32)param_1);
                        CM_FS(void *, 0) = frame.prev;
                        return param_1;
                    }
                    cm_fn_00944cff((u32)0x00aa187cu, 0, 0, s.bufA, s.bufB);
                    code = 0x66;
                    first = s.bufA;
                    second = s.bufB;
                }
            }
        }
    }

    msg = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8u, (u32)msg,
                   (u32)first, (u32)second, code);
    cm_fn_005e8290((const char *)0x009870e0u,
                   (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
