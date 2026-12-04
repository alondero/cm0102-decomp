/* Preferred-image VA 0x00839760, image base 0x00400000, CM0102 3.9.68.
   Faithful translation of the original setup.cpp routine. */

#include "cmre.h"

#define DAT_00a83608 CM_GLOBAL(u8, 0x00a83608)
#define DAT_00ae233c CM_GLOBAL(u8, 0x00ae233c)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define STR_PATH   ((char *)0x00a801dc)
#define STR_ERROR  ((char *)0x009870e0)
#define STR_ZIP    ((char *)0x00a82518)
#define STR_FORMAT ((char *)0x009870e8)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

void cm_fn_00839760(int param_1)
{
    u32 local_204;
    u8 scratch[0x200];
    u8 *arg1_buf;
    u8 *arg2_buf;
    u32 text_id;
    u32 message;

    if (param_1 == 0) {
        cm_fn_00944cff((u32)STR_PATH, 0, 0,
                       (void *)(scratch + 0x100), (void *)scratch);
        arg1_buf = scratch + 0x100;
        arg2_buf = scratch;
        text_id = 0x3b4f;
    }
    else {
        local_204 = cm_fn_009326e0((u32)param_1, (u8 *)STR_ZIP, 0, 0x16, 4);
        if (local_204 != 0) {
            if (cm_fn_00932c30((u32)&DAT_00ae233c, 1, 1, local_204) == 1) {
                if (cm_fn_00932c30((u32)&DAT_00a83608, 1, 1, local_204) == 1) {
                    if (DAT_00ae233c == 1)
                        DAT_00a83608 = 5;
                    cm_fn_00932b00((int *)&local_204);
                    return;
                }
                cm_fn_00944cff((u32)STR_PATH, 0, 0,
                               (void *)scratch, (void *)(scratch + 0x100));
                text_id = 0x3b63;
            }
            else {
                cm_fn_00944cff((u32)STR_PATH, 0, 0,
                               (void *)scratch, (void *)(scratch + 0x100));
                text_id = 0x3b5d;
            }
            message = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_FORMAT, message,
                           (u32)scratch, (u32)(scratch + 0x100), text_id);
            cm_fn_005e8290(STR_ERROR, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_00932b00((int *)&local_204);
            return;
        }
        cm_fn_00944cff((u32)STR_PATH, 0, 0,
                       (void *)scratch, (void *)(scratch + 0x100));
        arg1_buf = scratch;
        arg2_buf = scratch + 0x100;
        text_id = 0x3b57;
    }
    message = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_FORMAT, message,
                   (u32)arg1_buf, (u32)arg2_buf, text_id);
    cm_fn_005e8290(STR_ERROR, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
}
