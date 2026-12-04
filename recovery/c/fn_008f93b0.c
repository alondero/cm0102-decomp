/* Faithful C translation of the transfer-screen routine at preferred-image VA
   0x008f93b0.  Scratch space is one allocation so the buffers passed as
   arguments keep their original relative addresses.  The exception frame is a
   single volatile record; its state word is cleared by the original after the
   first nested call.  Values taken from object fields are read at the points
   where the original reads them, and partial registers are extended exactly as
   the original instructions do. */
#include "cmre.h"

#define QUEUE_SELF ((u32)0x00b74450)
#define SEH_HANDLER ((u32)0x00964ebb)
#define STRING_FORMAT ((u32)0x009870e8)
#define STRING_ERROR ((const char *)0x009870e0)
#define STRING_SOURCE ((u32)0x00a9e98c)

extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern int CM_FASTCALL cm_fn_0054cfb0(short *param_1);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *self, u32 arg1, u32 arg2);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern u32 CM_THISCALL cm_fn_00786b70(u32 self, u32 person, u32 type, u32 destination);
extern u32 CM_THISCALL cm_fn_007fe600(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
extern void CM_THISCALL cm_fn_007ff270(int self, int slot, char *value, int last);
extern void CM_THISCALL cm_fn_008bfcb0(u32 self, volatile u32 argument, volatile u32 flag, volatile u32 reason);
extern u32 CM_THISCALL cm_fn_008c61e0(void *self, u32 index);
extern u32 CM_THISCALL cm_fn_008c72d0(u32 self, u32 first, u32 second);
extern u32 cm_fn_008f9690(u32 *param_1);
extern char *cm_fn_0090d130(u32 first, u32 second, u32 third);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

void cm_fn_008f93b0(u32 param_1, u32 param_2)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    u8 scratch[0x2e0];
    u32 first_lookup;
    u32 second_lookup;
    u32 holder;
    u32 entry;
    u8 mode;
    u32 base;
    u32 checked;
    u32 detail;
    u32 scale;
    s32 quotient;
    s32 stepped;
    u32 s32_value;
    u32 label;

    frame.state = 0xffffffffu;
    frame.handler = SEH_HANDLER;
    frame.prev = (u32)CM_FS(void *, 0);
    CM_FS(u32, 0) = (u32)&frame;

    cm_fn_0077bbe0((void *)scratch, 0, 0);

    frame.state = 0;
    cm_fn_00786b70(CM_GLOBAL(u32, 0x00b7431c), param_1, param_2, (u32)scratch);

    first_lookup = (u32)cm_fn_00785830((void *)scratch, 6);
    second_lookup = (u32)cm_fn_00785830((void *)scratch, 7);

    holder = cm_fn_008c61e0((void *)CM_GLOBAL(u32, 0x00de1f54), first_lookup);
    entry = *(volatile u32 *)holder;
    if (*(volatile u32 *)(entry + 0x24) != second_lookup) {
        goto rejected;
    }
    mode = *(volatile u8 *)(entry + 0x2c);
    if (mode == 3 || mode == 2) {
        goto rejected;
    }

    base = CM_GLOBAL(u32, 0x00ae23bc) + 110u * *(volatile u32 *)(entry + 0xc);
    checked = cm_fn_008f9690((u32 *)base);
    if (checked == 0) {
        cm_fn_008bfcb0(CM_GLOBAL(u32, 0x00de1f54), holder, 0, 0);
        CM_FS(u32, 0) = frame.prev;
        return;
    }

    detail = *(volatile u32 *)(*(volatile u32 *)holder + 8);
    scale = CM_GLOBAL(u32, 0x00ae23b4) + detail + 581u * detail;
    checked = cm_fn_008c72d0(CM_GLOBAL(u32, 0x00de1f54), base, scale);
    if (checked == 0) {
        cm_fn_00944cff(STRING_SOURCE, 0, 0,
                       (void *)(scratch + 0x1e0), (void *)(scratch + 0xe0));
        label = (u32)cm_fn_0090d130((u32)(scratch + 0x1e0),
                                    (u32)(scratch + 0xe0), 0x22d5u);
        cm_fn_00944c9f((u32)&CM_GLOBAL(u8, 0x00ae24d0), STRING_FORMAT, label);
        cm_fn_005e8290(STRING_ERROR,
                       (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        CM_FS(u32, 0) = frame.prev;
        return;
    }

    cm_fn_007ff270((int)QUEUE_SELF, 7, (char *)*(volatile u32 *)holder, 0);
    cm_fn_007ff270((int)QUEUE_SELF, 10, (char *)checked, 0);

    detail = cm_fn_004cf5a0(CM_GLOBAL(u32, 0x00ae1050), base);
    quotient = (s32)(100u * *(volatile u32 *)(checked + 0xc)) /
               (s32)*(volatile u32 *)(detail + 0xc);
    quotient = (s32)(s8)(u8)quotient;
    stepped = (s32)(s8)(u8)((quotient / 10) * 10);

    cm_fn_007ff270((int)QUEUE_SELF, 0xb, (char *)stepped, 0);

    s32_value = (s32)(s8)(u8)cm_fn_0054cfb0((short *)(checked + 0x2d));
    cm_fn_007ff270((int)QUEUE_SELF, 0xc, (char *)s32_value, 0);
    cm_fn_007ff270((int)QUEUE_SELF, 0xd,
                   (char *)(u32)*(volatile u16 *)(checked + 0x2f), 0);
    cm_fn_007ff270((int)QUEUE_SELF, 0xe,
                   (char *)(s32)(s8)*(volatile u8 *)(checked + 0x1c), 0);
    cm_fn_007ff270((int)QUEUE_SELF, 0xf,
                   (char *)(s32)(s8)*(volatile u8 *)(checked + 0x1d), 0);
    cm_fn_007ff270((int)QUEUE_SELF, 0x15, (char *)stepped, 0);

    s32_value = (s32)(s8)(u8)cm_fn_0054cfb0((short *)(checked + 0x2d));
    cm_fn_007ff270((int)QUEUE_SELF, 0x16, (char *)s32_value, 0);
    cm_fn_007ff270((int)QUEUE_SELF, 0x17,
                   (char *)(u32)*(volatile u16 *)(checked + 0x2f), 0);
    cm_fn_007ff270((int)QUEUE_SELF, 0x18,
                   (char *)(s32)(s8)*(volatile u8 *)(checked + 0x1c), 0);
    s32_value = (s32)(s8)*(volatile u8 *)(checked + 0x1d);
    cm_fn_007ff270((int)QUEUE_SELF, 0x19, (char *)s32_value, 0);

    CM_FS(u32, 0) = frame.prev;
    return;

rejected:
    if (cm_fn_007fe600(QUEUE_SELF, (u32)0x008f24c0, (u32)0x008f2800,
                       1, 0, 0) == 0) {
        CM_FS(u32, 0) = frame.prev;
        return;
    }
    cm_fn_007ff270((int)QUEUE_SELF, 0, (char *)entry, 0);
    cm_fn_007ff270((int)QUEUE_SELF, 1, (char *)second_lookup, 0);
    CM_FS(u32, 0) = frame.prev;
}
