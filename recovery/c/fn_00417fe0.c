#include "cmre.h"

extern u32 CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

u32 CM_THISCALL cm_fn_00417fe0(u32 self, u32 year_ptr, u32 id_ptr)
{
    u8 scratch[0x200];
    u8 *first;
    u8 *second;
    u32 line;
    u32 base_year = CM_GLOBAL(volatile u32, 0x00ae2364);
    u32 slot = CM_GLOBAL(volatile u32, year_ptr) - base_year + 0x10u;

    if (slot >= 0x10u) {
        first = scratch;
        second = scratch + 0x100;
        line = 0x21c;
    } else {
        u32 slot_address = self + slot * 2u + 8u;
        if (CM_GLOBAL(volatile s16, slot_address) > -1) {
            first = scratch + 0x100;
            second = scratch;
            line = 0x223;
        } else {
            if (CM_GLOBAL(volatile s16, self + 4u) > 0) {
                u32 records = CM_GLOBAL(volatile u32, self);
                u32 id = CM_GLOBAL(volatile u32, id_ptr);
                u32 index = 0;
                do {
                    u32 offset = (u32)(s32)(s16)index * 14u;
                    if (CM_GLOBAL(volatile u32, records + offset) == id) {
                        CM_GLOBAL(volatile u16, slot_address) = (u16)index;
                        u32 counter = CM_GLOBAL(volatile u32, self) + offset + 12u;
                        CM_GLOBAL(volatile u16, counter)++;
                        return counter;
                    }
                    ++index;
                } while ((s16)index < CM_GLOBAL(volatile s16, self + 4u));
            }
            first = scratch;
            second = scratch + 0x100;
            line = 0x237;
        }
    }

    cm_fn_00944cff(0x009880b0, 0, 0, first, second);
    char *text = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, first, second, line);
    u32 result = cm_fn_005e8290((const char *)0x009870e0,
                                (const char *)0x00ae24d0, 0);
    CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
    return result;
}
