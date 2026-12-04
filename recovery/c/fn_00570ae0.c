#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_00786d30(u32 self, u32 person, u32 key,
                                     u32 index, u32 value, u32 optional);
extern s32 CM_CDECL cm_fn_007615d0(u32 selection);
extern s32 CM_CDECL cm_fn_007643d0(u32 selection);

s32 CM_CDECL cm_fn_00570ae0(volatile u32 selection_arg)
{
    u32 person = cm_fn_007ff010(0x00b74450u, 0);
    u32 key = cm_fn_007ff010(0x00b74450u, 1);
    u32 selection = selection_arg;
    s32 index = (s16)selection;
    s32 group = CM_GLOBAL(volatile s16, 0x00b77c7a);
    u32 table_addr = 0x00b74c4cu + (u32)group * 0x300u;
    u32 entry_offset = 0xba966u + (u32)index * 0x18cu;
    u16 mode = 0;
    if (index != -1) {
        u32 table = CM_GLOBAL(volatile u32, table_addr);
        mode = (u16)CM_GLOBAL(volatile u32, table + entry_offset);
    }
    u16 fallback = CM_GLOBAL(volatile u16, 0x00dd6bde);
    if (mode == 0)
        mode = fallback;

    if (mode == 1) {
        u32 list = CM_GLOBAL(volatile u32, 0x00adadfc);
        u32 slot = CM_GLOBAL(volatile u32, 0x009cf74c);
        u32 item = CM_GLOBAL(volatile u32, list + slot * 4u);
        CM_GLOBAL(volatile u8, item + 0xb2u) = 2;
        u32 self = CM_GLOBAL(volatile u32, 0x00b7431c);
        cm_fn_00786d30(self, person, key, 0, 2, 0);
        return -9;
    }

    mode = 0;
    if (index != -1) {
        u32 table = CM_GLOBAL(volatile u32, table_addr);
        mode = (u16)CM_GLOBAL(volatile u32, table + entry_offset);
    }
    if (mode == 0)
        mode = fallback;

    if (mode == 2) {
        u32 self = CM_GLOBAL(volatile u32, 0x00b7431c);
        cm_fn_00786d30(self, person, key, 0, 3, 0);
        return -9;
    }

    s32 result = cm_fn_007615d0(selection);
    if (result == 0)
        result = cm_fn_007643d0(selection);
    return result;
}
