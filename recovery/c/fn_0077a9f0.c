#include "cmre.h"
extern u16 CM_STDCALL cm_fn_008ae0d0(u16 *, u32);
extern u32 CM_THISCALL cm_fn_008ae260(volatile u8 *);
extern u32 CM_THISCALL cm_fn_008ae370(int *, u16);
extern u32 CM_THISCALL cm_fn_008ae640(u32, u32, u32);
extern void CM_THISCALL cm_fn_008aec60(u8 *);
extern int CM_THISCALL cm_fn_008aec90(u32, u32, s32, u32, u32, s32, u32);
extern int cm_fn_00944c28(char *, int);

u32 CM_THISCALL cm_fn_0077a9f0(u8 *self, u32 mode, u8 *name)
{
    u8 scratch[0x7e4];
    u8 *selected = name;
    u32 i, n;
    u8 *src, *dst;
    if (!cm_fn_008ae260(self)) return 0;
    if (mode) {
        s32 index = 0;
        CM_GLOBAL(volatile u32, 0x00b77c88) = 1;
        while ((s16)index < *(volatile s16 *)(self + 0xc3a6a)) {
            u8 *entry = self + (s16)index * 50 + 0xc3a6c;
            u8 *a = name;
            u8 *b = entry;
            for (;;) {
                u8 x = *a++, y = *b++;
                if (x != y) break;
                if (!x) {
                    CM_GLOBAL(volatile u32, 0x00b77c88) = 0;
                    selected = entry + 0x1f4;
                    break;
                }
            }
            ++index;
        }
        *(u32 *)(self + 0xc3a5e) = 0;
        *(u32 *)(self + 0x51a) = 0xfffffffc;
        cm_fn_008ae0d0((u16 *)(scratch + 4), (u32)selected);
        n = cm_fn_008ae640((u32)self, 0x1a0b, (u32)(scratch + 4));
        *(u16 *)(self + 0x4ba) = (u16)n;
        if ((u16)n != 0xffff) {
            cm_fn_008aec60(self);
            *(u32 *)(self + 0xc3a5a) = 1;
        }
        return *(u32 *)(self + 0xc3a5a);
    }
    *(u32 *)(self + 0xc3a5e) = 1;
    if (cm_fn_008ae370((int *)self, 0x1a0b))
        *(u32 *)(self + 0xc3a5a) = 1;
    src = name;
    while (*src++) {}
    n = src - name;
    src = name;
    dst = self + 0xc3a6c;
    for (i = 0; i < n / 4; ++i) {
        *(u32 *)dst = *(u32 *)src;
        dst += 4; src += 4;
    }
    for (i = 0; i < (n & 3); ++i) *dst++ = *src++;
    cm_fn_00944c28((char *)(self + 0xc3c60), 0x32);
    src = (u8 *)0x00a64994;
    n = 0;
    while (src[n]) ++n;
    dst = scratch + 0x14;
    for (i = 0; i < n / 4; ++i) {
        *(u32 *)dst = *(u32 *)src;
        dst += 4; src += 4;
    }
    for (i = 0; i < (n & 3); ++i) *dst++ = *src++;
    n = 0;
    while (((u8 *)0x00a64994)[n]) ++n;
    dst = scratch + 0x14 + n;
    src = self + 0xc3c60;
    for (i = 0; i < 12; ++i) {
        *(u32 *)dst = *(u32 *)src;
        dst += 4; src += 4;
    }
    *(u16 *)dst = *(u16 *)src;
    n = 0;
    while (((u8 *)0x00a64994)[n]) ++n;
    dst = scratch + 0x14 + n + 50;
    src = self + 0xc3a6c;
    for (i = 0; i < 12; ++i) {
        *(u32 *)dst = *(u32 *)src;
        dst += 4; src += 4;
    }
    *(u16 *)dst = *(u16 *)src;
    n = 0;
    while (((u8 *)0x00a64994)[n]) ++n;
    cm_fn_008aec90((u32)self, (u32)(scratch + 0x14), n + 100, 0x1a0b, 0, 0, 0);
    return *(u32 *)(self + 0xc3a5a);
}
