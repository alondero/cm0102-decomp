#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define S_DB_009B8DC0 ((u32)0x009b8dc0)
#define S_FMT_009870E8 ((u32)0x009870e8)
#define S_ERR_009870E0 ((const char *)0x009870e0)

extern u32 CM_CDECL cm_fn_0054ffd0(u32 arg_stream, u32 arg_mode, u32 arg_base, u32 arg_count);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 status);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);

u32 cm_fn_0054feb0(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
    /* Single scratch allocation: local_200 at L+0, local_100 at L+0x100. */
    u8 scratch[512];
    u32 esi = *(u32 *)(param_4 + 0x37);
    u32 mode = *(u32 *)(param_4 + 0x3f);

    mode--;
    if (mode == 0) {
        u32 result = cm_fn_0054ffd0(param_1, param_2, param_3, esi);
        return result;
    }
    mode--;
    if (mode != 0) {
        char *s;
        cm_fn_00944cff(S_DB_009B8DC0, 0, 0, &scratch[0x100], &scratch[0]);
        /* cm_fn_0090d130 takes no arguments; the three pushes before it are
           varargs of the following call, per the deferred-cleanup pattern. */
        s = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, S_FMT_009870E8, (u32)s,
                       (u32)&scratch[0x100], (u32)&scratch[0], 0x5a9);
        cm_fn_005e8290(S_ERR_009870E0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffff);
    }
    /* join point 0x54ff3f */
    if (param_2 != 0) {
        u32 r = cm_fn_00932c30(param_3, 0x6b, esi, param_1);
        return (u32)(r == esi);
    } else {
        u32 r = cm_fn_00945bfe(param_3, 0x6b, esi, param_1);
        return (u32)(r == esi);
    }
}
