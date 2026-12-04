#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(int, int);
extern u32 CM_THISCALL cm_fn_00786d30(u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_0069ba50(int *,int *,int *);
extern void CM_THISCALL cm_fn_0069ebc0(u32,u32,u32);
extern int cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
int cm_fn_006b2790(u32 selection) {
    u32 a = cm_fn_007ff010(0xb74450,0);
    u32 b = cm_fn_007ff010(0xb74450,1);
    u32 offset = (u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a) * 768u;
    u32 person = CM_GLOBAL(volatile u32,0xb74c26 + offset);
    u32 base = 0xb74450 + offset;
    s16 index = (s16)selection;
    u32 value;
    if (index == -1) value = 0;
    else {
        u32 ptr = CM_GLOBAL(volatile u32,base + 0x7fc);
        value = CM_GLOBAL(volatile u32,ptr + 0xba966 + (u32)(s32)index * 396u);
    }
    if ((u16)value == 0) value = (value & 0xffff0000u) | CM_GLOBAL(volatile u16,0xdd6bde);
    if ((u16)value == 1) {
        cm_fn_00786d30(CM_GLOBAL(volatile u32,0xb7431c),person,a,1,2,0);
        cm_fn_0069ba50((int *)CM_GLOBAL(volatile u32,0xb67a44),(int *)b,(int *)person);
        return -9;
    }
    if (index == -1) value = 0;
    else {
        u32 ptr = CM_GLOBAL(volatile u32,base + 0x7fc);
        value = CM_GLOBAL(volatile u32,ptr + 0xba966 + (u32)(s32)index * 396u);
    }
    if ((u16)value == 0) value = (value & 0xffff0000u) | CM_GLOBAL(volatile u16,0xdd6bde);
    if ((u16)value == 2) {
        cm_fn_00786d30(CM_GLOBAL(volatile u32,0xb7431c),person,a,1,1,0);
        cm_fn_0069ebc0(CM_GLOBAL(volatile u32,0xb67a44),b,person);
        return -9;
    }
    value = cm_fn_007615d0(selection);
    if (!value) value = cm_fn_007643d0(selection);
    return (int)value;
}
