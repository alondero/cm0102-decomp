#include "cmre.h"

extern void CM_THISCALL cm_fn_005c5310(u32, u32);
extern void cm_fn_005e8290(const char *, const char *, int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

void CM_THISCALL cm_fn_005c6990(u32 self, u32 value, u32 mode)
{
    u8 scratch[512];
    u32 p, target, record = 0;
    int i, slot = -1;
    char *message;

    p = CM_GLOBAL(volatile u32, 0x00b74c26u +
                  (u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7a) * 768u);
    if (p) {
        target = CM_GLOBAL(volatile u32, p + 0x39);
        if (target) {
            for (i = 0; i < 127; ++i) {
                u32 base = self + (u32)i * 105u;
                p = CM_GLOBAL(volatile u32, base + 0xb1);
                if (p && p == target && CM_GLOBAL(volatile u32, base + 0xda)) {
                    record = base + 0xb1;
                    break;
                }
            }
        }
    }
    if (!record) {
        cm_fn_00944cff(0x009cd0a0, 0, 0, scratch + 256, scratch);
        message = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, message,
                       scratch + 256, scratch, 0xd95);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
        return;
    }
    if (mode) {
        for (i = 0; i < 4; ++i) {
            p = CM_GLOBAL(volatile u32, record + 0x15 + (u32)i * 4);
            if (p == value) {
                cm_fn_00944cff(0x009cd0a0, 0, 0, scratch, scratch + 256);
                message = cm_fn_0090d130();
                cm_fn_00944c9f(0x00ae24d0, 0x009870e8, message,
                               scratch, scratch + 256, 0xda2);
                cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
                CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
                return;
            }
            if (slot == -1 && !p)
                slot = i;
        }
        if (slot != -1) {
            CM_GLOBAL(volatile u32, record + 0x15 + (u32)slot * 4) = value;
            CM_GLOBAL(volatile u8, record + 0x25 + (u32)slot) = 1;
        }
    } else {
        for (i = 0; i < 4; ++i) {
            if (CM_GLOBAL(volatile u32, record + 0x15 + (u32)i * 4) == value) {
                CM_GLOBAL(volatile u32, record + 0x15 + (u32)i * 4) = 0;
                break;
            }
        }
    }
    cm_fn_005c5310(self, record);
}
