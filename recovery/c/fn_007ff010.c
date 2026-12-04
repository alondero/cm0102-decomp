#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);

u32 CM_THISCALL cm_fn_007ff010(u32 param_1, u32 param_2)
{
    u8 scratch[0x200];
    s32 index;
    u32 offset;
    u32 table;
    u32 text;

    /* The signed word selector is scaled by three and shifted by eight bits
       (a multiply by 0x300) before being added to the incoming object pointer. */
    index = *(s16 *)((char *)param_1 + 0x382a);
    offset = ((u32)index * 3u) << 8;
    table = *(u32 *)((char *)((u32)param_1 + offset + 0x7e2u));

    if (table == 0) {
        cm_fn_00944cff((u32)0x00a7ddbcu, 0, 0,
                       (void *)(scratch + 0x100), (void *)scratch);
        text = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8u, text,
                       (u32)(scratch + 0x100), (u32)scratch, 0x689u);
        cm_fn_005e8290((const char *)0x009870e0u,
                       (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffffu);
    }

    if ((s32)param_2 >= 0 && (s32)param_2 <= 0x3b) {
        return *(u32 *)((char *)((u32)table + param_2 * 8u + 0x14u));
    }

    cm_fn_00944cff((u32)0x00a7ddbcu, 0, 0,
                   (void *)scratch, (void *)(scratch + 0x100));
    text = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8u, text,
                   (u32)scratch, (u32)(scratch + 0x100), 0x68fu);
    cm_fn_005e8290((const char *)0x009870e0u,
                   (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    return 0;
}
