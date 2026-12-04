#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007ff010(int, int);
extern int cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
extern u32 CM_THISCALL cm_fn_00786d30(u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_007861e0(void *,u32,u32);
extern void CM_THISCALL cm_fn_005c5820(int,int *,int,int);

static u16 selection(s16 index, s16 group)
{
    u16 v = 0;
    if (index != -1) {
        u32 base = CM_GLOBAL(volatile u32, 0x00b74c4c + (u32)((s32)group * 768));
        v = (u16)CM_GLOBAL(volatile u32, base + 0xba966 + (u32)((s32)index * 396));
    }
    if (!v) v = CM_GLOBAL(volatile u16, 0x00dd6bde);
    return v;
}

u32 cm_fn_00474ac0(u32 arg)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[224];
    u32 a,b, object, other, result = (u32)-9;
    s16 index, group, count;
    s8 i;
    u16 v;
    frame.state = 0xffffffff;
    frame.handler = 0x955ddb;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    a = cm_fn_007ff010(0xb74450,0);
    b = cm_fn_007ff010(0xb74450,1);
    object = cm_fn_007ff010(0xb74450,2);
    other = cm_fn_007ff010(0xb74450,3);
    if (!CM_GLOBAL(volatile u32, object)) goto done;
    index = (s16)arg;
    group = CM_GLOBAL(volatile s16, 0xb77c7a);
    if (selection(index,group) == 1) goto done;
    v = selection(index,group);
    if (v != 2 && selection(index,group) != 3) {
        result = cm_fn_007615d0(arg);
        if (!result) result = cm_fn_007643d0(arg);
        goto done;
    }
    count = CM_GLOBAL(volatile s16, object + 0x13);
    i = 0;
    if (count > 0) {
        do {
            if (CM_GLOBAL(volatile u32, object + 0x15 + (u32)((s32)i * 4)) == other) {
                v = selection(index,group);
                if (v == 3) {
                    CM_GLOBAL(volatile u8, object + 0x25 + (u32)(s32)i) = (u8)v;
                } else {
                    CM_GLOBAL(volatile u8, object + 0x25 + (u32)(s32)i) = 0;
                    CM_GLOBAL(volatile u32, object + 0x15 + (u32)((s32)i * 4)) = 0;
                }
                group = CM_GLOBAL(volatile s16, 0xb77c7a);
                break;
            }
            i = (s8)((u8)i + 1);
        } while ((s16)i < count);
    }
    v = selection(index,group);
    cm_fn_00786d30(CM_GLOBAL(volatile u32,0xb7431c),a,b,3,v == 3 ? 3 : 4,0);
    cm_fn_0077bbe0(scratch,10,0);
    a = CM_GLOBAL(volatile u32,object);
    frame.state = 0;
    a = CM_GLOBAL(volatile u32,a);
    cm_fn_00785790(scratch,0,a);
    a = CM_GLOBAL(volatile u32,other);
    cm_fn_00785790(scratch,1,a);
    a = (u32)(s32)CM_GLOBAL(volatile s16,object+4);
    cm_fn_00785790(scratch,2,a);
    a = CM_GLOBAL(volatile u16,object+6);
    cm_fn_00785790(scratch,3,a);
    if (index != -1) group = CM_GLOBAL(volatile s16,0xb77c7a);
    v = selection(index,group);
    cm_fn_00785790(scratch,4,v == 3 ? 3 : 4);
    a = (u32)(s32)CM_GLOBAL(volatile s8,object+0x64);
    cm_fn_00785790(scratch,5,a);
    a = CM_GLOBAL(volatile u32,object);
    cm_fn_007861e0((void *)CM_GLOBAL(volatile u32,0xb7431c),(u32)scratch,a);
    cm_fn_005c5820(CM_GLOBAL(volatile u32,0xae2c74),(int *)object,0,0);
done:
    CM_FS(void *, 0) = frame.prev;
    return result;
}
