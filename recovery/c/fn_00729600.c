#include "cmre.h"

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_CDECL cm_fn_0090bde0(u8 *, u8 *);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern u32 CM_CDECL cm_fn_00945b00(u32, volatile s8 *);
extern u32 CM_CDECL cm_fn_00945bfe(u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *, u32, u32);

u32 CM_THISCALL cm_fn_00729600(u32 self, s32 index, u32 buffer)
{
    u8 scratch[512];
    u8 *a = scratch;
    u8 *b = scratch + 256;
    u8 *first;
    u8 *second;
    u32 line;
    u32 file;
    u32 path;
    char *text;

    if (index < 0 || index > (s32)(CM_GLOBAL(u32, self + 0x1c) - 1)) {
        if (index == -1)
            return 0;
        cm_fn_00944cff(0x00a17ba0, 0, 0, a, b);
        first = a;
        second = b;
        line = 0x118;
    } else if (!buffer) {
        cm_fn_00944cff(0x00a17ba0, 0, 0, b, a);
        first = b;
        second = a;
        line = 0x120;
    } else {
        path = cm_fn_0090bde0((u8 *)0x00987da0, (u8 *)0x00a17b88);
        file = cm_fn_00945b00(path, (volatile s8 *)0x0098f928);
        if (file) {
            if (cm_fn_00946a22((volatile u8 *)file, (u32)index * 0xd7a, 0) != 0) {
                cm_fn_00944cff(0x00a17ba0, 0, 0, a, b);
                line = 0x12f;
            } else if (cm_fn_00945bfe(buffer, 0xd7a, 1, file) == 1) {
                cm_fn_00945a09(file);
                return 1;
            } else {
                cm_fn_00944cff(0x00a17ba0, 0, 0, a, b);
                line = 0x137;
            }
            text = cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, a, b, line);
            cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
            CM_GLOBAL(u32, 0x00b67a34) = 0;
            cm_fn_00945a09(file);
            return 0;
        }
        cm_fn_00944cff(0x00a17ba0, 0, 0, a, b);
        first = a;
        second = b;
        line = 0x128;
    }
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, first, second, line);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    return 0;
}
