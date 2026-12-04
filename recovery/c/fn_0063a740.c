#include "cmre.h"

extern void cm_fn_005e8290(const char *, const char *, int);
extern int CM_THISCALL cm_fn_00682f70(u32, int);
extern u32 CM_THISCALL cm_fn_00687430(u32, u8, u32, u8, u32);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

u32 CM_THISCALL cm_fn_0063a740(u32 self)
{
    u8 scratch[512];
    u32 p, entry, allocated;
    u16 i = 0;
    u8 count = 0;
    s16 n;
    *(volatile u16 *)(self + 0x3e) = 0;
    *(volatile u16 *)(self + 0xa7) = 0xffff;
    if (CM_GLOBAL(volatile s32, 0xae235c) > 0) {
        p = CM_GLOBAL(volatile u32, 0xae23b4) + 0x57;
        do {
            entry = *(volatile u32 *)p;
            if (entry && *(volatile u32 *)entry == CM_GLOBAL(volatile u32, 0x9cf80c))
                ++*(volatile u16 *)(self + 0x3e);
            ++i;
            p += 0x245;
        } while ((s16)i < CM_GLOBAL(volatile s32, 0xae235c));
    }
    n = *(volatile s16 *)(self + 0x3e);
    if (n != 10 && n != 12)
        return 0;
    *(volatile u16 *)(self + 0x3c) = n == 10 ? 4 : 3;
    allocated = (u32)cm_fn_00944e46((u32)(n * 59));
    *(volatile u32 *)(self + 0xb1) = allocated;
    if (!allocated) {
        char *message;
        cm_fn_00944cff(0x9ea080, 0, 0, scratch + 256, scratch);
        message = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, message, scratch + 256, scratch, 0x186);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
        return 0;
    }
    i = 0;
    p = CM_GLOBAL(volatile u32, 0xae23b4);
    if (CM_GLOBAL(volatile s32, 0xae235c) > 0) {
        do {
            entry = *(volatile u32 *)(p + 0x57);
            if (entry && *(volatile u32 *)entry == CM_GLOBAL(volatile u32, 0x9cf80c)) {
                cm_fn_00687430(self, count, p, 0, 0);
                ++count;
                if ((s16)(s8)count == *(volatile s16 *)(self + 0x3e))
                    break;
            }
            ++i;
            p += 0x245;
        } while ((s16)i < CM_GLOBAL(volatile s32, 0xae235c));
        if (count == 12) {
            *(volatile u8 *)(self + 0xc0) = 1;
            *(volatile u8 *)(self + 0xc1) = 3;
        }
    }
    if ((s16)(s8)count != *(volatile s16 *)(self + 0x3e))
        return 0;
    *(volatile u32 *)(self + 0x28) = cm_fn_00682f70(self, 30000);
    *(volatile u8 *)(self + 0xe1) = 1;
    return 1;
}
