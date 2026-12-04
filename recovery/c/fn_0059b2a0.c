/* fn_0059b2a0 — preferred-image VA 0x0059b2a0, image base 0x00400000
   CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   finance.cpp.  ECX=this (read at 0059b2ad), stack arg at [esp+4] (0059b2a0), ret 4 (0059b3ac).
   The three pushes at 0059b2fa..0059b352 precede the (void) call 0x90d130 and are
   consumed by cm_fn_00944c9f: one add esp,0x24 at 0059b37a cleans all nine pushes. */
#include "cmre.h"

#define DAT_00ae235c CM_GLOBAL(u32, 0x00ae235c)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define S_FINANCE_DAT   0x009c87b0u
#define S_CM3_FMT       0x009c8784u
#define S_ERR_FMT       0x009870e8u
#define S_ERROR         0x009870e0u

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void CM_CDECL cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 CM_THISCALL cm_fn_0059b2a0(u32 *param_1, u32 param_2)
{
    /* One frame, L+0..L+0x203, from sub esp,0x204 at 0059b2a4.
       L+0 is the result home ([esp+4] at 0059b2c9 / [esp+4] at 0059b393),
       L+4 is local_200 ([esp+8]), L+0x104 is local_100 ([esp+0x108]). */
    u8 scratch[0x204];
    u32 *local_204 = (u32 *)(scratch + 0x0);
    u8 *local_200 = scratch + 0x4;
    u8 *local_100 = scratch + 0x104;
    u32 read_count;
    u32 msg_result;
    u32 line_no;
    u8 *vararg_a;
    u8 *vararg_b;

    if (param_2 == 0) {
        return 0;
    }

    *local_204 = cm_fn_009326e0(param_2, (u8 *)S_FINANCE_DAT, 0, 0x16, 4);

    if (*local_204 == 0) {
        /* 0059b2d1: pushes local_200 then local_100 into cm_fn_00944cff. */
        cm_fn_00944cff(S_CM3_FMT, 0, 0, local_100, local_200);
        /* 0059b2fa: push 0x1137; 0059b2ff: push edx=local_200; 0059b353: push eax=local_100 */
        line_no = 0x1137u;
        vararg_a = local_100;
        vararg_b = local_200;
    } else {
        read_count = cm_fn_00932c30(*param_1, 0x167u, DAT_00ae235c, *local_204);
        if (read_count == DAT_00ae235c) {
            /* 0059b393: lea ecx,[esp+4] -> &local_204 */
            cm_fn_00932b00((int *)local_204);
            return 1;
        }
        /* 0059b324: pushes local_100 then local_200 into cm_fn_00944cff. */
        cm_fn_00944cff(S_CM3_FMT, 0, 0, local_200, local_100);
        /* 0059b34d: push 0x113f; 0059b352: push edx=local_100; 0059b353: push eax=local_200 */
        line_no = 0x113fu;
        vararg_a = local_200;
        vararg_b = local_100;
    }

    /* 0059b354: call 0x90d130 (void), EAX result pushed at 0059b359. */
    msg_result = (u32)cm_fn_0090d130();
    /* 0059b364: destination 0xae24d0, format 0x9870e8, then deferred varargs. */
    cm_fn_00944c9f((u32)&DAT_00ae24d0, S_ERR_FMT, msg_result, vararg_a, vararg_b, line_no);
    cm_fn_005e8290((const char *)S_ERROR, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    return 0;
}
