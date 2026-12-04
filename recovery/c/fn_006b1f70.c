#include "cmre.h"
extern void CM_THISCALL cm_fn_0069b790(int *, int *, int, u32, int);
extern void CM_THISCALL cm_fn_0069ba50(int *, int *, int *);
extern u32 CM_THISCALL cm_fn_006b5040(u32);
extern int CM_CDECL cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
extern u32 CM_THISCALL cm_fn_007ff010(int, int);

int CM_CDECL cm_fn_006b1f70(u32 selection)
{
    u32 object = cm_fn_007ff010(0xb74450, 0);
    s16 index = (s16)selection;
    s16 group = CM_GLOBAL(volatile s16, 0xb77c7a);
    u32 value;
    u16 fallback;
    u32 base;
    if (index == -1)
        value = 0;
    else {
        base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)((s32)group * 768));
        value = CM_GLOBAL(volatile u32, base + 0xba966 + (u32)((s32)index * 396));
    }
    fallback = CM_GLOBAL(volatile u16, 0xdd6bde);
    if ((u16)value == 0) value = (value & 0xffff0000u) | fallback;
    if ((u16)value == 1) return -9;
    if (index == -1)
        value = 0;
    else {
        base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)((s32)group * 768));
        value = CM_GLOBAL(volatile u32, base + 0xba966 + (u32)((s32)index * 396));
    }
    if ((u16)value == 0) value = (value & 0xffff0000u) | fallback;
    if ((u16)value == 2) {
        u32 self = CM_GLOBAL(volatile u32, 0xb67a44);
        cm_fn_0069b790((int *)self, (int *)object, 2, 0, 0);
        self = CM_GLOBAL(volatile u32, 0xb67a50);
        if (self) cm_fn_006b5040(self);
        group = CM_GLOBAL(volatile s16, 0xb77c7a);
        self = CM_GLOBAL(volatile u32, 0xb67a44);
        base = CM_GLOBAL(volatile u32, 0xb74c26 + (u32)((s32)group * 768));
        cm_fn_0069ba50((int *)self, (int *)object, (int *)base);
        return -9;
    }
    value = cm_fn_007615d0(selection);
    if (!value) value = cm_fn_007643d0(selection);
    return value;
}
