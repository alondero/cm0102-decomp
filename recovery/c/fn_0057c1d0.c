#include "cmre.h"

extern u32 CM_THISCALL cm_fn_0057c320(u32);
extern u32 CM_THISCALL cm_fn_0057b530(u32, u32);
extern u32 CM_THISCALL cm_fn_0057b910(u32, u32, u32);
extern u32 CM_FASTCALL cm_fn_006835c0(u32);
extern u32 CM_THISCALL cm_fn_006827d0(u32, u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);

u32 CM_THISCALL cm_fn_0057c1d0(u32 self)
{
    u8 scratch[512];
    u32 entries, line, i, result, table;
    u8 *a, *b;
    char *text;

    entries = cm_fn_0057c320(self);
    if (!cm_fn_0057b530(self, entries)) {
        cm_fn_00944cff(0x009c4638, 0, 0, scratch + 256, scratch);
        a = scratch + 256;
        b = scratch;
        line = 0x37a;
    } else if (!cm_fn_006835c0(self)) {
        cm_fn_00944cff(0x009c4638, 0, 0, scratch, scratch + 256);
        a = scratch;
        b = scratch + 256;
        line = 0x380;
    } else {
        *(volatile u32 *)(self + 0x45) = 1;
        if (cm_fn_006827d0(self, 0)) {
            for (i = 0; i < 3; ++i)
                cm_fn_0057b910(self, i, entries);
            table = *(volatile u32 *)self;
            ((u32 (CM_THISCALL *)(u32))*(u32 *)(table + 0x5c))(self);
            cm_fn_009452ca(*(volatile u32 *)(self + 0xba));
            cm_fn_009452ca(entries);
            table = *(volatile u32 *)self;
            return ((u32 (CM_THISCALL *)(u32))*(u32 *)(table + 0x8c))(self);
        }
        cm_fn_00944cff(0x009c4638, 0, 0, scratch, scratch + 256);
        a = scratch;
        b = scratch + 256;
        line = 0x39b;
    }
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, a, b, line);
    result = cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    return result;
}
