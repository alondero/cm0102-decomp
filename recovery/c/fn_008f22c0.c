#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern u32 CM_THISCALL cm_fn_00786d30(u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_008bf680(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_008bfcb0(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);

u32 cm_fn_008f22c0(u32 arg)
{
    u32 first = cm_fn_007ff010(0xb74450, 0);
    u32 second = cm_fn_007ff010(0xb74450, 1);
    s16 index = (s16)arg;
    s16 group = CM_GLOBAL(volatile s16, 0xb77c7a);
    u16 value;
    u16 fallback;
    u32 base;
    u32 object;
    u32 type;
    u32 self;
    u32 result;

    if (index == -1) value = 0;
    else {
        base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)((s32)group * 768));
        value = (u16)CM_GLOBAL(volatile u32, base + 0xba966 + (u32)((s32)index * 396));
    }
    fallback = CM_GLOBAL(volatile u16, 0xdd6bde);
    if (!value) value = fallback;
    if (value == 3) {
        cm_fn_00786d30(CM_GLOBAL(volatile u32, 0xb7431c), first, second, 7, 1, 0);
        cm_fn_00786d30(CM_GLOBAL(volatile u32, 0xb7431c), first, second, 8, 1, 0);
        return (u32)-9;
    }
    if (index == -1) value = 0;
    else {
        base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)((s32)group * 768));
        fallback = CM_GLOBAL(volatile u16, 0xdd6bde);
        value = (u16)CM_GLOBAL(volatile u32, base + 0xba966 + (u32)((s32)index * 396));
    }
    if (!value) value = fallback;
    if (value == 2) {
        cm_fn_00786d30(CM_GLOBAL(volatile u32, 0xb7431c), first, second, 7, 1, 0);
        cm_fn_00786d30(CM_GLOBAL(volatile u32, 0xb7431c), first, second, 8, 0, 0);
        object = cm_fn_007ff010(0xb74450, 2);
        base = CM_GLOBAL(volatile u32, object);
        type = CM_GLOBAL(volatile u8, base + 0x2c);
        self = CM_GLOBAL(volatile u32, 0xde1f54);
        if (type == 0x11) cm_fn_008bfcb0(self, object, 0, 6);
        else cm_fn_008bf680(self, object, 0, 6);
        return (u32)-9;
    }
    if (index == -1) value = 0;
    else {
        base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)((s32)group * 768));
        value = (u16)CM_GLOBAL(volatile u32, base + 0xba966 + (u32)((s32)index * 396));
    }
    if (!value) value = fallback;
    if (value == 1) return (u32)-9;
    result = cm_fn_007615d0(arg);
    if (!result) result = cm_fn_007643d0(arg);
    return result;
}
