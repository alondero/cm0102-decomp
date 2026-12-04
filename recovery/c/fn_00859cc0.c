#include "cmre.h"

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32, u8 *, s32, u32, u32);
extern void CM_CDECL cm_fn_00932b00(int *);
extern u32 CM_CDECL cm_fn_00932e10(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

u32 CM_THISCALL cm_fn_00859cc0(u16 *self, u32 path)
{
    union {
        u32 words[130];
        u8 bytes[520];
    } local;
    u8 *first;
    u8 *second;
    u32 line;
    char *text;

    local.words[1] = *self;
    local.words[0] = cm_fn_009326e0(path, (u8 *)0x00a82bc0, 1, 0x16, 4);
    if (!local.words[0]) {
        cm_fn_00944cff(0x00a82b88, 0, 0, local.bytes + 0x108, local.bytes + 8);
        first = local.bytes + 0x108;
        second = local.bytes + 8;
        line = 0x68;
    } else {
        if (cm_fn_00932e10((u32)(local.bytes + 4), 4, 1, local.words[0]) == 1) {
            cm_fn_00932b00((int *)local.bytes);
            return 1;
        }
        cm_fn_00944cff(0x00a82b88, 0, 0, local.bytes + 8, local.bytes + 0x108);
        first = local.bytes + 8;
        second = local.bytes + 0x108;
        line = 0x6f;
    }
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, first, second, line);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    return 0;
}
