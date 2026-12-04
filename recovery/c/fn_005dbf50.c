#include "cmre.h"
extern u32 CM_CDECL cm_fn_00540a50(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0068ab70(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0048ece0(u32, u32, u32, u32, s8);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);

void cm_fn_005dbf50(void)
{
    u8 scratch[0x210];
    u32 base = CM_GLOBAL(volatile u32, 0x00adadfc);
    u32 index = CM_GLOBAL(volatile u32, 0x009cf550);
    u32 other_index = CM_GLOBAL(volatile u32, 0x009cf564);
    u32 object = *(volatile u32 *)(base + index * 4);
    u32 other = *(volatile u32 *)(base + other_index * 4);
    s16 count = *(volatile s16 *)(object + 0x3e);
    u32 p = *(volatile u32 *)(other + 0xc);
    u32 second = *(volatile u32 *)p;
    u32 result = second;
    u32 i = 0;
    if (count > 0) {
        do {
            u32 offset = (u32)(s32)(s16)i * 59u;
            u32 records = *(volatile u32 *)(object + 0xb1);
            u32 club = *(volatile u32 *)(records + offset);
            u32 found = cm_fn_00540a50(club, (u32)(scratch + 0x10), 1);
            if (found && *(volatile u32 *)(scratch + 0x10)) {
                u32 link = *(volatile u32 *)(found + 0x57);
                if (link) {
                    u32 link_value = *(volatile u32 *)link;
                    u32 current_other_index = CM_GLOBAL(volatile u32, 0x009cf564);
                    if (link_value != current_other_index)
                        goto next_record;
                    u32 q = *(volatile u32 *)(found + 0x60);
                    u32 match = CM_GLOBAL(volatile u32, 0x009cf55c);
                    u32 value = *(volatile u32 *)q;
                    if (value == match)
                        result = cm_fn_0068ab70(other, found, 0);
                    else if (value == CM_GLOBAL(volatile u32, 0x009cf560))
                        result = cm_fn_0068ab70(second, found, 0);
                    if (!result) {
                        char *text;
                        cm_fn_00944cff(0x009cd414, 0, 0, scratch + 0x114, scratch + 0x14);
                        text = cm_fn_0090d130();
                        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, scratch + 0x114, scratch + 0x14, 0x4d2);
                        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
                        CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
                    } else {
                        records = *(volatile u32 *)(object + 0xb1);
                        if (*(volatile u8 *)(records + offset + 0x37) == 3 &&
                            *(volatile u8 *)(result + 0x37) != 3) {
                            u32 arg, first;
                            *(volatile u8 *)(result + 0x37) = 3;
                            records = *(volatile u32 *)(object + 0xb1);
                            first = *(volatile u32 *)(object + 4);
                            arg = *(volatile u32 *)(records + offset);
                            cm_fn_0048ece0(other, first, found, arg, 1);
                        }
                    }
                }
            }
        next_record:
            i++;
        } while ((s16)i < *(volatile s16 *)(object + 0x3e));
    }
}
