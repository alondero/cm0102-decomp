#include "cmre.h"

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_006827d0(u32, u32);
extern u32 CM_FASTCALL cm_fn_006835c0(u32);
extern u32 CM_THISCALL cm_fn_007e9180(u32, u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_THISCALL cm_fn_0092d0f0(u32, u32);
extern u32 CM_THISCALL cm_fn_0092d540(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0092e940(u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);

void CM_THISCALL cm_fn_0092e7f0(u32 self)
{
    u8 scratch[0x200];
    u32 records = cm_fn_0092e940(self);
    u32 line;
    void *first, *second;
    if (!cm_fn_0092d0f0(self, records)) {
        cm_fn_00944cff(0xad5888, 0, 0, scratch + 0x100, scratch);
        first = scratch + 0x100;
        second = scratch;
        line = 0x46d;
    } else if (!cm_fn_006835c0(self)) {
        cm_fn_00944cff(0xad5888, 0, 0, scratch, scratch + 0x100);
        first = scratch;
        second = scratch + 0x100;
        line = 0x473;
    } else if (!cm_fn_006827d0(self, 0)) {
        cm_fn_00944cff(0xad5888, 0, 0, scratch, scratch + 0x100);
        first = scratch;
        second = scratch + 0x100;
        line = 0x47a;
    } else {
        u32 i, table, index, target;
        *(volatile u32 *)(self + 0x45) = 1;
        for (i = 0; i < 7; ++i)
            cm_fn_0092d540(self, i, records);
        cm_fn_009452ca(records);
        table = *(volatile u32 *)self;
        ((void (CM_THISCALL *)(u32))(*(volatile u32 *)(table + 0x5c)))(self);
        table = CM_GLOBAL(volatile u32, 0xae28f0);
        index = (u32)(s32)*(volatile s8 *)(self + 0x50);
        table = *(volatile u32 *)table;
        target = *(volatile u32 *)(table + index * 4);
        cm_fn_007e9180(target, 0);
        return;
    }
    {
        char *text = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, text, first, second, line);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
    }
}
