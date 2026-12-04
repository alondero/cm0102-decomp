/* fn_0054db50 - faithful C translation of preferred-image VA 0x0054db50.
   Image base 0x00400000, pinned CM0102 3.9.68 binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define STR_009b8dc0 ((u32)0x009b8dc0)
#define STR_009870e0 ((const char *)0x009870e0)
#define STR_009870e8 ((u32)0x009870e8)

extern u32 CM_CDECL cm_fn_0054dc90(u32 param_1, u32 param_2, u32 param_3, u32 param_4);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 status);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);

u32 cm_fn_0054db50(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
    u8 scratch[0x200];
    void *bufA = scratch;
    void *bufB = scratch + 0x100;
    u32 count = *(u32 *)(param_4 + 0x37);
    u32 mode = *(u32 *)(param_4 + 0x3f);
    u32 result;

    if (mode - 1 == 0) {
        return cm_fn_0054dc90(param_1, param_2, param_3, count);
    }
    if (mode - 2 != 0) {
        /* Mode 1 and 2 are handled; any other mode takes the error path that ends in exit. */
        cm_fn_00944cff(STR_009b8dc0, 0, 0, bufB, bufA);
        result = (u32)cm_fn_0090d130((u32)bufB, (u32)bufA, 0x285);
        /* The three values pushed for the nested call are also the trailing varargs
           of the format call; MSVC pushed them once and cleaned the whole run at once. */
        cm_fn_00944c9f((u32)&DAT_00ae24d0, STR_009870e8, result,
                       (u32)bufB, (u32)bufA, 0x285);
        cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffff);
    }
    if (param_2 == 0) {
        result = cm_fn_00945bfe(param_3, 0x245, count, param_1);
    } else {
        result = cm_fn_00932c30(param_3, 0x245, count, param_1);
    }
    if (result != count) {
        return 0;
    }
    if (count != 0) {
        u16 *p = (u16 *)(param_3 + 0x80);
        do {
            if (*p == 0) {
                *p = 1;
            }
            p = (u16 *)((u32)p + 0x245);
            count--;
        } while (count != 0);
    }
    return 1;
}
