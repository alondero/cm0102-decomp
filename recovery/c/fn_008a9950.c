#include "cmre.h"

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0066f4e0(int, char *);
extern u32 CM_THISCALL cm_fn_00896570(u32, s16, u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern s32 CM_CDECL cm_fn_00951c50(const volatile u8 *, const volatile u8 *);

u32 CM_THISCALL cm_fn_008a9950(u32 self, u32 index)
{
    u8 scratch[0x204];
    u32 i, src, n, name;
    u32 dst = self + 0xe44;
    static const u32 names[] = {0xa8b758, 0xa8b748, 0xa8b720, 0xa8b6e4,
                                0xa1593c, 0xa8b658, 0xa8b62c, 0x9b75dc};
    if ((s16)index < 0 || (s32)(s16)index >= *(volatile s32 *)(CM_GLOBAL(volatile u32, 0xde1d08) + 0x5fd)) {
        char *message;
        cm_fn_00944cff(0xa8b94c, 0, 0, scratch + 0x104, scratch + 4);
        message = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, message, scratch + 0x104, scratch + 4, 0x1845);
        cm_fn_005e8290((char *)0x9870e0, (char *)0xae24d0, 0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
        return 0;
    }
    if (*(volatile u32 *)(self + 0xe40)) return 0;
    for (i = 0; i < 0xf07; ++i)
        *(volatile u32 *)(self + 0x4a63 + i * 4) = *(volatile u32 *)(dst + i * 4);
    *(volatile u16 *)(self + 0x4a63 + 0x3c1c) = *(volatile u16 *)(dst + 0x3c1c);
    *(volatile u8 *)(self + 0x4a63 + 0x3c1e) = *(volatile u8 *)(dst + 0x3c1e);
    *(volatile u32 *)(self + 0xc4de) = 1;
    src = cm_fn_00896570(CM_GLOBAL(volatile u32, 0xde1d08), (s16)index, 1);
    for (i = 0; i < 0x638; ++i)
        *(volatile u32 *)(dst + i * 4) = *(volatile u32 *)(src + i * 4);
    *(volatile u16 *)(dst + 0x18e0) = *(volatile u16 *)(src + 0x18e0);
    *(volatile u8 *)(dst + 0x18e2) = *(volatile u8 *)(src + 0x18e2);
    for (i = 0; i < 8; ++i) {
        name = names[i];
        src = cm_fn_00896570(CM_GLOBAL(volatile u32, 0xde1d08), (s16)index, 1);
        if (!cm_fn_00951c50((const volatile u8 *)src, (const volatile u8 *)name)) {
            cm_fn_0066f4e0((int)dst, (char *)name);
            break;
        }
    }
    if (i == 8) {
        src = cm_fn_00896570(CM_GLOBAL(volatile u32, 0xde1d08), (s16)index, 1);
        n = 0;
        do { ++n; } while (*(volatile u8 *)(src + n - 1));
        for (i = 0; i < n / 4; ++i)
            *(volatile u32 *)(dst + i * 4) = *(volatile u32 *)(src + i * 4);
        for (i = n & ~3u; i < n; ++i)
            *(volatile u8 *)(dst + i) = *(volatile u8 *)(src + i);
    }
    *(volatile u32 *)(self + 0x4a5f) = 1;
    return 1;
}
