/* Translation of preferred-image VA 0x007a8350, CM0102 3.9.68, image base
   0x00400000.  Address claims use the pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long cm_fn_00945667(u32 arg8, u32 argC);
extern void cm_fn_00945934(u32 param_1);

void CM_THISCALL cm_fn_007a8350(int param_1, int param_2, u32 param_3, u32 param_4)
{
    /* One allocation keeps the two 256-byte areas adjacent: the original
       lea [esp+4] and lea [esp+0x104] name L+0x000 and L+0x100. */
    u8 scratch[0x200];
    u32 ret_val;

    if (*(u32 *)(param_1 + 0x40) == *(u32 *)(param_1 + 0x44) - 1u) {
        ret_val = (u32)cm_fn_00945667(
            *(u32 *)(param_1 + 0x3c),
            (*(u32 *)(param_1 + 0x44) + 0xfau) << 4);
        *(u32 *)(param_1 + 0x3c) = ret_val;
        *(u32 *)(param_1 + 0x44) = *(u32 *)(param_1 + 0x44) + 0xfau;
        if (ret_val == 0) {
            cm_fn_00944cff((u32)0x00a6bf9c, 0, 0,
                           (void *)(scratch + 0x100), (void *)scratch);
            /* The three values pushed before the call to cm_fn_0090d130 are
               varargs for the following variadic call: that callee takes no
               arguments, and the single stack adjustment follows both calls. */
            ret_val = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)(u32)&DAT_00ae24d0, (u32)0x009870e8, ret_val,
                           (u32)(scratch + 0x100), (u32)scratch, 0xa0au);
            cm_fn_005e8290((const char *)0x009870e0,
                           (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_005cc7d0();
            cm_fn_005a8f60();
            /* CRT exit does not return; the join point below is reached from
               the other two branches only. */
            cm_fn_00945934(0xffffffffu);
        }
    }
    {
        u32 entry = *(u32 *)((u32)DAT_00ae23bc + 0x61u + (u32)param_2 * 0x6eu);
        u32 f40 = *(u32 *)(param_1 + 0x40);
        u32 f3c = *(u32 *)(param_1 + 0x3c);
        u32 value = *(u32 *)entry;
        *(u32 *)(f3c + (f40 << 4)) = value;
    }
    {
        u32 f40 = *(u32 *)(param_1 + 0x40);
        u32 f3c = *(u32 *)(param_1 + 0x3c);
        *(u32 *)(f3c + (f40 << 4) + 4) = param_3;
    }
    {
        u32 f40 = *(u32 *)(param_1 + 0x40);
        u32 f3c = *(u32 *)(param_1 + 0x3c);
        *(u32 *)(f3c + (f40 << 4) + 8) = param_4;
    }
    *(u32 *)(param_1 + 0x40) = *(u32 *)(param_1 + 0x40) + 1u;
}
