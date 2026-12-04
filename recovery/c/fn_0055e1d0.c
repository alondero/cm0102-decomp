#include "cmre.h"

/* Original preferred-image VA 0x0055e1d0 (discipline.cpp), pinned image
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry reads the single 4-byte stack argument and, on the surviving
   path, also reads ECX (receiver), so this is a thiscall with one stack
   argument. */

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 CM_STDCALL cm_fn_0058f110(u32 unused, u32 destination);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(void *arg1, void *arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 status);

/* The two scratch areas are the [esp+0] and [esp+0x100] windows of one
   0x200-byte frame allocation, kept adjacent as in the original. */
void CM_THISCALL cm_fn_0055e1d0(u32 *self, u32 *arg)
{
    u8 scratch[0x200];
    u32 *low = (u32 *)(void *)scratch;
    u32 *high = (u32 *)(void *)(scratch + 0x100);
    char *text;
    u32 index;
    u32 scaled;
    u32 v;
    u32 second;

    if (arg == (u32 *)0) {
        cm_fn_00944cff((u32)0x009b8f18, 0, 0, (void *)high, (void *)low);
        text = cm_fn_0090d130((void *)high, (void *)low, 0x16f4u);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, (u32)text,
                       (u32)high, (u32)low, 0x16f4u);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934((u32)-1);
    }

    if (*(u32 *)((u8 *)arg + 0x61) == 0) {
        cm_fn_00944cff((u32)0x009b8f18, 0, 0, (void *)low, (void *)high);
        text = cm_fn_0090d130((void *)low, (void *)high, 0x16f8u);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, (u32)text,
                       (u32)low, (u32)high, 0x16f8u);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934((u32)-1);
    }

    index = *arg;
    scaled = index * 8u;
    scaled = scaled - index;
    index = index + scaled * 4u;
    v = *(volatile u32 *)((u8 *)self + 0x14);
    (void)*(volatile u32 *)((u8 *)self + 0x18);
    index = index + v;
    second = index + 0x18u;
    v = index + 0x14u;
    cm_fn_0058f110(v, second);
}
