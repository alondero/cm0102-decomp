/* Faithful C translation of fn_0086ffd0 (preferred-image VA 0x0086ffd0).
   Image base 0x00400000, pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#define DAT_00ae235c CM_GLOBAL(int, 0x00ae235c)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae2368 CM_GLOBAL(int, 0x00ae2368)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define S_SRC_PATH   ((char *)0x00a83b78)
#define S_ERROR      ((char *)0x009870e0)
#define S_STAFF_DAT  ((char *)0x00a84a64)
#define S_FORMAT     ((char *)0x009870e8)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char * cm_fn_0090d130(void);
extern int * cm_fn_009326e0(u32 param_1, u8 *param_2, int param_3, int param_4, u32 param_5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

void CM_THISCALL cm_fn_0086ffd0(int param_1, u32 param_2)
{
    const u32 base = (u32)param_1;
    int local_204;
    int iVar1;
    u8 *puVar2;
    u8 *puVar3;
    u32 uVar4;
    u8 scratch[512];              /* original L+0x04 .. L+0x204 */
    u8 *local_200 = scratch;       /* L+0x04  */
    u8 *local_100 = scratch + 0x100; /* L+0x104 */

    local_204 = (int)cm_fn_009326e0(param_2, (u8 *)S_STAFF_DAT, 1, 0x16, 4);
    if (local_204 == 0) {
        cm_fn_00944cff((u32)S_SRC_PATH, 0, 0, local_100, local_200);
        puVar3 = local_200;
        puVar2 = local_100;
        uVar4 = 0x1155;
    }
    else {
        iVar1 = (int)cm_fn_00932e10(*(u32 *)(base + 8), 0xd2,
                                    (u32)DAT_00ae2368 + 0x10u, (u32)local_204);
        if ((u32)iVar1 != (u32)DAT_00ae2368 + 0x10u) {
            cm_fn_00944cff((u32)S_SRC_PATH, 0, 0, local_200, local_100);
            puVar3 = local_100;
            puVar2 = local_200;
            uVar4 = 0x115d;
        }
        else {
            iVar1 = (int)cm_fn_00932e10(*(u32 *)(base + 0xc), 8,
                                        (u32)DAT_00ae2364, (u32)local_204);
            if (iVar1 != DAT_00ae2364) {
                cm_fn_00944cff((u32)S_SRC_PATH, 0, 0, local_200, local_100);
                puVar3 = local_100;
                puVar2 = local_200;
                uVar4 = 0x1165;
            }
            else {
                iVar1 = (int)cm_fn_00932e10(*(u32 *)(base + 0x10), 8,
                                            (u32)DAT_00ae235c, (u32)local_204);
                if (iVar1 != DAT_00ae235c) {
                    cm_fn_00944cff((u32)S_SRC_PATH, 0, 0, local_200, local_100);
                    puVar3 = local_100;
                    puVar2 = local_200;
                    uVar4 = 0x116d;
                }
                else {
                    iVar1 = (int)cm_fn_00932e10(base + 0x14, 2, 1,
                                                (u32)local_204);
                    if (iVar1 != 1) {
                        cm_fn_00944cff((u32)S_SRC_PATH, 0, 0, local_200, local_100);
                        puVar3 = local_100;
                        puVar2 = local_200;
                        uVar4 = 0x1174;
                    }
                    else {
                        iVar1 = (int)cm_fn_00932e10(base + 0x16, 2, 1,
                                                    (u32)local_204);
                        if (iVar1 == 1) {
                            cm_fn_00932b00(&local_204);
                            return;
                        }
                        cm_fn_00944cff((u32)S_SRC_PATH, 0, 0, local_200, local_100);
                        puVar3 = local_100;
                        puVar2 = local_200;
                        uVar4 = 0x117b;
                    }
                }
            }
        }
    }
    {
        char *r = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_FORMAT, (u32)r,
                       (u32)puVar2, (u32)puVar3, uVar4);
        cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
    }
}
