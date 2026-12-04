/* Faithful C translation of preferred-image VA 0x0078b010 (CM0102 3.9.68). */
#include "cmre.h"

#define SEH_PREV CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096db64 CM_GLOBAL(u8 *, 0x0096db64)
#define STR_00a6965C ((char *)0x00a6965c)
#define STR_009870E0 ((char *)0x009870e0)
#define STR_009870E8 ((char *)0x009870e8)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_0078bc50(u32 self);
extern u32 CM_THISCALL cm_fn_0078bd70(void *self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

typedef struct {
    void *prev;
    u32 handler;
    u32 state;
} CmSeh;

u32 * CM_THISCALL cm_fn_0078b010(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile CmSeh frame;
    volatile u8 scratch[0x208];
    u32 self;
    u32 alloc;
    u32 result;
    u32 code;
    void *a4;
    void *a5;
    char *text;

    self = (u32)param_1;

    /* SEH record written in listing order: state, handler, prev, link. */
    frame.state = (u32)-1;
    frame.handler = (u32)0x0095e3a9;
    frame.prev = SEH_PREV;
    SEH_PREV = (void *)&frame;

    /* Receiver slot immediately below the two 256-byte scratch buffers. */
    *(volatile u32 *)(scratch + 4) = self;

    cm_fn_00682200((void *)param_1);
    param_1[1] = param_3;
    frame.state = 0;
    *param_1 = (u32)(&PTR_FUN_0096db64);
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x24;
    if (cm_fn_00687b10((int *)param_1, 1) != 0) {
        SEH_PREV = (void *)frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 1;
    param_1[3] = (u32)cm_fn_00944e46(4);

    if (cm_fn_0078bd70((void *)param_1) == 0) {
        cm_fn_00944cff((u32)STR_00a6965C, 0, 0,
                       (void *)(u32)(scratch + 0x108), (void *)(u32)(scratch + 8));
        code = 0x49;
        a4 = (void *)(u32)(scratch + 0x108);
        a5 = (void *)(u32)(scratch + 8);
    } else if (cm_fn_0078bc50(self) == 0) {
        cm_fn_00944cff((u32)STR_00a6965C, 0, 0,
                       (void *)(u32)(scratch + 8), (void *)(u32)(scratch + 0x108));
        code = 0x50;
        a4 = (void *)(u32)(scratch + 8);
        a5 = (void *)(u32)(scratch + 0x108);
    } else if (cm_fn_006835c0((int *)param_1) == 0) {
        cm_fn_00944cff((u32)STR_00a6965C, 0, 0,
                       (void *)(u32)(scratch + 8), (void *)(u32)(scratch + 0x108));
        code = 0x57;
        a4 = (void *)(u32)(scratch + 8);
        a5 = (void *)(u32)(scratch + 0x108);
    } else if (cm_fn_006827d0((int)self, 0) == 0) {
        cm_fn_00944cff((u32)STR_00a6965C, 0, 0,
                       (void *)(u32)(scratch + 8), (void *)(u32)(scratch + 0x108));
        code = 0x60;
        a4 = (void *)(u32)(scratch + 8);
        a5 = (void *)(u32)(scratch + 0x108);
    } else {
        alloc = (u32)cm_fn_00944cf1(0x5ce);
        *(volatile u32 *)(scratch + 0) = alloc;
        *(volatile u8 *)&frame.state = 1;
        if (alloc != 0) {
            result = (u32)cm_fn_0049ee70((u32 *)(u32)alloc, self);
        } else {
            result = 0;
        }
        *(volatile u8 *)&frame.state = 0;
        param_1[2] = result;
        if (result != 0) {
            cm_fn_0068a850(self);
            SEH_PREV = (void *)frame.prev;
            return param_1;
        }
        cm_fn_00944cff((u32)STR_00a6965C, 0, 0,
                       (void *)(u32)(scratch + 8), (void *)(u32)(scratch + 0x108));
        code = 0x67;
        a4 = (void *)(u32)(scratch + 8);
        a5 = (void *)(u32)(scratch + 0x108);
    }

    text = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_009870E8, (u32)text,
                   (u32)a4, (u32)a5, code);
    cm_fn_005e8290(STR_009870E0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    SEH_PREV = (void *)frame.prev;
    return param_1;
}
