#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define STR_009b8dc0 ((const char *)0x009b8dc0)
#define STR_009870e0 ((const char *)0x009870e0)
#define STR_009870e8 ((const char *)0x009870e8)

extern u32 CM_CDECL cm_fn_0054e9a0(u32 arg1, u32 arg2, u32 arg3, u32 arg4);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 status);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);

/* 0x0054e880: cdecl; the two scratch buffers are the two halves of one
   0x200-byte allocation (offsets 0 and 0x100).  The mode field is read once
   and cached in a register, as in the original.  cm_fn_0090d130 is a void
   boundary: the three pushes before it are right-to-left arguments of the
   following variadic cm_fn_00944c9f call, whose third argument is the EAX
   produced by that nested call. */
u32 cm_fn_0054e880(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
    u8 scratch[0x200];
    u8 *buf_a = scratch + 0x000;
    u8 *buf_b = scratch + 0x100;
    u32 count = *(u32 *)((u8 *)param_4 + 0x37);
    u32 mode = *(u32 *)((u8 *)param_4 + 0x3f);
    u32 result;

    if (mode == 1) {
        return cm_fn_0054e9a0(param_1, param_2, param_3, count);
    }
    if (mode != 2) {
        cm_fn_00944cff((u32)STR_009b8dc0, 0, 0, (void *)buf_b, (void *)buf_a);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_009870e8,
                       (u32)cm_fn_0090d130(), (u32)buf_b, (u32)buf_a, 0x3ef);
        cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        (void)cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffffu);
    }
    if (param_2 != 0) {
        result = cm_fn_00932c30(param_3, 0x44, count, param_1);
    } else {
        result = cm_fn_00945bfe(param_3, 0x44, count, param_1);
    }
    return result == count ? 1u : 0u;
}
